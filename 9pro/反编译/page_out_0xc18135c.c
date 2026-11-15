// page_out @ 0xc18135c  (thumb)

uint page_out(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  switch(param_2) {
  case 1:
    uVar1 = (uint)*(ushort *)(param_1 + 8);
    break;
  case 2:
    uVar1 = (uint)*(byte *)(param_1 + 10);
    break;
  case 3:
    uVar1 = (uint)*(byte *)(param_1 + 0xb);
    break;
  case 4:
    uVar1 = (uint)*(byte *)(param_1 + 0xc);
    break;
  case 5:
    uVar1 = (uint)*(byte *)(param_1 + 0xd);
    break;
  case 6:
    uVar1 = (uint)*(byte *)(param_1 + 0xe);
    break;
  case 7:
    uVar1 = (uint)*(byte *)(param_1 + 0xf);
    break;
  case 8:
    uVar1 = *(uint *)(param_1 + 0x14);
    break;
  case 9:
    uVar1 = (uint)*(byte *)(param_1 + 0x18);
    break;
  case 10:
    uVar1 = *(uint *)(param_1 + 0x1c);
    break;
  case 0xb:
    uVar1 = *(uint *)(param_1 + 0x20);
    break;
  case 0xc:
    uVar1 = *(uint *)(param_1 + 0x24);
    break;
  case 0xd:
    uVar1 = *(uint *)(param_1 + 0x28);
    break;
  case 0xe:
    uVar1 = *(uint *)(param_1 + 0x2c);
    break;
  case 0xf:
    uVar1 = *(uint *)(param_1 + 0x30);
    break;
  case 0x10:
    uVar1 = *(uint *)(param_1 + 0x34);
    break;
  case 0x11:
    uVar1 = *(uint *)(param_1 + 0x38);
    break;
  case 0x12:
    uVar1 = *(uint *)(param_1 + 0x3c);
    break;
  case 0x13:
    uVar1 = *(uint *)(param_1 + 0x40);
    break;
  case 0x14:
    uVar1 = *(uint *)(param_1 + 0x44);
    break;
  case 0x15:
    uVar1 = *(uint *)(param_1 + 0x48);
    break;
  case 0x16:
    uVar1 = *(uint *)(param_1 + 0x10);
    break;
  case 0x17:
    uVar1 = *(uint *)(param_1 + 0x50);
    break;
  case 0x18:
    uVar1 = (uint)*(byte *)(param_1 + 0x4c);
    break;
  case 0x19:
    uVar1 = (uint)*(byte *)(param_1 + 0x54);
    break;
  case 0x1a:
    uVar1 = *(uint *)(param_1 + 0x58);
    break;
  case 0x1b:
    uVar1 = *(uint *)(param_1 + 0x5c);
    break;
  case 0x1c:
    uVar1 = *(uint *)(param_1 + 0x60);
    break;
  case 0x1d:
    uVar1 = *(uint *)(param_1 + 100);
    break;
  case 0x1e:
    uVar1 = (uint)*(byte *)(param_1 + 0x68);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


