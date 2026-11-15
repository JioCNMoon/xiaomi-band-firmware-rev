//  @ 0xc23b790  (thumb)

void FUN_0c23b790(int param_1)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar1 = func_0x0c237528(*(undefined4 *)(param_1 + 0xc));
    uRam200cbcf8 = 0;
    func_0x0c1ba740(0x200cbcb8,iVar1,0x38);
    uRam200cbcf0 = *(undefined1 *)(iVar1 + 0x28);
    uRam200cbcfc = 0;
    func_0x0c06b0e8(6,0x2c6a6af2,0x2c6a5183,0x2c6a8222,uRam200cbcbc,uRam200cbcb8,uRam200cbcc0,
                    uRam200cbccc,uRam200cbcd0,uRam200cbcc8,uRam200cbce0,uRam200cbcf0);
    func_0x0c4349c0(auStack_44,0,0x2c);
    uStack_40 = 0x280004;
    func_0x0c3ca7b4(auStack_44);
  }
  return;
}


