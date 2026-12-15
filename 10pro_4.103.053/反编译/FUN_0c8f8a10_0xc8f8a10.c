// FUN_0c8f8a10 @ 0xc8f8a10  (thumb)

void FUN_0c8f8a10(undefined4 *param_1)

{
  undefined4 auStack_4bc [2];
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  code *pcStack_4a0;
  
  FUN_0ca4ef40(6,0,0x2ccd4d68,0x2ccd4a54,0x2ce04038,0,0xffffffff);
  func_0x0c596e18(auStack_4bc,0,0x4a4);
  auStack_4bc[0] = *param_1;
  pcStack_4a0 = (code *)param_1[6];
  uStack_4b4 = 0x32;
  uStack_4b0 = 0xffffffff;
  if (pcStack_4a0 != (code *)0x0) {
    (*pcStack_4a0)(auStack_4bc);
  }
  return;
}


