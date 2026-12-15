// healthBloodSystolicPressureKpa @ 0xc754431  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthBloodSystolicPressureKpa(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c7544a0,_DAT_0c75449c,_DAT_0c754498);
  }
  else {
    puVar1 = (undefined4 *)func_0x0c7540f4(param_3);
    if (puVar1 != (undefined4 *)0x0) {
      func_0x0c5f7534(param_2,*puVar1,puVar1[1],puVar1[2],0,*(char *)(puVar1 + 4) != '\0');
      func_0x0c5964a8(param_2,_DAT_0c754494);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595e54)(param_2,_DAT_0c754494,7,param_3);
      return;
    }
  }
  return;
}


