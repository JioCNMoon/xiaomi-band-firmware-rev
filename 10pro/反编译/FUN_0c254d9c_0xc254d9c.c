// FUN_0c254d9c @ 0xc254d9c  (thumb)

undefined4 FUN_0c254d9c(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puStack_30;
  char cStack_2c;
  undefined1 auStack_28 [20];
  
  puStack_30 = auStack_28;
  FUN_0c240c3c(puStack_30,8000000);
  cStack_2c = '\0';
  FUN_0c25424c(&puStack_30,param_1,param_2);
  puVar1 = puStack_30;
  if (cStack_2c != '\0') {
    FUN_0c240c54(puStack_30);
    return 0;
  }
  iVar2 = FUN_0c240e88(puStack_30);
  if (iVar2 == 0) {
    uVar3 = (*pcRam200c9ae4)(0x2cb31d9c);
    return uVar3;
  }
  uVar3 = FUN_0c240e68(puVar1);
  return uVar3;
}


