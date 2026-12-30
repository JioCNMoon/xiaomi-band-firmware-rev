// FUN_0c63763c @ 0xc63763c  (thumb)

undefined4 FUN_0c63763c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_c;
  
  iVar1 = *(int *)(param_1 + (param_2 + 0xc4) * 4);
  uStack_c = param_3;
  if ((param_2 < *(int *)(param_1 + 0xc0)) || (-1 < iVar1)) {
    iVar1 = FUN_0c1101a4(iVar1,0xe04,&uStack_c);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc(iVar1);
    FUN_0c130d20(3,0x2cc0c134,0x2cd48e18,*puVar2);
  }
  else {
    FUN_0c130d20(3,0x2cc0c16c,0x2cd48e18);
  }
  return 0xffffffff;
}


