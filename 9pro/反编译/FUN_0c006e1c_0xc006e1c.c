//  @ 0xc006e1c  (thumb)

int FUN_0c006e1c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(byte *)(param_1 + 6) < 4) {
    uVar1 = func_0x0c00b14c();
    iVar2 = FUN_0c006d14(1,param_1,(uint)*(byte *)(param_1 + 6) * 0x14 + 0x200829f4);
    if (iVar2 == 0) {
      uRam200829f0 = *(undefined1 *)(param_1 + 6);
    }
    func_0x0c00b15a(uVar1);
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


