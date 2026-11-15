/* list_insert_head @ 0xc014e7a */

undefined4 list_insert_head(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  char in_ZR;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (in_ZR != '\0') {
    unaff_r4 = 0;
  }
  uVar2 = func_0x0c0144ac(unaff_r4);
  uVar1 = func_0x0c0293f0(unaff_r4);
  uVar3 = func_0x0c0293e8(uVar1);
  uVar4 = func_0x0c0295b8(uVar2 ^ 0x80000000);
  func_0x0c029490((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                  (int)((ulonglong)uVar3 >> 0x20));
  uVar1 = func_0x0c029368();
  return uVar1;
}

