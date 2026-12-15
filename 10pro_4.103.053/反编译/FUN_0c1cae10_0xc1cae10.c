// FUN_0c1cae10 @ 0xc1cae10  (thumb)

undefined4 FUN_0c1cae10(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((param_2 == 2) &&
     (iVar1 = func_0x0c597140(*(undefined4 *)(param_3 + 4),0x2cbc3ac8,param_3,param_4,param_4),
     iVar1 == 0)) {
    return 0xfffffffe;
  }
  FUN_0ca46bb8(0x2cbc39e0);
  FUN_0ca46bb8(0x2cbc3a18);
  FUN_0ca46bb8(0x2cbc3a38);
  puVar2 = (undefined4 *)0x2cd76ef0;
  do {
    puVar3 = puVar2 + 4;
    FUN_0ca4688c(0x2cbc3a44,*puVar2,puVar2[3]);
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2cd77120);
  FUN_0ca46bb8(0x2cbc3a50);
  return 0;
}


