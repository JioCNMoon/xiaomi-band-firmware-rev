// FUN_0c9814ec @ 0xc9814ec  (thumb)

int FUN_0c9814ec(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  byte bStack_7d;
  undefined1 uStack_7c;
  byte bStack_7b;
  undefined4 uStack_78;
  byte bStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined2 uStack_70;
  byte bStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined2 uStack_6a;
  byte bStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined2 uStack_64;
  byte bStack_62;
  undefined1 uStack_61;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined2 uStack_5e;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 auStack_5a [2];
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  uStack_73 = param_3;
  uStack_67 = param_3;
  uStack_72 = param_2;
  uStack_6d = 0x7f;
  uStack_61 = 0x7f;
  uStack_60 = 8;
  uStack_78 = 0x203013d;
  uStack_66 = 0x6f;
  uStack_6c = 6;
  piVar2 = *(int **)(param_1 + 0x38);
  uStack_5e = 0x17ff;
  uStack_5b = 0xf0;
  puVar4 = *(ushort **)(*piVar2 + 8);
  uStack_70 = 0x5ff;
  uStack_6a = 0x6eff;
  uStack_71 = (char)*puVar4;
  bStack_74 = (byte)(((uint)*puVar4 << 0x14) >> 0x1c);
  uStack_64 = 0x7ff;
  uStack_6b = (char)puVar4[1];
  bStack_6e = (byte)(((uint)puVar4[1] << 0x11) >> 0x19);
  uStack_65 = (char)puVar4[2];
  bStack_68 = (byte)(((uint)puVar4[2] << 0x14) >> 0x1c);
  uStack_5f = (char)puVar4[3];
  uStack_5c = (char)puVar4[4];
  puVar5 = &uStack_78;
  bStack_62 = (byte)(((uint)puVar4[3] << 0x11) >> 0x19);
  while( true ) {
    uVar1 = *(undefined1 *)puVar5;
    uStack_58 = *(undefined4 *)(piVar2[1] + 8);
    uStack_54 = *(undefined2 *)(piVar2[1] + 4);
    uStack_4c = 1;
    uStack_52 = 0x40;
    uStack_40 = *(undefined4 *)(piVar2[1] + 8);
    uStack_3c = *(undefined2 *)(piVar2[1] + 4);
    uStack_3a = 1;
    pbStack_38 = &bStack_7d;
    uStack_34 = 1;
    uStack_7c = uVar1;
    puStack_50 = &uStack_7c;
    iVar3 = FUN_0c9810f0(param_1,&uStack_58,2);
    if (iVar3 < 0) {
      FUN_0c983d6c(0x2ce0f48c,0x2cceed98);
      return iVar3;
    }
    bStack_7d = bStack_7d & ~*(byte *)((int)puVar5 + 2) |
                *(byte *)((int)puVar5 + 2) & *(byte *)((int)puVar5 + 1);
    iVar3 = *(int *)(*(int *)(param_1 + 0x38) + 4);
    uStack_58 = *(undefined4 *)(iVar3 + 8);
    uStack_54 = *(undefined2 *)(iVar3 + 4);
    uStack_4c = 2;
    uStack_52 = 0;
    uStack_7c = uVar1;
    bStack_7b = bStack_7d;
    puStack_50 = &uStack_7c;
    iVar3 = FUN_0c9810f0(param_1,&uStack_58,1);
    puVar5 = (undefined4 *)((int)puVar5 + 3);
    if (iVar3 < 0) break;
    if ((undefined4 *)auStack_5a == puVar5) {
      return 0;
    }
    piVar2 = *(int **)(param_1 + 0x38);
  }
  FUN_0c983d6c(0x2ce0f48c,0x2ccef65c);
  return iVar3;
}


