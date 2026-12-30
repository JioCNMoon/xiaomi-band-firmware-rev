// FUN_0c238b78 @ 0xc238b78  (thumb)

void FUN_0c238b78(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r8;
  int iVar2;
  
  FUN_0c23f820(param_1,param_2,unaff_r8 + 0xb8);
  iVar2 = *(int *)(unaff_r8 + 0x94);
  if (iVar2 == -1) goto LAB_0c238a4a;
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
LAB_0c238a3c:
    FUN_0c0f9e48(iVar2);
  }
  else {
    if (*(int *)(iVar1 + 0x30) == 0) {
      FUN_0c256a1c();
      goto LAB_0c238a3c;
    }
    FUN_0c256a1c();
    FUN_0c2592d8();
    (**(code **)(iVar1 + 0x30))(*(undefined4 *)(iVar1 + 0x34),iVar2);
    FUN_0c2592d8();
  }
  *(undefined4 *)(unaff_r8 + 0x94) = 0xffffffff;
LAB_0c238a4a:
  *unaff_r5 = 0;
  return;
}


