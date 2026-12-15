// FUN_0c7f2090 @ 0xc7f2090  (thumb)

void FUN_0c7f2090(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 auStack_48 [2];
  undefined1 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  
  puVar3 = *(undefined4 **)(param_1 + 0x114);
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = *puVar3;
    uRam20113b48 = 1;
    FUN_0ca4ef40(6,0,0x2cca65e4,0x2cca65c0,0x2cde95b4,uVar2,*(undefined2 *)(puVar3 + 1));
    FUN_0ca4ef40(6,0,0x2cca661c,0x2cca65c0,0x2cde95b4,uVar2,uRam20113d38,uRam20113d3c);
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    puStack_4c = (undefined4 *)0x0;
    iVar1 = FUN_0c925c80();
    uStack_5c = *(undefined4 *)(iVar1 + 8);
    iVar1 = FUN_0c925c80();
    uStack_58 = *(undefined4 *)(iVar1 + 0x20);
    uStack_50 = 2;
    iVar1 = FUN_0c925c80();
    auStack_48[0] = *(undefined4 *)(iVar1 + 0xc);
    uStack_40 = 2;
    uStack_38 = FUN_0ca9d318(*puVar3);
    iVar1 = FUN_0c925c80();
    uStack_30 = *(undefined4 *)(iVar1 + 0x18);
    uStack_28 = 2;
    uStack_20 = FUN_0ca9d318(*(undefined2 *)(puVar3 + 1));
    puStack_4c = auStack_48;
    (**(code **)(iRam20113d40 + 0x18))
              (uRam20113d44,*(code **)(iRam20113d40 + 0x18),uRam20113d38,uRam20113d3c,&uStack_60);
  }
  return;
}


