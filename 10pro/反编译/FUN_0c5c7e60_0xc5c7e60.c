// FUN_0c5c7e60 @ 0xc5c7e60  (thumb)

void FUN_0c5c7e60(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  int iVar7;
  
  func_0x0c4c8ef0();
  func_0x0c4c8830();
  iVar7 = unaff_r7 + 0x38;
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r5;
  uVar2 = *(undefined4 *)(unaff_r8 + 4);
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r5;
  xcE(uVar2,0x2cbf200c,unaff_r7 + 0xc);
  iVar3 = FUN_0c130c04(iVar7);
  iVar6 = unaff_r7 + 0x4c;
  iVar4 = FUN_0c130c04(iVar6,unaff_r7 + 0x18);
  func_0x0c4c8980();
  puVar5 = (undefined1 *)FUN_0c130c04();
  *puVar5 = 0x20;
  iVar1 = (iVar3 - iVar7) - unaff_r6;
  func_0x0c4c8db0(puVar5 + 1,iVar7,(iVar3 - iVar7) + 1);
  puVar5[unaff_r6 + iVar1 + 1] = 0x20;
  func_0x0c4c8db0(puVar5 + unaff_r6 + iVar1 + 2,iVar6,(iVar4 - iVar6) + 1);
  func_0x0c4c9490();
  return;
}


