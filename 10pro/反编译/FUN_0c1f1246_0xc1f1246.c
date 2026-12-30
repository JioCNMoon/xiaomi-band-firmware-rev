// FUN_0c1f1246 @ 0xc1f1246  (thumb)

ulonglong FUN_0c1f1246(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *unaff_r7;
  int iVar5;
  int unaff_r9;
  int unaff_r10;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  *param_2 = param_4;
  uVar7 = FUN_0c1f02fc();
  iVar1 = (int)(uVar7 >> 0x20);
  if (iVar1 == 6) {
LAB_0c1f1318:
    uVar7 = 0;
  }
  else if (0 < unaff_r10) {
    *unaff_r7 = unaff_r10;
    iVar5 = 0;
    unaff_r7[1] = (int)uVar7;
    puVar6 = (undefined4 *)(param_3 + -8);
    do {
      piVar4 = (int *)puVar6[2];
      uVar3 = puVar6[3];
      if (uVar3 < 0xfffffff5) {
        uVar8 = FUN_0c1c86a8();
      }
      else {
        *piVar4 = *piVar4 + 1;
        uVar8 = FUN_0c1c86a8();
        iVar2 = *piVar4;
        *piVar4 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar4,uVar3
                      );
          uVar8 = CONCAT44(extraout_r1,(int)uVar8);
        }
      }
      iVar5 = iVar5 + 1;
      if ((int)uVar8 < 0) {
        piVar4 = (int *)unaff_r7[1];
        if ((0xfffffff4ffffffff < uVar7) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),(int)((ulonglong)uVar8 >> 0x20),piVar4,iVar1
                      );
        }
        goto LAB_0c1f1318;
      }
      puVar6 = puVar6 + 2;
    } while (*unaff_r7 != iVar5);
    uVar7 = CONCAT44(iVar1,unaff_r7[1]);
  }
  return uVar7;
}


