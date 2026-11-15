//  @ 0xc1f0602  (thumb)

void FUN_0c1f0602(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r4 + 0x74) = in_r3;
  *(undefined2 *)(unaff_r4 + 0x78) = 0x17;
  func_0x0c3be500();
  func_0x0c1c2fda();
  func_0x0c1c309a();
  func_0x0c3be51a();
  func_0x0c3be628();
  sVar1 = AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH();
  *(int *)(unaff_r7 + 4) = (int)sVar1;
  func_0x0c3be5f2();
  func_0x0c3be5f2();
  if ((((unaff_r5 == 2) || (unaff_r5 == 0)) || (unaff_r5 == 1)) || (unaff_r5 == 3)) {
    uVar2 = func_0x0c3c0f74();
    *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  }
  return;
}


