// FUN_0cad5aa0 @ 0xcad5aa0  (thumb)

void FUN_0cad5aa0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x10) != param_2)) {
    iVar1 = (int)cRam2ce47c6a;
    if (param_2 == 0) {
      FUN_0c561638(2,0x2ce1953a,0x2ce19905,iVar1,0x2ce1953a,0,param_3);
      if (*(char *)(param_1 + 4) == '\0') {
        FUN_0c561638(2,0x2ce1953a,0x2ce19910,iVar1,0x2ce1953a,*(undefined4 *)(param_1 + 0x2930),
                     param_3);
      }
    }
    else {
      FUN_0c561638(2,0x2ce1953a,0x2ce1991e,iVar1,0x2ce1953a,param_2,param_3);
      FUN_0cad3e6a(param_1);
    }
    *(char *)(param_1 + 0x10) = (char)param_2;
  }
  return;
}


