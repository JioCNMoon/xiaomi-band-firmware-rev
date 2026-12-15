// FUN_0c2b2110 @ 0xc2b2110  (thumb)

undefined4 FUN_0c2b2110(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puStack_30;
  char cStack_2c;
  undefined1 auStack_28 [20];
  
  puStack_30 = auStack_28;
  FUN_0c29e2c0(puStack_30,8000000);
  cStack_2c = '\0';
  FUN_0c2b15bc(&puStack_30,param_1,param_2);
  puVar1 = puStack_30;
  if (cStack_2c != '\0') {
    FUN_0c29e2d8(puStack_30);
    return 0;
  }
  iVar2 = FUN_0c29e4f4(puStack_30);
  if (iVar2 == 0) {
    uVar3 = (*pcRam200d300c)(0x2ccef414);
    return uVar3;
  }
  uVar3 = FUN_0c29e4d4(puVar1);
  return uVar3;
}


