// healthBloodSystolicPressureKpa @ 0xc75b761  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthBloodSystolicPressureKpa(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c75b808,_DAT_0c75b804,_DAT_0c75b800);
    return;
  }
  iVar1 = func_0x0c75b430();
  if (iVar1 == 0) {
    if (param_3 != 0) {
      uVar2 = 1;
      goto LAB_0c75b7d6;
    }
    puVar3 = _DAT_0c75b7fc;
  }
  else {
    if (1 < param_3) {
      uVar2 = 2;
LAB_0c75b7d6:
      func_0x0ca4ef40(3,0,_DAT_0c75b810,_DAT_0c75b804,_DAT_0c75b80c,param_3,uVar2);
      return;
    }
    puVar3 = (undefined4 *)(_DAT_0c75b7f4 + param_3 * 0x1c);
  }
  func_0x0c5f7534(param_2,*puVar3,puVar3[1],puVar3[2],0,*(char *)(puVar3 + 4) != '\0');
  func_0x0c5964a8(param_2,_DAT_0c75b7f8);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e54)(param_2,_DAT_0c75b7f8,7,puVar3[3]);
  return;
}


