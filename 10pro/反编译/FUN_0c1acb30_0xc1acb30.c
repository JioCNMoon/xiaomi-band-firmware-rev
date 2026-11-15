// FUN_0c1acb30 @ 0xc1acb30  (FUN_0c3a2658)

undefined4 FUN_0c1acb30(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_18;
  char *pcStack_14;
  
  iVar2 = func_0x0c197464(param_2);
  if ((iVar2 == 1) || (iVar2 == 6)) {
    uVar4 = func_0x0c197428(param_2);
    uVar3 = 0xffffffff;
    if (*(uint *)(param_1 + 0xc) <= uVar4) {
      uVar3 = 0;
    }
    return uVar3;
  }
  if ((iVar2 - 2U & 0xff) < 3) {
    uStack_18 = *param_2;
    pcStack_14 = (char *)param_2[1];
    iVar2 = func_0x0c197464(&uStack_18);
    if (2 < iVar2 - 2U) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1acbac);
      (*pcVar1)();
    }
    if (*pcStack_14 != '\0') {
      if ((1 << (uint)(byte)(*pcStack_14 - 1) & *(uint *)(param_1 + 8)) == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return 0xffffffff;
}


