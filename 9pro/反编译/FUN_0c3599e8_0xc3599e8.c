//  @ 0xc3599e8  (thumb)

undefined8 FUN_0c3599e8(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int *unaff_r7;
  int unaff_r9;
  
  func_0x0c14ad84();
  if (*(int *)(unaff_r4 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    *unaff_r7 = *(int *)(unaff_r4 + 4);
    uVar1 = func_0x0c360960();
    iVar2 = func_0x0c0906c8(uVar1,unaff_r4 + 8,*unaff_r7);
    if (iVar2 == 0) {
      if (unaff_r9 == -1) {
        in_r3 = unaff_r7[3];
      }
      if (unaff_r9 == -1) {
        *(int *)(in_r3 + 0x28) = unaff_r4;
      }
      func_0x0c35e5e0(1,0x2c709a31,0x2c70b473,0x86);
      uVar1 = 1;
      goto LAB_0c3599fa;
    }
    uVar1 = *(undefined4 *)(unaff_r4 + 4);
  }
  func_0x0c070790(uVar1);
  uVar1 = 0;
LAB_0c3599fa:
  return CONCAT44(1,uVar1);
}


