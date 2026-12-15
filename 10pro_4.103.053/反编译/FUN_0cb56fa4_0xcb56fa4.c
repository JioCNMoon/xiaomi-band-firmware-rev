// FUN_0cb56fa4 @ 0xcb56fa4  (thumb)

undefined4 FUN_0cb56fa4(short *param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  int *piVar9;
  bool bVar10;
  short asStack_34 [4];
  int aiStack_2c [3];
  
  aiStack_2c[0] = 0;
  aiStack_2c[1] = 0;
  aiStack_2c[2] = 0;
  piVar2 = param_2;
  psVar4 = asStack_34;
  while( true ) {
    uVar5 = 3;
    *psVar4 = 0;
    do {
      iVar3 = *piVar2;
      iVar7 = 0x4000 << (uVar5 & 0xff);
      sVar1 = *psVar4;
      if (iVar3 == -iVar7 || iVar3 + iVar7 < 0 != SBORROW4(iVar3,-iVar7)) {
        *piVar2 = iVar3 + iVar7;
        *psVar4 = sVar1 - (short)(1 << (uVar5 & 0xff));
      }
      else if (iVar7 <= iVar3) {
        *piVar2 = iVar3 - iVar7;
        *psVar4 = sVar1 + (short)(1 << (uVar5 & 0xff));
      }
      bVar10 = uVar5 != 0;
      uVar5 = uVar5 - 1;
    } while (bVar10);
    if (0xe < (ushort)(*psVar4 + 7U)) break;
    piVar2 = piVar2 + 1;
    psVar4 = psVar4 + 1;
    if (param_2 + 3 == piVar2) {
      psVar4 = param_1 + 9;
      piVar2 = aiStack_2c;
      do {
        iVar3 = 0;
        iVar7 = 0;
        piVar9 = param_2 + -1;
        psVar6 = asStack_34;
        psVar8 = param_1;
        do {
          piVar9 = piVar9 + 1;
          iVar7 = *piVar9 * (int)*psVar8 + iVar7;
          iVar3 = *psVar8 * 0x400 * (int)*psVar6 + iVar3;
          psVar6 = psVar6 + 1;
          psVar8 = psVar8 + 1;
        } while (param_2 + 2 != piVar9);
        iVar7 = (iVar7 >> 4) - (iVar7 * 0x10000000 >> 0x1f);
        param_1 = param_1 + 3;
        *piVar2 = (iVar7 + iVar3 >> 10) - (iVar7 * 0x400000 >> 0x1f);
        piVar2 = piVar2 + 1;
      } while (psVar4 != param_1);
      *param_2 = aiStack_2c[0];
      param_2[1] = aiStack_2c[1];
      param_2[2] = aiStack_2c[2];
      return 1;
    }
  }
  return 0;
}


