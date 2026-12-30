// FUN_0c254e06 @ 0xc254e06  (thumb)

undefined4 FUN_0c254e06(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000000;
  undefined1 *puStack_30;
  char cStack_2c;
  undefined1 auStack_28 [20];
  
  uVar3 = 0;
  puStack_30 = auStack_28;
  FUN_0c240c3c(puStack_30,8000000);
  cStack_2c = '\0';
  FUN_0c25424c(&puStack_30,in_stack_00000000,&stack0x00000004);
  puVar1 = puStack_30;
  if (cStack_2c == '\0') {
    iVar2 = FUN_0c240e88(puStack_30);
    if (iVar2 == 0) {
      uVar3 = (*pcRam200c9ae4)(0x2cb31d9c);
    }
    else {
      uVar3 = FUN_0c240e68(puVar1);
    }
  }
  else {
    FUN_0c240c54(puStack_30);
  }
  return uVar3;
}


