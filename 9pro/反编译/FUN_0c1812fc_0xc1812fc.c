// FUN_0c1812fc @ 0xc1812fc  (thumb)

void FUN_0c1812fc(void)

{
  undefined4 *puStack_1c;
  undefined1 auStack_18 [12];
  
  puStack_1c = (undefined4 *)FUN_0c17fd9c(0x6c);
  if (puStack_1c != (undefined4 *)0x0) {
    puStack_1c[1] = 0x2c66753c;
    *puStack_1c = 0x2c66b7b4;
    func_0x0c4349c0(puStack_1c + 2,0,100);
  }
  puRam200bdc64 = puStack_1c;
  FUN_0c44108c(auStack_18,&puStack_1c);
  return;
}


