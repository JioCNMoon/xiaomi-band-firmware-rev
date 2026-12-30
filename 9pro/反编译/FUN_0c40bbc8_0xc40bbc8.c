// FUN_0c40bbc8 @ 0xc40bbc8  (thumb)

byte FUN_0c40bbc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    bVar3 = 4;
  }
  else if (*(char *)(param_1 + 0x95e) == '\x01') {
    bVar3 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xe08);
    if ((*(short *)(iVar2 + 0x1c) == 0) && (5 < *(ushort *)(iVar2 + 0x740))) {
      *(undefined4 *)(iVar2 + 0x20) = param_3;
      *(undefined4 *)(iVar2 + 0x24) = param_4;
      *(undefined2 *)(*(int *)(param_1 + 0xe08) + 0x1c) =
           *(undefined2 *)(*(int *)(param_1 + 0xe08) + 0x740);
      uVar1 = *(short *)(*(int *)(param_1 + 0xe08) + 0x1c) - 5;
      while( true ) {
        iVar2 = *(int *)(param_1 + 0xe08);
        if (*(ushort *)(iVar2 + 0x1c) <= uVar1) break;
        *(char *)(iVar2 + 0x1a) = *(char *)(iVar2 + 0x1a) + '\x01';
        uVar1 = uVar1 + 1;
      }
    }
    iVar2 = *(int *)(param_1 + 0xe08);
    uVar4 = (uint)*(byte *)(iVar2 + 0x1a) + (uint)*(ushort *)(iVar2 + 0x1c);
    uVar6 = param_4;
    if ((uVar4 < *(ushort *)(iVar2 + 0x740)) &&
       (uVar5 = param_3,
       (int)((uint)*(ushort *)(iVar2 + 0x740) - (uint)*(ushort *)(iVar2 + 0x1c)) < 0x19)) {
      for (; uVar4 = uVar4 & 0xffff, uVar4 <= *(ushort *)(*(int *)(param_1 + 0xe08) + 0x740);
          uVar4 = uVar4 + 1) {
        city_list_create(4,0x2c75e582,0x2c763e5a,0x45,0x2c75e582,uVar4 - 1,uVar5,uVar6);
        *(undefined1 *)(*(int *)(param_1 + 0xe08) + (uVar4 - 1) + 0x38) = 1;
      }
    }
    iVar2 = *(int *)(param_1 + 0xe08);
    if ((iVar2 == 0) || (uVar4 = (uint)*(byte *)(iVar2 + 0x748), uVar4 == 0)) {
      bVar3 = 4;
    }
    else {
      bVar3 = *(byte *)((uVar4 - 1) * 0xc + iVar2 + 0x74c);
      city_list_create(4,0x2c75e582,0x2c763e69,0x45,0x2c75e582,bVar3,uVar4,uVar6);
    }
    iVar2 = *(int *)(param_1 + 0xe08);
    uVar4 = (uint)*(ushort *)(iVar2 + 0x740);
    if (uVar4 != 0) {
      bVar3 = *(byte *)(iVar2 + uVar4 + 0x37);
      city_list_create(4,0x2c75e582,0x2c763e81,0x45,0x2c75e582,bVar3,uVar4,
                       *(undefined1 *)(iVar2 + 0x1a));
      if (bVar3 < 2) {
        bVar3 = 1;
        iVar2 = *(int *)(param_1 + 0xe08);
        *(undefined4 *)(iVar2 + 0x28) = param_3;
        *(undefined4 *)(iVar2 + 0x2c) = param_4;
      }
      else if (bVar3 != 2) {
        bVar3 = 3;
      }
    }
  }
  return bVar3;
}


