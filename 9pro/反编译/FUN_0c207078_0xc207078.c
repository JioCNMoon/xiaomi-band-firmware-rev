// FUN_0c207078 @ 0xc207078  (thumb)

void FUN_0c207078(int param_1)

{
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined1 *puStack_28;
  
  uStack_38 = *(undefined4 *)(param_1 + 0xc);
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c4349c0(auStack_34,0,0x2c);
    uStack_30 = 0x450002;
    puStack_28 = (undefined1 *)&uStack_38;
    FUN_0c3ca7b4(auStack_34);
  }
  return;
}


