// custom_repeat @ 0xc7b0f31  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void custom_repeat(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c596b58();
  iVar2 = func_0x0c7b0cb0();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    iVar3 = func_0x0c7bc210(iVar1);
    iVar1 = func_0x0c7bc220(iVar1);
    if ((iVar3 != 0) && (iVar1 != 0)) {
      if (*(char *)(iVar2 + 0x47) == '\0') {
        func_0x0c596790(iVar1,0xff,0);
        uVar4 = 0xff;
      }
      else {
        func_0x0c596790(iVar1,0x66,0);
        uVar4 = 0x66;
      }
                    /* WARNING: Could not recover jumptable at 0x0c596868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c59686c)(iVar3,uVar4,0);
      return;
    }
  }
  return;
}


