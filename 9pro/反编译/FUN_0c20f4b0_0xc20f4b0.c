// FUN_0c20f4b0 @ 0xc20f4b0  (thumb)

void FUN_0c20f4b0(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined2 uStack_68;
  short sStack_5e;
  short sStack_5c;
  undefined1 auStack_4c [4];
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined1 uStack_44;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined *puStack_2c;
  
  sVar1 = *(short *)(param_3 + 0x14) +
          ((short)((*(short *)(param_3 + 0x18) + 1) - *(short *)(param_3 + 0x14)) >> 1);
  sVar2 = *(short *)(param_3 + 0x16) +
          ((short)((*(short *)(param_3 + 0x1a) + 1) - *(short *)(param_3 + 0x16)) >> 1);
  FUN_0c3ba874(auStack_6c);
  uStack_68 = 0x33;
  sStack_5e = sVar1;
  sStack_5c = sVar2;
  func_0x0c4349c0(auStack_4c,0,0x2c);
  puStack_38 = &UNK_0c43b139;
  uStack_48 = (undefined2)param_2;
  puStack_2c = &UNK_0c43b1dd;
  uStack_46 = (undefined2)param_1;
  uStack_44 = 3;
  puStack_34 = auStack_6c;
  FUN_0c3ca7b4(auStack_4c);
  uStack_70 = CONCAT22(sVar2,sVar1);
  (**(code **)(iRam200a1d40 + 0x2c))(0x100000,uStack_70);
  if ((param_1 != 0x16) || ((param_2 != 0x20 && (param_2 != 0x2c)))) {
    FUN_0c219344();
  }
  return;
}


