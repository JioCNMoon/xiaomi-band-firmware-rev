// insert_sort @ 0xc3f4cf8  (thumb)

void insert_sort(int param_1,undefined4 param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  
  switch(param_2) {
  case 5:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 8);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) << 3);
    func_0x0c46c3fc(param_1,iVar1,*puVar3,puVar3[1],5,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x16);
    if (*(short *)(puVar3 + 4) != 0) {
      do {
        func_0x0c4349c0(iVar1 + (uint)uVar2 * 0x10,0,0x10);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(puVar3 + 4));
    }
    break;
  case 6:
  case 0xb:
  case 0xd:
  case 0xe:
    func_0x0c18b3e0(2,0x2c75c53c,0x2c75c518,0x49,0x2c75c53c);
    return;
  case 7:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 3);
    func_0x0c46c3fc(param_1,iVar1,*puVar3,puVar3[1],7,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x16);
    if (*(short *)(puVar3 + 4) != 0) {
      do {
        func_0x0c4349c0(iVar1 + (uint)uVar2 * 6,0,6);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(puVar3 + 4));
    }
    break;
  case 8:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x14);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 3);
    func_0x0c46c3fc(param_1,iVar1,*puVar3,puVar3[1],8,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x16);
    if (*(short *)(puVar3 + 4) != 0) {
      do {
        func_0x0c4349c0(iVar1 + (uint)uVar2 * 6,0,6);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(puVar3 + 4));
    }
    break;
  case 9:
    puVar3 = *(undefined4 **)(param_1 + 0x24);
    FUN_0c3f1060(param_1,9,puVar3,puVar3);
    break;
  case 10:
    puVar3 = *(undefined4 **)(param_1 + 0x28);
    FUN_0c3f1060(param_1,10,puVar3,puVar3);
    break;
  case 0xc:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x1c);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 0xe);
    func_0x0c46c3fc(param_1,iVar1,*puVar3,puVar3[1],0xc,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0)
    ;
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x16);
    if (*(short *)(puVar3 + 4) != 0) {
      do {
        func_0x0c4349c0(iVar1 + (uint)uVar2 * 0x1c,0,0x1c);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(puVar3 + 4));
    }
    break;
  case 0xf:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x20);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) << 2);
    func_0x0c46c3fc(param_1,iVar1,*puVar3,puVar3[1],0xf,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0)
    ;
    iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x16);
    if (*(short *)(puVar3 + 4) != 0) {
      do {
        func_0x0c4349c0(iVar1 + (uint)uVar2 * 8,0,8);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(puVar3 + 4));
    }
    break;
  case 0x10:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 3);
    func_0x0c46c3fc(param_1,iVar1,*puVar3,puVar3[1],0x10,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0
                   );
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x16);
    if (*(short *)(puVar3 + 4) != 0) {
      do {
        func_0x0c4349c0(iVar1 + (uint)uVar2 * 6,0,6);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(puVar3 + 4));
    }
    break;
  case 0x11:
    puVar3 = *(undefined4 **)(param_1 + 0x2c);
    FUN_0c3f1060(param_1,0x11,puVar3,puVar3);
    break;
  case 0x12:
    puVar3 = *(undefined4 **)(param_1 + 0x30);
    FUN_0c3f1060(param_1,0x12,puVar3,puVar3);
    break;
  case 0x13:
    puVar3 = *(undefined4 **)(param_1 + 0x34);
    FUN_0c3f1060(param_1,0x13,puVar3,puVar3);
    break;
  case 0x14:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 3);
    func_0x0c46c3fc(param_1,iVar1,*puVar3,puVar3[1],0x14,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0
                   );
    iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 0x16);
    if (*(short *)(puVar3 + 4) != 0) {
      do {
        func_0x0c4349c0(iVar1 + (uint)uVar2 * 6,0,6);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(puVar3 + 4));
    }
    break;
  default:
    uVar2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 4);
    iVar1 = (int)(short)(*(short *)((int)puVar3 + 0x12) * 5);
    func_0x0c46c3fc(param_1,iVar1,*puVar3,puVar3[1],4,iVar1,*(undefined4 *)((int)puVar3 + 0x16),0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x16);
    if (*(short *)(puVar3 + 4) != 0) {
      do {
        func_0x0c4349c0(iVar1 + (uint)uVar2 * 10,0,10);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(puVar3 + 4));
    }
  }
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  *(undefined1 *)puVar3 = 0;
  *(undefined1 *)((int)puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 3) = 0;
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  *(undefined1 *)((int)puVar3 + 6) = 0;
  *(undefined1 *)((int)puVar3 + 7) = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 9) = 0;
  *(undefined1 *)((int)puVar3 + 10) = 0;
  *(undefined1 *)((int)puVar3 + 0xb) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined1 *)((int)puVar3 + 0xd) = 0;
  *(undefined1 *)((int)puVar3 + 0xe) = 0;
  *(undefined1 *)((int)puVar3 + 0xf) = 0;
  *(undefined1 *)((int)puVar3 + 0x12) = 0;
  *(undefined1 *)((int)puVar3 + 0x13) = 0;
  return;
}


