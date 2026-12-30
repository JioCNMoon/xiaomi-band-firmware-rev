// FUN_0c329708 @ 0xc329708  (thumb)

undefined4 FUN_0c329708(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  byte bVar3;
  undefined6 uVar4;
  
  uVar4 = FUN_0c3272b0(*param_1);
  iVar1 = FUN_0c329064();
  if (iVar1 == 2) {
    bVar3 = 3;
  }
  else {
    if (iVar1 == 3) {
      return 0;
    }
    if (iVar1 == 1) {
      bVar3 = 2;
    }
    else {
      bVar3 = 1;
    }
  }
  if (*(byte *)((int)uVar4 + 0x2e) < bVar3) {
    return 0;
  }
  iVar1 = FUN_0c071170(0x14);
  func_0x0c4349c0(iVar1,0,0x14);
  func_0x0c4349f0(iVar1,(int)uVar4 + 0x20,8);
  *(undefined **)(iVar1 + 8) = &UNK_0c3af6f1;
  puVar2 = (undefined2 *)FUN_0c071170(4);
  func_0x0c4349c0(puVar2,0,4);
  *puVar2 = (short)((uint6)uVar4 >> 0x20);
  puVar2[1] = param_1[1];
  *(undefined2 **)(iVar1 + 0xc) = puVar2;
  *(byte *)(iVar1 + 0x10) = bVar3;
  FUN_0c335308(iVar1);
  return 1;
}


