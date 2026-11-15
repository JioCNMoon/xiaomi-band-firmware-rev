// btm_ble_set_phy @ 0xc20abec  (thumb)

void btm_ble_set_phy(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *param_1 = unaff_r6;
  if (*(int *)(unaff_r4 + 4) == 0) {
    puVar3 = (undefined1 *)func_0x0c071170(1);
    *(undefined1 **)(unaff_r5 + 4) = puVar3;
    *puVar3 = 0;
  }
  else {
    iVar1 = func_0x0c434888(*(int *)(unaff_r4 + 4));
    iVar1 = func_0x0c1d78e8(iVar1 + 1);
    *(int *)(unaff_r5 + 4) = iVar1;
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)(unaff_r4 + 4);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      iVar2 = func_0x0c434888(uVar4);
      func_0x0c1ba740(iVar1,*(undefined4 *)(unaff_r7 + 4),iVar2 + 1);
    }
  }
  if (*(int *)(unaff_r4 + 8) == 0) {
    puVar3 = (undefined1 *)func_0x0c071170(1);
    *(undefined1 **)(unaff_r5 + 8) = puVar3;
    *puVar3 = 0;
  }
  else {
    iVar1 = func_0x0c434888(*(int *)(unaff_r4 + 8));
    iVar1 = func_0x0c1d78e8(iVar1 + 1);
    *(int *)(unaff_r5 + 8) = iVar1;
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      iVar2 = func_0x0c434888(uVar4);
      func_0x0c1ba740(iVar1,*(undefined4 *)(unaff_r7 + 4),iVar2 + 1);
    }
  }
  *(int *)(unaff_r8 + 0x54) = unaff_r5;
  func_0x0c471f28(0x200ca8d8);
  return;
}


