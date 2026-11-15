//  @ 0xc287eec  (thumb)

void FUN_0c287eec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 *unaff_r9;
  undefined4 *unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 0x1c) = param_3;
  func_0x0c3e23c4(3,param_2,*unaff_r10,unaff_r10[1]);
  func_0x0c3c89b0(&UNK_0c307b79);
  func_0x0c06b0e8(6,0x2c6c2889,0x2c6bf787,0x2c6c3891);
  if (cRam200ce641 != '\0') {
    func_0x0c3c903c();
  }
  if (*(int *)(unaff_r4 + 4) < 1) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r5 + 4) = 0;
    *(undefined4 *)(unaff_r5 + 8) = 0;
    *(undefined1 *)(unaff_r7 + 0xc) = 0x10;
    func_0x0c3ddc68();
    func_0x0c3caf40(0x2c6bf787,1);
  }
  else if (*(int *)(unaff_r4 + 4) < 0x15) {
    FUN_0c27eb0c();
  }
  *unaff_r9 = 0;
  return;
}


