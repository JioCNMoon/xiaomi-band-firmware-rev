// FUN_0c50cfa0 @ 0xc50cfa0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c50cfa0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c8310();
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x18) + 8);
  FUN_0c130d20(6,0x2cbc2380,0x2cb7aa24,0x2cd2c70c,uVar3);
  iVar2 = FUN_0c3fe54c();
  if (iVar2 != 0) {
    CURLOPT_TIMEOUT_MS(0x13,iVar1);
    return;
  }
  FUN_0c130d20(3,_FUN_0c50cfec,0x2cb7aa24,0x2cd2c70c,uVar3);
  return;
}


