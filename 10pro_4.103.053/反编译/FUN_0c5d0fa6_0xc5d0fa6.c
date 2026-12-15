// FUN_0c5d0fa6 @ 0xc5d0fa6  (thumb)

void FUN_0c5d0fa6(int param_1,uint *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined2 uStack_be;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  byte bStack_90;
  byte bStack_8f;
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  cVar1 = cRam201041c7;
  iVar5 = (int)cRam201041c1;
  if (((cRam201041cb == '\x01') || (cRam201041cc == '\x01')) || (iVar5 = iVar5 + 1, iVar5 != 0)) {
    FUN_0c564b74(param_1 + 0x40,iVar5,*(undefined4 *)(param_1 + 0x80),
                 *(undefined4 *)(param_1 + 0x84),*param_2,param_2 + 6);
    iVar5 = extraout_r1;
  }
  if (cVar1 != -1) {
    FUN_0c564b74(param_1 + 0x44,iVar5,*(undefined4 *)(param_1 + 0x80),
                 *(undefined4 *)(param_1 + 0x84),*param_2,param_2 + 5);
    iVar5 = extraout_r1_00;
  }
  if ((*(char *)(param_1 + 0x90) != '\0') && (*(uint *)(param_1 + 0xa0) <= *param_2)) {
    uVar8 = FUN_0c565094(param_1 + 0x40,iVar5,*(undefined4 *)(param_1 + 0xd8),
                         *(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0x9c),
                         *(uint *)(param_1 + 0xa0) + 0x3c);
    uVar2 = FUN_0c565094(param_1 + 0x44,(int)((ulonglong)uVar8 >> 0x20),
                         *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc),
                         *(undefined4 *)(param_1 + 0x9c),*(int *)(param_1 + 0xa0) + 0x3c);
    func_0x0c596e18(auStack_d0,0,0xa8);
    uStack_bf = *(undefined1 *)(param_1 + 0xd0);
    uStack_c0 = *(undefined1 *)(param_1 + 0xe0);
    uStack_be = 0x101;
    uStack_c8 = *(undefined4 *)(param_1 + 0xd8);
    uStack_c4 = *(undefined4 *)(param_1 + 0xdc);
    uStack_b8 = *(undefined4 *)(param_1 + 0x98);
    uStack_b4 = *(undefined4 *)(param_1 + 0x9c);
    uStack_b0 = *(undefined4 *)(param_1 + 0xa0);
    uStack_ac = *(undefined4 *)(param_1 + 0xa4);
    uStack_a8 = *(undefined4 *)(param_1 + 0xa8);
    uStack_a4 = *(undefined4 *)(param_1 + 0xac);
    uStack_a0 = *(undefined4 *)(param_1 + 0xb0);
    uStack_9c = *(undefined4 *)(param_1 + 0xb4);
    uStack_98 = *(undefined4 *)(param_1 + 0xb8);
    uStack_94 = *(undefined4 *)(param_1 + 0xbc);
    uStack_8c = *(undefined4 *)(param_1 + 0xc4);
    uStack_88 = *(undefined4 *)(param_1 + 200);
    uStack_84 = *(undefined4 *)(param_1 + 0xcc);
    uVar6 = (uint)uRam2ce0a77c;
    uStack_8e = (undefined2)((uint)*(undefined4 *)(param_1 + 0xc0) >> 0x10);
    _bStack_90 = CONCAT11((byte)uVar2 & ~(byte)((int)uVar2 >> 0x1f),
                          (byte)uVar8 & ~((char)((ulonglong)uVar8 >> 0x18) >> 7));
    auStack_d0[0] = 2;
    uVar3 = FUN_0c287554(*(undefined4 *)(param_1 + 0x30),auStack_d0,uVar6);
    if (uVar3 != uVar6) {
      uVar7 = *(undefined4 *)(param_1 + 0x30);
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3c71c,0x2cc30850,0xffffffff,uVar7,*puVar4);
    }
    FUN_0ca4ef40(6,0,0x2cc3c738,0x2cc30850,uStack_c8,uStack_c4,(int)uVar8,uVar2);
    if (*(char *)(param_1 + 0x90) != '\0') {
      *(undefined1 *)(param_1 + 0x90) = 0;
    }
  }
  return;
}


