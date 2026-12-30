// FUN_0c124590 @ 0xc124590  (thumb)

undefined4 *
FUN_0c124590(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    *puVar2 = 9;
  }
  else {
    iVar1 = FUN_0c11129c(*param_1,param_1 + 1,0x62,param_4,param_4);
    if (0 < iVar1) {
      return param_1 + 1;
    }
  }
  return (undefined4 *)0x0;
}


