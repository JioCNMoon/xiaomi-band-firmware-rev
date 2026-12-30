// FUN_0c47b558 @ 0xc47b558  (thumb)

void FUN_0c47b558(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  
  puVar1 = (undefined4 *)ExportCell();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6aa55b,0x2c6a600e,0x2c79ecbf,param_1);
  }
  else {
    FUN_0c3ce76c(param_1,0x18);
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_2c = *puVar1;
    FUN_0c3ca850(auStack_3c);
  }
  return;
}


