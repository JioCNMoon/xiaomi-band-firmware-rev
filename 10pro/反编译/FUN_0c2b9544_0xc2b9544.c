// FUN_0c2b9544 @ 0xc2b9544  (thumb)

void FUN_0c2b9544(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar7 = *(int *)(param_1 + 0x70);
  if ((0 < param_4) && (iVar7 != 0)) {
    piVar6 = (int *)(param_2 + -4);
    iVar5 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
    piVar8 = piVar6 + param_4;
    do {
      piVar6 = piVar6 + 1;
      iVar3 = *piVar6 + 3;
      iVar9 = *piVar6 + (iVar7 + 1) * 3;
      do {
        while( true ) {
          iVar2 = *(int *)(iVar5 + (uint)(*(byte *)(iVar3 + -3) >> 3) * 4) +
                  (uint)(*(byte *)(iVar3 + -2) >> 2) * 0x40;
          uVar1 = (uint)(*(byte *)(iVar3 + -1) >> 3);
          iVar3 = iVar3 + 3;
          sVar4 = *(short *)(iVar2 + uVar1 * 2) + 1;
          if (sVar4 != 0) break;
          *(undefined2 *)(iVar2 + uVar1 * 2) = 0xffff;
          if (iVar9 == iVar3) goto joined_r0x0c2b95b2;
        }
        *(short *)(iVar2 + uVar1 * 2) = sVar4;
      } while (iVar3 != iVar9);
joined_r0x0c2b95b2:
    } while (piVar8 != piVar6);
  }
  return;
}


