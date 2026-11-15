/* circlularIn @ 0xc9b31ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void circlularIn(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _DAT_0c9b3228;
  if (*(byte *)(_DAT_0c9b3228 + 200) != param_2) {
    uVar2 = uRam0c9b3230;
    if (param_2 != 0) {
      uVar2 = uRam0c9b322c;
    }
    func_0x0c130d74(6,uRam0c9b323c,uRam0c9b3238,uRam0c9b3234,param_1,uVar2);
    *(char *)(iVar1 + 200) = (char)param_2;
    func_0x0c9b1aec();
  }
  return;
}

