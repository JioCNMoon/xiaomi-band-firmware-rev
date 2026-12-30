// FUN_0c440948 @ 0xc440948  (thumb)

void FUN_0c440948(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0c130d20(4,0x2cb96088,0x2cb7416c,0x2cd1ead4,cRam2010fd9c);
  FUN_0c2239dc(0x2010fd00);
  if (iRam2010fcf8 != 0) {
    func_0x0c4c7ba8();
  }
  SeApi_Set_DefaulCard_lower_layer(0x2cb7416c);
  uRam2010fd9d = 0;
  uVar1 = FUN_0c4402b8();
  FUN_0c43eb10(uVar1,8);
  if (cRam2010fd9c == '\x01') {
    FUN_0c4033fc(0x260000);
    puVar2 = (undefined4 *)FUN_0c1349c4(uVar1);
    iVar3 = func_0x0c4c8fb0(uRam2010fd90);
    if (iVar3 != 0) {
      func_0x0c4c8d60(uRam2010fd90,0x2cb2a444,puVar2[2],puVar2[1],*puVar2);
    }
  }
  FUN_0c43f304(uVar1);
  return;
}


