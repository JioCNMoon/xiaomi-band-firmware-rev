// FUN_0c25f6de @ 0xc25f6de  (thumb)

undefined8 FUN_0c25f6de(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == (byte *)0x0) {
    uVar2 = 0;
    goto LAB_0c25f710;
  }
  switch(param_2) {
  case 0:
    uVar2 = (uint)*param_1;
    break;
  case 1:
    uVar2 = (uint)param_1[1];
    break;
  case 2:
    uVar2 = ((uint)*(ushort *)(param_1 + 0x20) << 0x14) >> 0x18;
    break;
  case 3:
    uVar2 = *(uint *)(param_1 + 0x38);
    uVar3 = *(uint *)(param_1 + 0x3c);
    goto LAB_0c25f724;
  case 4:
    uVar2 = ((uint)param_1[0x21] << 0x1b) >> 0x1f;
    break;
  case 5:
    uVar2 = (uint)*(ushort *)(param_1 + 8);
    break;
  case 6:
    uVar2 = (uint)*(ushort *)(param_1 + 10);
    break;
  case 7:
    uVar2 = *(uint *)(param_1 + 0xc);
    break;
  case 8:
    uVar2 = *(uint *)(param_1 + 0x10);
    break;
  default:
    uVar3 = 0;
    uVar2 = uVar3;
    goto LAB_0c25f724;
  case 10:
    uVar2 = (uint)param_1[0x1f];
    break;
  case 0xb:
    uVar2 = *(uint *)(param_1 + 0x28);
    break;
  case 0xc:
    uVar2 = *(uint *)(param_1 + 4);
    break;
  case 0xd:
    uVar2 = (uint)*(ushort *)(param_1 + 0x14);
    break;
  case 0xe:
    uVar2 = (uint)*(ushort *)(param_1 + 0x16);
    break;
  case 0xf:
    uVar2 = (uint)*(ushort *)(param_1 + 0x18);
    break;
  case 0x10:
    uVar2 = (uint)*(ushort *)(param_1 + 0x1a);
    break;
  case 0x11:
    bVar1 = param_1[0x20];
    goto code_r0x0c25f756;
  case 0x12:
    uVar2 = ((uint)param_1[0x20] << 0x1d) >> 0x1f;
    break;
  case 0x13:
    uVar2 = ((uint)param_1[0x20] << 0x1c) >> 0x1f;
    break;
  case 0x14:
    uVar2 = *(uint *)(param_1 + 0x24);
    break;
  case 0x15:
    uVar2 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x18;
    break;
  case 0x16:
    uVar2 = *(uint *)(param_1 + 0x2c);
    break;
  case 0x17:
    uVar2 = *(uint *)(param_1 + 0x30);
    break;
  case 0x18:
    uVar2 = (uint)param_1[2];
    break;
  case 0x19:
    uVar2 = (uint)param_1[3];
    break;
  case 0x1a:
    uVar2 = (uint)(param_1[0x21] >> 7);
    break;
  case 0x1b:
    bVar1 = param_1[0x22];
code_r0x0c25f756:
    uVar2 = bVar1 & 1;
    break;
  case 0x1c:
    uVar2 = ((uint)param_1[0x20] << 0x1e) >> 0x1f;
    break;
  case 0x1d:
    uVar2 = ((uint)param_1[0x21] << 0x1a) >> 0x1f;
    break;
  case 0x1e:
    uVar2 = ((uint)param_1[0x21] << 0x19) >> 0x1f;
  }
LAB_0c25f710:
  uVar3 = 0;
LAB_0c25f724:
  return CONCAT44(uVar3,uVar2);
}


