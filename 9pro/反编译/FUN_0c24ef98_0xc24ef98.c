// FUN_0c24ef98 @ 0xc24ef98  (thumb)

void FUN_0c24ef98(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 *puStack_30;
  
  puVar2 = puRam200ccfac;
  uVar1 = *(undefined1 *)(param_1 + 0xc);
  *puRam200ccfac = 0x25;
  *(undefined1 *)(puVar2 + 1) = uVar1;
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_38 = 0x160024;
  puStack_30 = puVar2;
  FUN_0c3ca7b4(auStack_3c);
  return;
}


