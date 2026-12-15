// FUN_0cb5b71c @ 0xcb5b71c  (thumb)

void FUN_0cb5b71c(void)

{
  float *pfVar1;
  undefined4 in_r3;
  int iVar2;
  float fVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_e8;
  float afStack_e4 [16];
  float afStack_a4 [16];
  float afStack_64 [16];
  int iStack_24;
  
  iStack_24 = iRam2ce276f0;
  FUN_0cb5b5dc();
  iVar2 = 0x10;
  pfVar1 = afStack_e4;
  do {
    fVar3 = *pfVar1;
    iVar2 = iVar2 + -1;
    *pfVar1 = (float)((uint)(fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) * (int)fVar3);
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0);
  FUN_0cb5b616(afStack_e4,in_r3,in_stack_00000000,afStack_a4);
  iVar2 = 0x10;
  pfVar1 = afStack_a4;
  do {
    fVar3 = *pfVar1;
    iVar2 = iVar2 + -1;
    *pfVar1 = (float)((uint)(fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) * (int)fVar3);
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0);
  FUN_0cb5b616(afStack_a4,in_stack_00000004,in_stack_00000008,afStack_64);
  iVar2 = 0x10;
  pfVar1 = afStack_64;
  do {
    fVar3 = *pfVar1;
    iVar2 = iVar2 + -1;
    *pfVar1 = (float)((uint)(fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) * (int)fVar3);
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0);
  FUN_0cb5b64c(afStack_64,in_stack_0000000c,in_stack_00000010,&uStack_e8);
  if (iRam2ce276f0 != iStack_24) {
    FUN_0ca3e018(uStack_e8);
  }
  return;
}


