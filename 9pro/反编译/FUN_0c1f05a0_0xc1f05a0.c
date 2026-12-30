// FUN_0c1f05a0 @ 0xc1f05a0  (thumb)

void FUN_0c1f05a0(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c1baf58();
  FUN_0c1c2f4a();
  FUN_0c1c2f4a();
  FUN_0c1c2f2a();
  FUN_0c1c2faa();
  FUN_0c1f0074();
  FUN_0c1c2f2a();
  if (unaff_r5 == 2) {
    FUN_0c1c2f2a();
    FUN_0c3be588();
    *(undefined2 *)(unaff_r4 + 0x74) = 0;
    uVar3 = 0x17;
  }
  else {
    FUN_0c3be588();
    FUN_0c1c2f2a();
    *(undefined2 *)(unaff_r4 + 0x74) = 0;
    uVar3 = 0x2f;
  }
  *(undefined2 *)(unaff_r4 + 0x78) = uVar3;
  FUN_0c3be500();
  FUN_0c1c2fda();
  FUN_0c1c309a();
  FUN_0c3be51a();
  FUN_0c3be628();
  sVar1 = AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH();
  *(int *)(unaff_r7 + 4) = (int)sVar1;
  FUN_0c3be5f2();
  FUN_0c3be5f2();
  if ((((unaff_r5 == 2) || (unaff_r5 == 0)) || (unaff_r5 == 1)) || (unaff_r5 == 3)) {
    uVar2 = FUN_0c3c0f74();
    *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  }
  return;
}


