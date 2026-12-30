// FUN_0c2f0880 @ 0xc2f0880  (thumb)

int FUN_0c2f0880(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  iVar1 = FUN_0c2feef0(param_1,unaff_r7 + 8);
  if (iVar1 == 0) {
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0xc;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x10) = param_3;
    iVar1 = FUN_0c2f0840(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 4)
                        );
  }
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


