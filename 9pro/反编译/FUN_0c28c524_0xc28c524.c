// FUN_0c28c524 @ 0xc28c524  (thumb)

void FUN_0c28c524(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined *puStack_20;
  undefined *puStack_14;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    auStack_34[0] = 1;
    iVar1 = weatherCurrentWindSpeed(0x2c6c44c9,0x2c6c472b,auStack_34);
    if (iVar1 == 1) goto LAB_0c28c54e;
    uVar3 = 0x2c6c596b;
    uVar2 = 0x2c6c4744;
  }
  else {
    auStack_34[0] = 2;
    iVar1 = weatherCurrentWindSpeed(0x2c6c44c9,0x2c6c46d2,auStack_34,1);
    if (iVar1 == 1) goto LAB_0c28c54e;
    uVar3 = 0x2c6c5a0d;
    uVar2 = 0x2c6c46f1;
  }
  FUN_0c06b0e8(3,uVar2,0x2c69d82e,uVar3);
LAB_0c28c54e:
  func_0x0c4349c0(auStack_34,0,0x2c);
  uStack_30 = 0x20002;
  puStack_20 = &UNK_0c436481;
  puStack_14 = &UNK_0c436481;
  uStack_2c = 9;
  FUN_0c3ca7b4(auStack_34);
  uStack_30 = 0x20003;
  FUN_0c3cd6a8(auStack_34);
  return;
}


