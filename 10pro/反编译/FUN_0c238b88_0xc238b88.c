// FUN_0c238b88 @ 0xc238b88  (thumb)

undefined4 FUN_0c238b88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iStack00000000;
  
  *(undefined4 *)(unaff_r7 + 0x14) = param_4;
  iStack00000000 = unaff_r7 + 0x18;
  *(undefined4 *)(unaff_r7 + 0x18) = param_3;
  iVar2 = FUN_0c13dc44(param_1,1,param_3,unaff_r7 + 0x14);
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    piVar3 = (int *)FUN_0c1245bc();
    iVar2 = *piVar3;
  }
  *(int *)(unaff_r8 + 0x150) = iVar2;
  if (iVar2 != 0) {
    *(int *)(unaff_r6 + 0x8ac) = iVar2;
    puVar1 = (undefined4 *)FUN_0c1245bc();
    uVar4 = *(undefined4 *)(unaff_r8 + 0x150);
    *puVar1 = uVar4;
    if ((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0) {
      iStack00000000 = FUN_0c2613d4(uVar4,unaff_r7 + 0x18,0x100);
      FUN_0c23f820();
    }
  }
  iVar2 = *(int *)(unaff_r8 + 0x94);
  if (iVar2 == -1) goto LAB_0c238a4a;
  iVar5 = *(int *)(unaff_r4 + 0xc);
  if (iVar5 == 0) {
LAB_0c238a3c:
    FUN_0c0f9e48(iVar2);
  }
  else {
    if (*(int *)(iVar5 + 0x30) == 0) {
      FUN_0c256a1c();
      goto LAB_0c238a3c;
    }
    FUN_0c256a1c();
    FUN_0c2592d8();
    (**(code **)(iVar5 + 0x30))(*(undefined4 *)(iVar5 + 0x34),iVar2);
    FUN_0c2592d8();
  }
  *(undefined4 *)(unaff_r8 + 0x94) = 0xffffffff;
LAB_0c238a4a:
  *unaff_r5 = 0;
  return 7;
}


