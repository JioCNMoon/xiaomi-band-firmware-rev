// FUN_0c2b2178 @ 0xc2b2178  (thumb)

undefined4 FUN_0c2b2178(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puStack_40;
  char cStack_3c;
  undefined1 auStack_38 [20];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  puStack_40 = auStack_38;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0c29e2c0(puStack_40,8000000);
  cStack_3c = '\0';
  FUN_0c2b15bc(&puStack_40,param_1,&uStack_c);
  puVar1 = puStack_40;
  if (cStack_3c == '\0') {
    iVar2 = FUN_0c29e4f4(puStack_40);
    if (iVar2 == 0) {
      uVar3 = (*pcRam200d300c)(0x2ccef414);
    }
    else {
      uVar3 = FUN_0c29e4d4(puVar1);
    }
  }
  else {
    FUN_0c29e2d8(puStack_40);
  }
  return uVar3;
}


