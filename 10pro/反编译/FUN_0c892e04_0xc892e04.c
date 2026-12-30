// FUN_0c892e04 @ 0xc892e04  (thumb)

void FUN_0c892e04(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iStack00000004;
  uint uStack00000008;
  int *piStack0000000c;
  int iStack00000010;
  undefined4 uStack00000014;
  
  iStack00000004 = *param_1;
  iStack00000010 = param_1[3];
  param_1[4] = param_3;
  *param_1 = param_4;
  uStack00000008 = param_1[1];
  piStack0000000c = (int *)param_1[2];
  param_1[3] = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  if (iStack00000010 != 0) {
    uVar5 = piStack0000000c[1];
    if ((uStack00000008 & uStack00000008 - 1) == 0) {
      uVar5 = uVar5 & uStack00000008 - 1;
    }
    else if (uStack00000008 <= uVar5) {
      uVar5 = uVar5 - uStack00000008 * (uVar5 / uStack00000008);
    }
    *(int ***)(iStack00000004 + uVar5 * 4) = &stack0x0000000c;
    if (param_1[3] != 0) {
      uVar5 = param_1[1];
      uVar6 = *(uint *)(param_1[2] + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar6 = uVar6 & uVar5 - 1;
      }
      else if (uVar5 <= uVar6) {
        uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
      }
      *(int **)(*param_1 + uVar6 * 4) = param_1 + 2;
    }
  }
  uStack00000014 = param_2;
  if (piStack0000000c != (int *)0x0) {
    bVar1 = *(byte *)(piStack0000000c + 5);
    piVar2 = piStack0000000c;
    piVar3 = (int *)*piStack0000000c;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
        FUN_0c688864(piVar2,0x24);
      }
      else {
        FUN_0c688864(piVar2,0x24);
      }
      if (piVar3 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar3 + 5);
      piVar2 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  iVar4 = iStack00000004;
  iStack00000004 = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,uStack00000008 << 2);
  }
  return;
}


