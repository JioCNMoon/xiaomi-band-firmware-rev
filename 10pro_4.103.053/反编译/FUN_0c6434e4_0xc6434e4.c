// FUN_0c6434e4 @ 0xc6434e4  (thumb)

int FUN_0c6434e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [12];
  
  iVar2 = FUN_0ca58054(0x2c);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    *(undefined4 *)(iVar2 + 0x10) = param_4;
    *(undefined4 *)(iVar2 + 4) = param_1;
    *(undefined4 *)(iVar2 + 8) = param_2;
    iRam20106890 = iVar2;
    uVar1 = FUN_0c861958();
    *(undefined1 *)(iVar2 + 0x28) = uVar1;
    FUN_0c9005fc(auStack_28,0x18);
    *(undefined1 *)(iVar2 + 0x29) = auStack_28[0];
    uVar3 = FUN_0c8f7330(9,0xc643405,0);
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    uVar3 = FUN_0c8f7330(10,0xc6433ad,0);
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
    uVar3 = FUN_0c8f7330(3,0xc643385,0);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    uVar3 = FUN_0c8ee9e8(0x2cc52754,0xc6434ad,0);
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
    uVar3 = FUN_0c8ee9e8(0x2cc39250,0xc6433e1,0);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  return iVar2;
}


