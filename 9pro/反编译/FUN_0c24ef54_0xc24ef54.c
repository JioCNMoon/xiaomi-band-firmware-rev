// FUN_0c24ef54 @ 0xc24ef54  (thumb)

void FUN_0c24ef54(int param_1)

{
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    if (iRam200ccfd0 != 0) {
      *(byte *)(iRam200ccfd0 + 0x14) = *(byte *)(iRam200ccfd0 + 0x14) | 1;
    }
    func_0x0c4349c0(auStack_34,0,0x2c);
    uStack_2e = 0xf;
    FUN_0c3ca7b4(auStack_34);
  }
  return;
}


