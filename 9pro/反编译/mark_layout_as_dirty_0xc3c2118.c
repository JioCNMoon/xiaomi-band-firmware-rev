// mark_layout_as_dirty @ 0xc3c2118  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mark_layout_as_dirty(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  if (*(short *)(param_1 + 0x2d8) == 0) {
    cVar1 = *(char *)(param_1 + 0x2d6);
  }
  else {
    cVar1 = (char)*(short *)(param_1 + 0x2d8);
  }
  iVar4 = FUN_0c1ba7f6(param_1,0);
  iVar4 = (int)*(short *)(iVar4 + 8);
  if (cVar1 == '\x03') {
    uVar6 = FUN_0c486004(iVar4 << 1);
    uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fe99999);
    uVar7 = FUN_0c486004(iVar4);
    uVar6 = FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    iVar4 = FUN_0c434ef0(param_1);
    uVar7 = FUN_0c486004(iVar4 << 1);
    FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                 (int)((ulonglong)uVar6 >> 0x20));
    sVar3 = FUN_0c486638();
    iVar4 = (int)sVar3;
  }
  FUN_0c1b916c(param_1,iVar4);
  func_0x0c4349c0(auStack_40,0,0x28);
  puStack_3c = &UNK_0c43baf5;
  puStack_38 = &UNK_0c44288d;
  puStack_34 = &UNK_0c442979;
  puStack_2c = &UNK_0c43bafd;
  puStack_28 = &UNK_0c43bb07;
  uStack_24 = _set_flex_flow;
  FUN_0c3bdbf8(param_1,auStack_40);
  FUN_0c1bc880(param_1);
  FUN_0c434002(param_1,0);
  FUN_0c43401c(param_1,0);
  FUN_0c3c1f72(param_1,1);
  is_layout_positioned(param_1,7);
  iVar4 = (*(ushort *)(param_1 + 0x1a) + 1) - (uint)*(ushort *)(param_1 + 0x16);
  uVar2 = (undefined2)((uint)(((int)(short)iVar4 - (iVar4 * 0x10000 >> 0x1f)) * 0x8000) >> 0x10);
  *(undefined2 *)(param_1 + 0xa2) = uVar2;
  *(undefined2 *)(param_1 + 0xa4) = uVar2;
  FUN_0c1c2f4a(param_1,0);
  FUN_0c1c2f3a(param_1,0xffff0000,0);
  if ((*(char *)(param_1 + 0x92) == '\x01') &&
     (*(undefined2 *)(param_1 + 0x9c) = 0x80, *(short *)(param_1 + 0x98) != 0)) {
    *(undefined1 *)(param_1 + 0xb5) = 0;
    *(undefined2 *)(param_1 + 0xc4) = 0;
    *(undefined2 *)(param_1 + 0xb6) = 0x80;
    *(undefined2 *)(param_1 + 0xb8) = *(undefined2 *)(param_1 + 0xa2);
    FUN_0c3be0e4(param_1);
  }
  if (0 < *(short *)(param_1 + 0x2dc)) {
    *(short *)(param_1 + 0xb2) = *(short *)(param_1 + 0x2dc);
  }
  bVar5 = *(byte *)(param_1 + 0x2de);
  if (bVar5 != 0) {
    if (99 < bVar5) {
      bVar5 = 100;
    }
    *(byte *)(param_1 + 0xb4) = bVar5;
  }
  is_group_def(param_1);
  return;
}


