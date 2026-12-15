// FUN_0c6b5a14 @ 0xc6b5a14  (thumb)

void FUN_0c6b5a14(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c6b588c(0x2cc68e54);
  if (iVar1 == 0) {
    func_0x0c5963e8(uRam20108c7c,0);
    func_0x0c596cf0(uRam20108c7c,1);
    func_0x0c596cf0(uRam20108c78,1);
    func_0x0c5964b8(uRam20108c80,1);
    FUN_0ca4ef40(6,0,0x2cc6998c,0x2cc68e54,0x2cdd0a48);
    return;
  }
  iVar2 = FUN_0c6b597c(0x2cc68e54,iVar1);
  if (iVar2 != 0) {
    func_0x0c596040(uRam20108c7c,0);
    func_0x0c5963e8(uRam20108c7c,iVar1);
    func_0x0c5964b8(uRam20108c7c,1);
    func_0x0c596040(uRam20108c78,0);
    func_0x0c5963e8(uRam20108c78,iVar2);
    func_0x0c5964b8(uRam20108c78,1);
    func_0x0c596cf0(uRam20108c80,1);
    FUN_0ca4ef40(6,0,0x2cc69b5c,0x2cc68e54,0x2cdd0a48);
    return;
  }
  func_0x0c596040(uRam20108c7c,0,0);
  func_0x0c5963e8(uRam20108c7c,iVar1);
  func_0x0c5964b8(uRam20108c7c,1);
  func_0x0c5963e8(uRam20108c78,0);
  func_0x0c596cf0(uRam20108c78,1);
  func_0x0c596cf0(uRam20108c80,1);
  FUN_0ca4ef40(6,0,0x2cc69b24,0x2cc68e54,0x2cdd0a48);
  return;
}


