//  @ 0xc062f54  (thumb)

void FUN_0c062f54(void)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  float fStack_18;
  float fStack_14;
  
  SeApi_Set_DefaulCard_smart_card();
  uVar3 = func_0x0c486004();
  func_0x0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x408f4000);
  fVar1 = (float)func_0x0c4866c8();
  iVar2 = func_0x0c45b4c8(&fStack_18);
  if (iVar2 == 0) {
    func_0x0c06b0e8(1,0x2c5e2957);
  }
  else if (fStack_18 != 0.0) {
    fVar1 = fStack_14 + fVar1 * fStack_18;
  }
  uRam200b5aa0 = 3800000 < (int)(fVar1 * 1000.0);
  iRam200b5bb8 = (int)(fVar1 * 1000.0);
  return;
}


