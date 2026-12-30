// hal_dma_get_cur_src_addr @ 0xc491c70  (thumb)

void hal_dma_get_cur_src_addr(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == (byte *)0x0) {
    return;
  }
code_r0x0c491c7a:
  if (1 < *(int *)(param_2 + 8)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x11c);
  if (0x400 < iVar2) {
    return;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  uVar3 = *param_2 - 1;
  switch(*param_2) {
  case 1:
  case 2:
  case 3:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x44:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
    pbVar1 = *(byte **)(param_2 + 0xc);
    break;
  case 4:
    pbVar1 = *(byte **)(param_2 + 0xc);
    uVar3 = *(int *)(param_1 + 0x144) + 1;
    *(uint *)(param_1 + 0x144) = uVar3;
    break;
  default:
    goto LAB_0c491cf4;
  case 7:
  case 8:
  case 0x33:
    param_2 = *(byte **)(param_2 + 0x10);
    goto joined_r0x0c491cf2;
  case 0x23:
  case 0x24:
    pbVar1 = *(byte **)(param_2 + 0xc);
    uVar3 = (uint)*pbVar1;
    if (uVar3 == 5) {
      uVar3 = *(int *)(param_1 + 0x138) + 1;
      *(uint *)(param_1 + 0x138) = uVar3;
    }
    break;
  case 0x2c:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
    param_2 = *(byte **)(param_2 + 0xc);
joined_r0x0c491cf2:
    if (param_2 == (byte *)0x0) {
LAB_0c491cf4:
      return;
    }
    goto code_r0x0c491c7a;
  }
  iVar2 = iVar2 + 1;
  *(int *)(param_1 + 0x11c) = iVar2;
  hal_dma_get_cur_src_addr(param_1,pbVar1,iVar2,uVar3,param_4);
  hal_dma_get_cur_src_addr(param_1,*(undefined4 *)(param_2 + 0x10));
  *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + -1;
  return;
}


