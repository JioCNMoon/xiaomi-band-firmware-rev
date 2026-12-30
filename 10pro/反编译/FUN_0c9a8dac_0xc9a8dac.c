// FUN_0c9a8dac @ 0xc9a8dac  (thumb)

void FUN_0c9a8dac(undefined4 *param_1)

{
  undefined4 auStack_4bc [2];
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  code *pcStack_1c;
  
  FUN_0c130d20(6,0x2ccabb84,0x2ccab8d0,0x2cdba9bc,0,0xffffffff);
  func_0x0ca00c08(auStack_4bc,0,0x4a4);
  auStack_4bc[0] = *param_1;
  pcStack_1c = (code *)param_1[0x127];
  uStack_4b4 = 0x31;
  uStack_4b0 = 0xffffffff;
  if (pcStack_1c != (code *)0x0) {
    (*pcStack_1c)(auStack_4bc);
  }
  return;
}


