// FUN_0c9a8d28 @ 0xc9a8d28  (thumb)

void FUN_0c9a8d28(undefined4 *param_1)

{
  undefined4 auStack_4bc [2];
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  code *pcStack_4a0;
  
  FUN_0c130d20(6,0x2ccabb84,0x2ccab8d0,0x2cdba980,0,0xffffffff);
  func_0x0ca00c08(auStack_4bc,0,0x4a4);
  auStack_4bc[0] = *param_1;
  pcStack_4a0 = (code *)param_1[6];
  uStack_4b4 = 0x32;
  uStack_4b0 = 0xffffffff;
  if (pcStack_4a0 != (code *)0x0) {
    (*pcStack_4a0)(auStack_4bc);
  }
  return;
}


