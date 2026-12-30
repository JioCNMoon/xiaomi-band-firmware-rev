// FUN_0c25f6e4 @ 0xc25f6e4  (thumb)

undefined8 FUN_0c25f6e4(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  char in_ZR;
  
  if (in_ZR != '\0') goto LAB_0c25f710;
  switch(param_2) {
  case 0:
    param_1 = (byte *)(uint)*param_1;
    break;
  case 1:
    param_1 = (byte *)(uint)param_1[1];
    break;
  case 2:
    param_1 = (byte *)(((uint)*(ushort *)(param_1 + 0x20) << 0x14) >> 0x18);
    break;
  case 3:
    pbVar2 = *(byte **)(param_1 + 0x38);
    pbVar3 = *(byte **)(param_1 + 0x3c);
    goto LAB_0c25f724;
  case 4:
    param_1 = (byte *)(((uint)param_1[0x21] << 0x1b) >> 0x1f);
    break;
  case 5:
    param_1 = (byte *)(uint)*(ushort *)(param_1 + 8);
    break;
  case 6:
    param_1 = (byte *)(uint)*(ushort *)(param_1 + 10);
    break;
  case 7:
    param_1 = *(byte **)(param_1 + 0xc);
    break;
  case 8:
    param_1 = *(byte **)(param_1 + 0x10);
    break;
  default:
    pbVar3 = (byte *)0x0;
    pbVar2 = pbVar3;
    goto LAB_0c25f724;
  case 10:
    param_1 = (byte *)(uint)param_1[0x1f];
    break;
  case 0xb:
    param_1 = *(byte **)(param_1 + 0x28);
    break;
  case 0xc:
    param_1 = *(byte **)(param_1 + 4);
    break;
  case 0xd:
    param_1 = (byte *)(uint)*(ushort *)(param_1 + 0x14);
    break;
  case 0xe:
    param_1 = (byte *)(uint)*(ushort *)(param_1 + 0x16);
    break;
  case 0xf:
    param_1 = (byte *)(uint)*(ushort *)(param_1 + 0x18);
    break;
  case 0x10:
    param_1 = (byte *)(uint)*(ushort *)(param_1 + 0x1a);
    break;
  case 0x11:
    bVar1 = param_1[0x20];
    goto code_r0x0c25f756;
  case 0x12:
    param_1 = (byte *)(((uint)param_1[0x20] << 0x1d) >> 0x1f);
    break;
  case 0x13:
    param_1 = (byte *)(((uint)param_1[0x20] << 0x1c) >> 0x1f);
    break;
  case 0x14:
    param_1 = *(byte **)(param_1 + 0x24);
    break;
  case 0x15:
    param_1 = (byte *)(((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x18);
    break;
  case 0x16:
    param_1 = *(byte **)(param_1 + 0x2c);
    break;
  case 0x17:
    param_1 = *(byte **)(param_1 + 0x30);
    break;
  case 0x18:
    param_1 = (byte *)(uint)param_1[2];
    break;
  case 0x19:
    param_1 = (byte *)(uint)param_1[3];
    break;
  case 0x1a:
    param_1 = (byte *)(uint)(param_1[0x21] >> 7);
    break;
  case 0x1b:
    bVar1 = param_1[0x22];
code_r0x0c25f756:
    param_1 = (byte *)(bVar1 & 1);
    break;
  case 0x1c:
    param_1 = (byte *)(((uint)param_1[0x20] << 0x1e) >> 0x1f);
    break;
  case 0x1d:
    param_1 = (byte *)(((uint)param_1[0x21] << 0x1a) >> 0x1f);
    break;
  case 0x1e:
    param_1 = (byte *)(((uint)param_1[0x21] << 0x19) >> 0x1f);
  }
LAB_0c25f710:
  pbVar3 = (byte *)0x0;
  pbVar2 = param_1;
LAB_0c25f724:
  return CONCAT44(pbVar3,pbVar2);
}


