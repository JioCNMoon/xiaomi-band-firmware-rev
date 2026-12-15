// FUN_0c32a638 @ 0xc32a638  (thumb)

undefined4 * FUN_0c32a638(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x10,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      param_2 = 0xc32a5fd;
    }
    *puVar1 = param_1;
    puVar1[2] = param_2;
    iVar2 = ps_record_2(param_1,4,param_3,0xc32a5fd,param_4);
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      return puVar1;
    }
    FUN_0ca57f88(puVar1);
  }
  return (undefined4 *)0x0;
}


