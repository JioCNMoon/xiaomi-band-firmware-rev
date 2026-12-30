// FUN_0c5d3dac @ 0xc5d3dac  (thumb)

void FUN_0c5d3dac(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_70 [4];
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uVar1 = FUN_0c5cf05c();
  if ((uVar1 & 0x1c) == 4) {
    FUN_0c130d20(6,0x2cbf58a8,0x2cbb23e4,0x2cd41c2c);
    if ((uVar1 & 0x60) != 0x20) goto LAB_0c5d3dfc;
  }
  else if ((uVar1 & 0x60) != 0x20) {
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    iVar2 = FUN_0c5d013c(puVar3);
    if (iVar2 == 0) {
      return;
    }
    func_0x0c4c8980(auStack_70,0,0x60);
    uStack_6c = (undefined1)iVar2;
    uStack_68 = *puVar3;
    uStack_64 = puVar3[1];
    uStack_60 = puVar3[2];
    uStack_5c = puVar3[3];
    uStack_58 = puVar3[4];
    uStack_54 = puVar3[5];
    uStack_50 = puVar3[6];
    uStack_4c = puVar3[7];
    uStack_48 = puVar3[8];
    uStack_44 = puVar3[9];
    uStack_40 = puVar3[10];
    uStack_3c = puVar3[0xb];
    uStack_38 = puVar3[0xc];
    FUN_0c5d2d98(0x430005,0,0,auStack_70);
    return;
  }
  FUN_0c130d20(6,0x2cbf5888,0x2cbb23e4,0x2cd41c2c);
LAB_0c5d3dfc:
  FUN_0c130d20(6,0x2cbf58cc,0x2cbb23e4,0x2cd41c2c);
  return;
}


