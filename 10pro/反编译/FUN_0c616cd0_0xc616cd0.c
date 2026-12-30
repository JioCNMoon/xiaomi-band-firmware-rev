// FUN_0c616cd0 @ 0xc616cd0  (thumb)

void FUN_0c616cd0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_0c61d670(param_1,0x2cc04c94,4);
  FUN_0c6163a8(param_1,uVar1);
  iVar3 = 1;
  puVar4 = (undefined4 *)0x2cd47550;
  do {
    puVar4 = puVar4 + 1;
    iVar2 = FUN_0c61d7cc(param_1,*puVar4);
    FUN_0c6163a8(param_1,iVar2);
    *(char *)(iVar2 + 6) = (char)iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x17);
  return;
}


