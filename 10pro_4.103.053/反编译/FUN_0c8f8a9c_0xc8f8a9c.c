// FUN_0c8f8a9c @ 0xc8f8a9c  (thumb)

void FUN_0c8f8a9c(undefined4 *param_1)

{
  undefined4 auStack_4bc [2];
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  code *pcStack_1c;
  
  FUN_0ca4ef40(6,0,0x2ccd4d68,0x2ccd4a54,0x2ce04074,0,0xffffffff);
  func_0x0c596e18(auStack_4bc,0,0x4a4);
  auStack_4bc[0] = *param_1;
  pcStack_1c = (code *)param_1[0x127];
  uStack_4b4 = 0x31;
  uStack_4b0 = 0xffffffff;
  if (pcStack_1c != (code *)0x0) {
    (*pcStack_1c)(auStack_4bc);
  }
  return;
}


