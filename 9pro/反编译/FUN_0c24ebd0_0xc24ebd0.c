//  @ 0xc24ebd0  (thumb)

void FUN_0c24ebd0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = uRam200cc810;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar2 = func_0x0c3bba44(uRam200cc810);
    if (iVar2 != 0) {
      func_0x0c3bba44(uVar1);
      uRam200ccb74 = func_0x0c065b16();
    }
    uVar1 = uRam200cc838;
    iVar2 = func_0x0c3bba44(uRam200cc838);
    if (iVar2 != 0) {
      func_0x0c3bba44(uVar1);
      uRam200ccb70 = func_0x0c065b16();
    }
    func_0x0c42aff8();
    func_0x0c2477b8(uRam200cc8e4);
    func_0x0c3b466c(0x16000f,0,1);
  }
  return;
}


