// FUN_0c55e90c @ 0xc55e90c  (thumb)

uint FUN_0c55e90c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_88 [32];
  int iStack_68;
  int iStack_64;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  
  func_0x0c596e18(auStack_88,0,0x68);
  iVar1 = FUN_0ca29b30(*(undefined4 *)(param_1 + 4),auStack_88);
  if ((iVar1 == 0) &&
     (((iStack_4c != *(int *)(param_1 + 0x84) || iStack_50 != *(int *)(param_1 + 0x80) ||
       (iStack_48 != *(int *)(param_1 + 0x88))) ||
      (iStack_64 != *(int *)(param_1 + 0x94) || iStack_68 != *(int *)(param_1 + 0x90))))) {
    FUN_0c55d830(param_1);
    *(int *)(param_1 + 0x88) = iStack_48;
    *(int *)(param_1 + 0x80) = iStack_50;
    *(int *)(param_1 + 0x84) = iStack_4c;
    *(int *)(param_1 + 0x90) = iStack_68;
    *(int *)(param_1 + 0x94) = iStack_64;
  }
  switch(param_3) {
  case 1:
    uVar2 = (uint)*(ushort *)(param_1 + 8);
    break;
  case 2:
    uVar2 = (uint)*(byte *)(param_1 + 10);
    break;
  case 3:
    uVar2 = (uint)*(byte *)(param_1 + 0xb);
    break;
  case 4:
    uVar2 = (uint)*(byte *)(param_1 + 0xc);
    break;
  case 5:
    uVar2 = (uint)*(byte *)(param_1 + 0xd);
    break;
  case 6:
    uVar2 = (uint)*(byte *)(param_1 + 0xe);
    break;
  case 7:
    uVar2 = (uint)*(byte *)(param_1 + 0xf);
    break;
  case 8:
    uVar2 = *(uint *)(param_1 + 0x14);
    break;
  case 9:
    uVar2 = (uint)*(byte *)(param_1 + 0x18);
    break;
  case 10:
    uVar2 = *(uint *)(param_1 + 0x1c);
    break;
  case 0xb:
    uVar2 = *(uint *)(param_1 + 0x20);
    break;
  case 0xc:
    uVar2 = *(uint *)(param_1 + 0x24);
    break;
  case 0xd:
    uVar2 = *(uint *)(param_1 + 0x28);
    break;
  case 0xe:
    uVar2 = *(uint *)(param_1 + 0x2c);
    break;
  case 0xf:
    uVar2 = *(uint *)(param_1 + 0x30);
    break;
  case 0x10:
    uVar2 = *(uint *)(param_1 + 0x34);
    break;
  case 0x11:
    uVar2 = *(uint *)(param_1 + 0x38);
    break;
  case 0x12:
    uVar2 = *(uint *)(param_1 + 0x3c);
    break;
  case 0x13:
    uVar2 = *(uint *)(param_1 + 0x40);
    break;
  case 0x14:
    uVar2 = *(uint *)(param_1 + 0x44);
    break;
  case 0x15:
    uVar2 = *(uint *)(param_1 + 0x48);
    break;
  case 0x16:
    uVar2 = *(uint *)(param_1 + 0x10);
    break;
  case 0x17:
    uVar2 = *(uint *)(param_1 + 0x54);
    break;
  case 0x18:
    uVar2 = (uint)*(byte *)(param_1 + 0x50);
    break;
  case 0x19:
    uVar2 = (uint)*(byte *)(param_1 + 0x58);
    break;
  case 0x1a:
    uVar2 = *(uint *)(param_1 + 0x5c);
    break;
  case 0x1b:
    uVar2 = *(uint *)(param_1 + 0x60);
    break;
  case 0x1c:
    uVar2 = *(uint *)(param_1 + 100);
    break;
  case 0x1d:
    uVar2 = *(uint *)(param_1 + 0x68);
    break;
  case 0x1e:
    uVar2 = (uint)*(byte *)(param_1 + 0x6c);
    break;
  case 0x1f:
    uVar2 = *(uint *)(param_1 + 0x70);
    break;
  case 0x20:
    uVar2 = (uint)*(byte *)(param_1 + 0x74);
    break;
  default:
    FUN_0ca4ef40(4,0,0x2cc2f738,0x2cc2ef2c,param_3);
    uVar2 = 0;
    break;
  case 0x22:
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  if (((int)(uint)(uVar2 < param_5) <= -param_6) &&
     ((int)(uint)(param_5 + 0x1517f < uVar2) <= (int)(param_6 + (uint)(0xfffeae80 < param_5)))) {
    FUN_0c55e764(param_1);
    switch(param_2) {
    case 1:
      return (uint)*(ushort *)(param_1 + 8);
    case 2:
      return (uint)*(byte *)(param_1 + 10);
    case 3:
      return (uint)*(byte *)(param_1 + 0xb);
    case 4:
      return (uint)*(byte *)(param_1 + 0xc);
    case 5:
      return (uint)*(byte *)(param_1 + 0xd);
    case 6:
      return (uint)*(byte *)(param_1 + 0xe);
    case 7:
      return (uint)*(byte *)(param_1 + 0xf);
    case 8:
      return *(uint *)(param_1 + 0x14);
    case 9:
      return (uint)*(byte *)(param_1 + 0x18);
    case 10:
      return *(uint *)(param_1 + 0x1c);
    case 0xb:
      return *(uint *)(param_1 + 0x20);
    case 0xc:
      return *(uint *)(param_1 + 0x24);
    case 0xd:
      return *(uint *)(param_1 + 0x28);
    case 0xe:
      return *(uint *)(param_1 + 0x2c);
    case 0xf:
      return *(uint *)(param_1 + 0x30);
    case 0x10:
      return *(uint *)(param_1 + 0x34);
    case 0x11:
      return *(uint *)(param_1 + 0x38);
    case 0x12:
      return *(uint *)(param_1 + 0x3c);
    case 0x13:
      return *(uint *)(param_1 + 0x40);
    case 0x14:
      return *(uint *)(param_1 + 0x44);
    case 0x15:
      return *(uint *)(param_1 + 0x48);
    case 0x16:
      return *(uint *)(param_1 + 0x10);
    case 0x17:
      return *(uint *)(param_1 + 0x54);
    case 0x18:
      return (uint)*(byte *)(param_1 + 0x50);
    case 0x19:
      return (uint)*(byte *)(param_1 + 0x58);
    case 0x1a:
      return *(uint *)(param_1 + 0x5c);
    case 0x1b:
      return *(uint *)(param_1 + 0x60);
    case 0x1c:
      return *(uint *)(param_1 + 100);
    case 0x1d:
      return *(uint *)(param_1 + 0x68);
    case 0x1e:
      return (uint)*(byte *)(param_1 + 0x6c);
    case 0x1f:
      return *(uint *)(param_1 + 0x70);
    case 0x20:
      return (uint)*(byte *)(param_1 + 0x74);
    default:
      FUN_0ca4ef40(4,0,0x2cc2f738,0x2cc2ef2c);
      return 0;
    case 0x22:
      return *(uint *)(param_1 + 0x78);
    }
  }
  return 0;
}


