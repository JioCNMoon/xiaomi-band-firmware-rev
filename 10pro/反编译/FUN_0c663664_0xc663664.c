// FUN_0c663664 @ 0xc663664  (thumb)

void FUN_0c663664(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  
  if (cRam20127c58 != '\x03') {
    uStack_bc = 3;
    FUN_0c661dc4(3,&uStack_bc);
    return;
  }
  uRam20127c56 = uRam20127c56 | 0x10;
  uStack_bc = param_1;
  uStack_bb = param_2;
  uStack_ba = param_3;
  FUN_0c662e48(3,&uStack_bc);
  return;
}


