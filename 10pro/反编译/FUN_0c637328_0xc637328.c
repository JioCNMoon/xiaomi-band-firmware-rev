// FUN_0c637328 @ 0xc637328  (thumb)

undefined4 FUN_0c637328(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c1101a4(*(undefined4 *)(param_1 + 0x308),0xe12,param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc(iVar1);
    FUN_0c130d20(3,0x2cc0c134,0x2cd48e50,*puVar2);
    return 0xffffffff;
  }
  return 0;
}


