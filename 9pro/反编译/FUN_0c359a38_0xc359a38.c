//  @ 0xc359a38  (thumb)

undefined8 FUN_0c359a38(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r7;
  int unaff_r9;
  undefined1 unaff_r11;
  
  while( true ) {
    if (param_1 != 0) {
      *(undefined1 *)(param_1 + -1) = unaff_r11;
    }
    iVar2 = func_0x0c06e7a6();
    if (iVar2 != 0) {
      func_0x0c2fe248();
    }
    if (param_1 == 0) break;
    param_1 = func_0x0c0669a4(0,unaff_r7 + 5);
  }
  func_0x0c070790();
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
        param_4 = unaff_r7[3];
      }
      if (unaff_r9 == -1) {
        *(int *)(param_4 + 0x28) = unaff_r4;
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


