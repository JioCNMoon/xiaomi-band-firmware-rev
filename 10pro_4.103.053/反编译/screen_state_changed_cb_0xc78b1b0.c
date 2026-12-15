// screen_state_changed_cb @ 0xc78b1b0  (thumb)

void screen_state_changed_cb(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *param_1;
  iVar3 = param_1[1];
  iVar2 = *(int *)(*(int *)(iVar3 + 0x50) + 8);
  switch(*(undefined2 *)(iVar4 + 0x48)) {
  case 0x205:
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0x6c);
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x68);
    return;
  default:
    goto LAB_0c78b1e8;
  case 0x208:
    if ((2 < iVar2 - 1U) && (iVar2 != 0xb)) {
      return;
    }
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(uint *)(iVar4 + 0x10) = (uint)*(ushort *)(iVar3 + 0x78);
    return;
  case 0x20a:
    if (iVar2 != 0xe) {
      return;
    }
    break;
  case 0x20b:
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(uint *)(iVar4 + 0x10) = (uint)*(byte *)(iVar3 + 0x137);
    return;
  case 0x20c:
    if (iVar2 != 0xd) {
      return;
    }
    break;
  case 0x20e:
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(uint *)(iVar4 + 0x10) = (uint)*(ushort *)(iVar3 + 0x13c);
    return;
  case 0x20f:
    *(undefined4 *)(iVar4 + 0xc) = 0;
    uVar5 = (uint)*(ushort *)(iVar3 + 0x247);
    if (uVar5 == 0) {
      return;
    }
    goto code_r0x0c78b1e6;
  case 0x210:
    *(undefined4 *)(iVar4 + 0xc) = 0;
    uVar1 = *(ushort *)(iVar3 + 0x24b);
    goto joined_r0x0c78b1e4;
  case 0x211:
    *(undefined4 *)(iVar4 + 0xc) = 0;
    uVar1 = *(ushort *)(iVar3 + 0x249);
joined_r0x0c78b1e4:
    uVar5 = (uint)uVar1;
    if (uVar5 != 0) {
code_r0x0c78b1e6:
      *(uint *)(iVar4 + 0x10) = uVar5;
    }
    goto LAB_0c78b1e8;
  }
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x13c);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar3 + 0x138);
LAB_0c78b1e8:
  return;
}


