//  @ 0xc20fd30  (thumb)

void FUN_0c20fd30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r7;
  int iVar2;
  char *unaff_r10;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  if (*unaff_r10 == '\x01') {
    func_0x0c3bda96();
    iVar2 = 2;
    do {
      uVar1 = func_0x0c1c073c();
      iVar2 = iVar2 + 1;
      func_0x0c1bba44(uVar1,1);
    } while (iVar2 != 6);
    func_0x0c1bbaba();
    func_0x0c1bbaba();
    func_0x0c1bbaba();
  }
  else {
    func_0x0c3bda96();
  }
  func_0x0c06e718();
  func_0x0c1e4450();
  func_0x0c1f0008();
  return;
}


