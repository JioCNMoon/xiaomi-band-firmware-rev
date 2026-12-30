// FUN_0c2a4650 @ 0xc2a4650  (thumb)

void FUN_0c2a4650(int param_1)

{
  short sVar1;
  short sVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  short sStack_c8;
  short sStack_c6;
  short sStack_c4;
  short sStack_c2;
  short sStack_c0;
  short sStack_be;
  short sStack_bc;
  short sStack_ba;
  undefined2 auStack_b8 [2];
  undefined4 uStack_b4;
  undefined2 auStack_68 [2];
  undefined4 uStack_64;
  
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  if (((puVar5 != (undefined4 *)0x0) && ((int)puVar5[0x10] < 0x100)) && (puVar5[2] == 3)) {
    puVar3 = (ushort *)puVar5[3];
    iVar4 = (puVar3[2] + 1) - (uint)*puVar3;
    sVar1 = (*puVar3 - 5) + (short)((int)(short)iVar4 - (iVar4 * 0x10000 >> 0x1f) >> 1);
    iVar4 = (puVar3[3] + 1) - (uint)puVar3[1];
    sVar2 = (puVar3[1] - 5) + (short)((int)(short)iVar4 - (iVar4 * 0x10000 >> 0x1f) >> 1);
    _sStack_c0 = CONCAT22(sVar2,sVar1);
    _sStack_bc = CONCAT22(sVar2 + 9,sVar1 + 9);
    func_0x0c4349c0(auStack_68,0,0x50);
    long_label(auStack_68);
    auStack_68[0] = 0x7fff;
    uStack_64 = 0xff00dcc7;
    inquire_list_num(*puVar5,auStack_68,&sStack_c0);
    puVar3 = (ushort *)puVar5[3];
    iVar4 = (puVar3[2] + 1) - (uint)*puVar3;
    sVar1 = (*puVar3 - 2) + (short)((int)(short)iVar4 - (iVar4 * 0x10000 >> 0x1f) >> 1);
    iVar4 = (puVar3[3] + 1) - (uint)puVar3[1];
    sVar2 = (puVar3[1] - 2) + (short)((int)(short)iVar4 - (iVar4 * 0x10000 >> 0x1f) >> 1);
    _sStack_c8 = CONCAT22(sVar2,sVar1);
    _sStack_c4 = CONCAT22(sVar2 + 3,sVar1 + 3);
    func_0x0c4349c0(auStack_b8,0,0x50);
    long_label(auStack_b8);
    auStack_b8[0] = 0x7fff;
    uStack_b4 = 0xff1f1f1f;
    inquire_list_num(*puVar5,auStack_b8,&sStack_c8);
  }
  return;
}


