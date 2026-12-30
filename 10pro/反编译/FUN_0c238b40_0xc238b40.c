// FUN_0c238b40 @ 0xc238b40  (thumb)

undefined4 FUN_0c238b40(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar4;
  
  *(undefined4 *)(unaff_r8 + 0x150) = in_r3;
  if (unaff_r9 == 0) {
    return 0;
  }
  if (*(int *)(unaff_r8 + 0x150) != 0) {
    *(int *)(unaff_r6 + 0x8ac) = *(int *)(unaff_r8 + 0x150);
    puVar1 = (undefined4 *)FUN_0c1245bc();
    uVar2 = *(undefined4 *)(unaff_r8 + 0x150);
    *puVar1 = uVar2;
    if ((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0) {
      FUN_0c2613d4(uVar2,unaff_r7 + 0x18,0x100);
      FUN_0c23f820();
    }
  }
  iVar4 = *(int *)(unaff_r8 + 0x94);
  if (iVar4 == -1) goto LAB_0c238a4a;
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
LAB_0c238a3c:
    FUN_0c0f9e48(iVar4);
  }
  else {
    if (*(int *)(iVar3 + 0x30) == 0) {
      FUN_0c256a1c();
      goto LAB_0c238a3c;
    }
    FUN_0c256a1c();
    FUN_0c2592d8();
    (**(code **)(iVar3 + 0x30))(*(undefined4 *)(iVar3 + 0x34),iVar4);
    FUN_0c2592d8();
  }
  *(undefined4 *)(unaff_r8 + 0x94) = 0xffffffff;
LAB_0c238a4a:
  *unaff_r5 = 0;
  return 7;
}


