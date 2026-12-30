// FUN_0c1f15f0 @ 0xc1f15f0  (thumb)

ulonglong FUN_0c1f15f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
  uVar8 = FUN_0c1f02fc();
  iVar2 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  if (iVar2 == 6) {
LAB_0c1f16a8:
    uVar8 = 0x600000000;
  }
  else {
    uVar7 = 0;
    iVar3 = iVar2;
    puVar6 = (undefined4 *)(param_2 + -8);
    while( true ) {
      piVar5 = (int *)puVar6[2];
      uVar4 = puVar6[3];
      if (uVar4 < 0xfffffff5) {
        uVar9 = FUN_0c1c86a8(param_1,iVar3,piVar1,iVar2,uVar7 | 0x80000000);
      }
      else {
        *piVar5 = *piVar5 + 1;
        uVar9 = FUN_0c1c86a8(param_1,0x2707,piVar1,iVar2,uVar7 | 0x80000000);
        iVar3 = *piVar5;
        *piVar5 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar5,uVar4)
          ;
          uVar9 = CONCAT44(extraout_r1,(int)uVar9);
        }
      }
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 < 0) {
        if (0xfffffff4ffffffff < uVar8) {
          iVar3 = *piVar1 + -1;
          *piVar1 = iVar3;
          if (iVar3 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar2);
          }
        }
        goto LAB_0c1f16a8;
      }
      if (uVar7 != 0) break;
      uVar7 = 1;
      puVar6 = puVar6 + 2;
    }
  }
  return uVar8;
}


