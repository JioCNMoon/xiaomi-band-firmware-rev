// FUN_0c4a1218 @ 0xc4a1218  (thumb)

void FUN_0c4a1218(int param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 *puStack_30;
  
  puVar1 = puRam20112cb0;
  if (puRam20112cb0 != (undefined4 *)0x0) {
    *(undefined1 *)(puRam20112cb0 + 1) = *(undefined1 *)(param_1 + 0xc);
    *puVar1 = 0x23;
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160022;
    puStack_30 = puVar1;
    (*pcRam200eb6e4)(auStack_3c);
  }
  return;
}


