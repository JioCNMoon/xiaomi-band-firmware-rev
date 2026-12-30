// FUN_0c40bbcc @ 0xc40bbcc  (thumb)

uint FUN_0c40bbcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack00000000;
  uint uStack00000004;
  
  if (param_1 == 0) {
    uVar4 = 4;
  }
  else if (*(char *)(param_1 + 0x95e) == '\x01') {
    uVar4 = 0;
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
    if ((uVar4 < *(ushort *)(iVar2 + 0x740)) &&
       ((int)((uint)*(ushort *)(iVar2 + 0x740) - (uint)*(ushort *)(iVar2 + 0x1c)) < 0x19)) {
      for (; uVar4 = uVar4 & 0xffff, uVar4 <= *(ushort *)(*(int *)(param_1 + 0xe08) + 0x740);
          uVar4 = uVar4 + 1) {
        uStack00000000 = 0x2c75e582;
        uStack00000004 = uVar4 - 1;
        city_list_create(4,0x2c75e582,0x2c763e5a,0x45);
        *(undefined1 *)(*(int *)(param_1 + 0xe08) + (uVar4 - 1) + 0x38) = 1;
      }
    }
    iVar2 = *(int *)(param_1 + 0xe08);
    if ((iVar2 == 0) || (*(byte *)(iVar2 + 0x748) == 0)) {
      uVar4 = 4;
    }
    else {
      uVar4 = (uint)*(byte *)((*(byte *)(iVar2 + 0x748) - 1) * 0xc + iVar2 + 0x74c);
      uStack00000000 = 0x2c75e582;
      uStack00000004 = uVar4;
      city_list_create(4,0x2c75e582,0x2c763e69,0x45);
    }
    uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0xe08) + 0x740);
    if (uVar3 != 0) {
      uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0xe08) + uVar3 + 0x37);
      uStack00000000 = 0x2c75e582;
      uStack00000004 = uVar4;
      city_list_create(4,0x2c75e582,0x2c763e81,0x45);
      if (uVar4 < 2) {
        uVar4 = 1;
        iVar2 = *(int *)(param_1 + 0xe08);
        *(undefined4 *)(iVar2 + 0x28) = param_3;
        *(undefined4 *)(iVar2 + 0x2c) = param_4;
      }
      else if (uVar4 != 2) {
        uVar4 = 3;
      }
    }
  }
  return uVar4;
}


