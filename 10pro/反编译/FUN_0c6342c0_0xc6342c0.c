// FUN_0c6342c0 @ 0xc6342c0  (thumb)

undefined4 FUN_0c6342c0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((param_2 == 2) &&
     (iVar1 = func_0x0c4c9518(*(undefined4 *)(param_3 + 4),0x2cba2294,param_3,param_4,param_4),
     iVar1 == 0)) {
    return 0xfffffffe;
  }
  FUN_0c12ab30(0x2cc09fd0);
  FUN_0c12ab30(0x2cc0a008);
  FUN_0c12ab30(0x2cb57b54);
  puVar2 = (undefined4 *)0x2cd486b4;
  do {
    puVar3 = puVar2 + 4;
    FUN_0c12a810(0x2cb57b60,*puVar2,puVar2[3]);
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2cd488d4);
  FUN_0c12ab30(0x2cc0a028);
  return 0;
}


