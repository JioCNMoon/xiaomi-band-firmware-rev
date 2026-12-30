// FUN_0c6372d0 @ 0xc6372d0  (thumb)

undefined4 FUN_0c6372d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  if (*(int *)(param_1 + 0x308) < 0) {
    FUN_0c130d20(3,0x2cc0c098,0x2cd48e64);
  }
  else {
    iVar1 = FUN_0c1101a4(*(int *)(param_1 + 0x308),0xe04,&uStack_c);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc(iVar1);
    FUN_0c130d20(3,0x2cc0c134,0x2cd48e64,*puVar2);
  }
  return 0xffffffff;
}


