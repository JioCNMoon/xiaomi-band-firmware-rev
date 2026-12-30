// FUN_0c2ee2e8 @ 0xc2ee2e8  (thumb)

void FUN_0c2ee2e8(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined2 uStack_60;
  short sStack_56;
  short sStack_54;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined *puStack_24;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if (((iVar5 != 0) && (iVar4 = *(int *)(iVar5 + 0x18), iVar4 != 0)) &&
     (*(char *)(param_1 + 8) == '\x04')) {
    uVar1 = *(undefined2 *)(iVar5 + 2);
    sVar2 = *(short *)(iVar4 + 0x14) +
            ((short)((*(short *)(iVar4 + 0x18) + 1) - *(short *)(iVar4 + 0x14)) >> 1);
    sVar3 = *(short *)(iVar4 + 0x16) +
            ((short)((*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16)) >> 1);
    FUN_0c3ba874(auStack_64);
    uStack_60 = 0x33;
    sStack_56 = sVar2;
    sStack_54 = sVar3;
    func_0x0c4349c0(auStack_44,0,0x2c);
    puStack_30 = &UNK_0c43b139;
    puStack_24 = &UNK_0c43b1dd;
    uStack_3e = uVar1;
    puStack_2c = auStack_64;
    FUN_0c3ca850(auStack_44);
    uStack_68 = CONCAT22(sVar3,sVar2);
    (**(code **)(iRam200a1d40 + 0x2c))(0x10000,uStack_68);
  }
  return;
}


