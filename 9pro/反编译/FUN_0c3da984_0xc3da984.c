// FUN_0c3da984 @ 0xc3da984  (thumb)

void FUN_0c3da984(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined2 uStack_60;
  short sStack_56;
  short sStack_54;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined *puStack_24;
  
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x7f) == 4)) {
    iVar3 = *(int *)(param_2 + 4);
    sVar1 = *(short *)(iVar3 + 0x14) +
            ((short)((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14)) >> 1);
    sVar2 = *(short *)(iVar3 + 0x16) +
            ((short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16)) >> 1);
    FUN_0c3ba874(auStack_64);
    uStack_60 = 0x33;
    sStack_56 = sVar1;
    sStack_54 = sVar2;
    func_0x0c4349c0(auStack_44,0,0x2c);
    uStack_3e = *(undefined2 *)(param_1 + 2);
    puStack_30 = &UNK_0c43b139;
    puStack_24 = &UNK_0c43b1dd;
    uStack_3c = 2;
    puStack_2c = auStack_64;
    FUN_0c3ca850(auStack_44);
    uStack_68 = CONCAT22(sVar2,sVar1);
    (**(code **)(iRam200a1d40 + 0x2c))(0x100000,uStack_68);
  }
  return;
}


