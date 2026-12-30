// FUN_0c062f54 @ 0xc062f54  (thumb)

void FUN_0c062f54(void)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  float fStack_18;
  float fStack_14;
  
  SeApi_Set_DefaulCard_smart_card();
  uVar3 = FUN_0c486004();
  FUN_0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x408f4000);
  fVar1 = (float)FUN_0c4866c8();
  iVar2 = FUN_0c45b4c8(&fStack_18);
  if (iVar2 == 0) {
    FUN_0c06b0e8(1,0x2c5e2957);
  }
  else if (fStack_18 != 0.0) {
    fVar1 = fStack_14 + fVar1 * fStack_18;
  }
  uRam200b5aa0 = 3800000 < (int)(fVar1 * 1000.0);
  iRam200b5bb8 = (int)(fVar1 * 1000.0);
  return;
}


