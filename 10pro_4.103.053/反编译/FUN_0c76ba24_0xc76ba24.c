// FUN_0c76ba24 @ 0xc76ba24  (thumb)

undefined8 FUN_0c76ba24(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*pbVar4);
    if (iVar1 != 0) {
      switch(param_1) {
      case 0:
        uVar3 = 0;
        uVar2 = (uint)*pbVar4;
        break;
      case 1:
        uVar3 = 0;
        uVar2 = (uint)pbVar4[1];
        break;
      case 2:
        uVar3 = 0;
        uVar2 = ((uint)*(ushort *)(pbVar4 + 0x18) << 0x16) >> 0x18;
        break;
      case 3:
        uVar2 = *(uint *)(pbVar4 + 0x30);
        uVar3 = *(undefined4 *)(pbVar4 + 0x34);
        break;
      case 4:
        uVar3 = 0;
        uVar2 = ((uint)pbVar4[0x19] << 0x1d) >> 0x1f;
        break;
      case 5:
        uVar3 = 0;
        uVar2 = (uint)*(ushort *)(pbVar4 + 8);
        break;
      case 6:
        uVar3 = 0;
        uVar2 = (uint)*(ushort *)(pbVar4 + 10);
        break;
      case 7:
        uVar3 = 0;
        uVar2 = *(uint *)(pbVar4 + 0xc);
        break;
      case 8:
        uVar3 = 0;
        uVar2 = *(uint *)(pbVar4 + 4);
        break;
      case 9:
        uVar3 = 0;
        uVar2 = (uint)*(ushort *)(pbVar4 + 0x10);
        break;
      case 10:
        uVar3 = 0;
        uVar2 = (uint)*(ushort *)(pbVar4 + 0x12);
        break;
      case 0xb:
        uVar3 = 0;
        uVar2 = (uint)*(ushort *)(pbVar4 + 0x14);
        break;
      case 0xc:
        uVar3 = 0;
        uVar2 = (uint)*(ushort *)(pbVar4 + 0x16);
        break;
      case 0xd:
        uVar3 = 0;
        uVar2 = pbVar4[0x18] & 1;
        break;
      case 0xe:
        uVar3 = 0;
        uVar2 = ((uint)pbVar4[0x18] << 0x1e) >> 0x1f;
        break;
      case 0xf:
        uVar3 = 0;
        uVar2 = *(uint *)(pbVar4 + 0x1c);
        break;
      case 0x10:
        uVar3 = 0;
        uVar2 = *(uint *)(pbVar4 + 0x20);
        break;
      case 0x11:
        uVar3 = 0;
        uVar2 = *(uint *)(pbVar4 + 0x28);
        break;
      case 0x12:
        uVar3 = 0;
        uVar2 = (uint)pbVar4[2];
        break;
      case 0x13:
        uVar3 = 0;
        uVar2 = (uint)pbVar4[3];
        break;
      case 0x14:
        uVar3 = 0;
        uVar2 = ((uint)pbVar4[0x19] << 0x1c) >> 0x1f;
        break;
      case 0x15:
        uVar3 = 0;
        uVar2 = ((uint)pbVar4[0x19] << 0x1b) >> 0x1f;
        break;
      case 0x16:
        uVar3 = 0;
        uVar2 = (uint)pbVar4[0x38];
        break;
      default:
        goto FUN_0c76ba52;
      case 0x18:
        uVar3 = 0;
        uVar2 = (uint)pbVar4[0x39];
      }
      goto code_r0x0c76ba56;
    }
    pbVar4 = pbVar4 + 0x40;
  } while (pbVar4 != (byte *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,param_1);
FUN_0c76ba52:
  uVar2 = 0;
  uVar3 = 0;
code_r0x0c76ba56:
  return CONCAT44(uVar3,uVar2);
}


