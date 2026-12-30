// FUN_0c2fe4ac @ 0xc2fe4ac  (thumb)

undefined4 FUN_0c2fe4ac(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  FUN_0c03b094(0);
  if ((int)(unaff_r4 << 0x1c) < 0) {
    iVar4 = *(int *)(unaff_r5 + 0x28);
    if (iVar4 == 0x3ffffffe) {
      unaff_r4 = unaff_r4 & 0xfffffff7;
      goto LAB_0c2fe4c2;
    }
    if (iVar4 == 0x3fffffff) {
      uVar2 = unaff_r6[1];
      uVar3 = unaff_r6[2];
      uVar5 = unaff_r6[3];
      *(undefined4 *)(unaff_r5 + 0x20) = *unaff_r6;
      *(undefined4 *)(unaff_r5 + 0x24) = uVar2;
      *(undefined4 *)(unaff_r5 + 0x28) = uVar3;
      *(undefined4 *)(unaff_r5 + 0x2c) = uVar5;
      goto LAB_0c2fe4c2;
    }
    if (iVar4 < 1000000000) goto LAB_0c2fe4c2;
LAB_0c2fe502:
    iVar4 = -0x16;
  }
  else {
LAB_0c2fe4c2:
    if (((int)(unaff_r4 << 0x1b) < 0) && (iVar4 = *(int *)(unaff_r5 + 0x38), iVar4 != 0x3ffffffe)) {
      if (iVar4 == 0x3fffffff) {
        uVar2 = unaff_r6[1];
        uVar3 = unaff_r6[2];
        uVar5 = unaff_r6[3];
        *(undefined4 *)(unaff_r5 + 0x30) = *unaff_r6;
        *(undefined4 *)(unaff_r5 + 0x34) = uVar2;
        *(undefined4 *)(unaff_r5 + 0x38) = uVar3;
        *(undefined4 *)(unaff_r5 + 0x3c) = uVar5;
      }
      else if (999999999 < iVar4) goto LAB_0c2fe502;
    }
    iVar4 = FUN_0c2fa0c4();
    if (-1 < iVar4) {
      return 0;
    }
  }
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar1 = -iVar4;
  return 0xffffffff;
}


