// FUN_0c06a4bc @ 0xc06a4bc  (thumb)

int FUN_0c06a4bc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_38 [4];
  undefined1 auStack_28 [20];
  
  puVar5 = auStack_38;
  puVar6 = (undefined4 *)0x2c5e493c;
  do {
    uVar1 = *puVar6;
    uVar4 = puVar6[1];
    puVar6 = puVar6 + 2;
    *puVar5 = uVar1;
    puVar5[1] = uVar4;
    puVar5 = puVar5 + 2;
  } while (puVar6 != (undefined4 *)0x2c5e494c);
  func_0x0c4349c0(auStack_28,0);
  iVar2 = FUN_0c06a4a0(auStack_38);
  if (iVar2 < 0) {
    iVar3 = 0;
  }
  else {
    FUN_0c2ffe00(auStack_38);
    iVar3 = FUN_0c064e74(iVar2,0x2c5e4338);
    if (iVar3 == 0) {
      FUN_0c2fdba4(iVar2);
    }
  }
  return iVar3;
}


