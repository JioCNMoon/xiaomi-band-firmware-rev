//  @ 0xc242120  (thumb)

void FUN_0c242120(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar1 = iRam200cc050;
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    iVar1 = func_0x0c2e6c48();
    if (iVar1 != 0) {
      FUN_0c2420e4();
      func_0x0c2e84e4(0);
    }
    FUN_0c23f044(0);
    break;
  case 2:
  case 3:
    *(char *)(iRam200cc050 + 4) = (char)*(undefined4 *)(param_1 + 0xc);
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x160024;
    iStack_30 = iVar1;
    func_0x0c3ca7b4(auStack_3c);
    uRam200cc144 = 1;
    break;
  case 4:
    FUN_0c23e6ac();
    break;
  case 5:
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x160025;
    func_0x0c3ca7b4(auStack_3c);
  }
  return;
}


