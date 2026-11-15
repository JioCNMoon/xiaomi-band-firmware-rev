// FUN_0c168042 @ 0xc168042  (FUN_0c3a2658)

void FUN_0c168042(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  char in_ZR;
  
  uVar2 = param_2 & 0xfff;
  uVar3 = param_3 & 0xfff;
  if (in_ZR == '\0') {
    if (param_1 != 4) {
      if (param_1 != 1) {
        func_0x0c4c83c0(0x10,0x2cccde51);
        func_0x0c124180(0x2ccd9635,0x49f,0x2cccc99a);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0x51,0xc16810c);
        (*pcVar1)();
      }
      func_0x0c4c9010(uVar2 | 0x2000,&stack0xffffffee,param_3,param_4,1,param_2);
      func_0x0c4c8878(uVar2 | 0x2000);
      func_0x0c4c9010(uVar3 | 0x2000,&stack0xffffffee);
      goto LAB_0c168090;
    }
    func_0x0c4c9010(uVar2 | 0x2000,&stack0xffffffee,param_3,param_4,4,param_2);
  }
  else {
    func_0x0c4c9010(uVar2 | 0x2000,&stack0xffffffee,param_3,param_4,param_1,param_2);
  }
  func_0x0c4c8878(uVar2 | 0x2000);
  func_0x0c4c9010(uVar3 | 0x2000,&stack0xffffffee);
LAB_0c168090:
  func_0x0c4c8878(uVar3 | 0x2000);
  return;
}


