// FUN_0c76bdd8 @ 0xc76bdd8  (thumb)

undefined8 FUN_0c76bdd8(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0x200e3428;
  if (bRam200e3429 == param_1) {
LAB_0c76be2e:
    switch(param_2) {
    case 0:
      uVar2 = 0;
      uVar1 = (uint)*pbVar3;
      break;
    case 1:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[1];
      break;
    case 2:
      uVar2 = 0;
      uVar1 = ((uint)*(ushort *)(pbVar3 + 0x18) << 0x16) >> 0x18;
      break;
    case 3:
      uVar1 = *(uint *)(pbVar3 + 0x30);
      uVar2 = *(undefined4 *)(pbVar3 + 0x34);
      break;
    case 4:
      uVar2 = 0;
      uVar1 = ((uint)pbVar3[0x19] << 0x1d) >> 0x1f;
      break;
    case 5:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 8);
      break;
    case 6:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 10);
      break;
    case 7:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 0xc);
      break;
    case 8:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 4);
      break;
    case 9:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 0x10);
      break;
    case 10:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 0x12);
      break;
    case 0xb:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 0x14);
      break;
    case 0xc:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 0x16);
      break;
    case 0xd:
      uVar2 = 0;
      uVar1 = pbVar3[0x18] & 1;
      break;
    case 0xe:
      uVar2 = 0;
      uVar1 = ((uint)pbVar3[0x18] << 0x1e) >> 0x1f;
      break;
    case 0xf:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 0x1c);
      break;
    case 0x10:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 0x20);
      break;
    case 0x11:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 0x28);
      break;
    case 0x12:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[2];
      break;
    case 0x13:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[3];
      break;
    case 0x14:
      uVar2 = 0;
      uVar1 = ((uint)pbVar3[0x19] << 0x1c) >> 0x1f;
      break;
    case 0x15:
      uVar2 = 0;
      uVar1 = ((uint)pbVar3[0x19] << 0x1b) >> 0x1f;
      break;
    case 0x16:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[0x38];
      break;
    default:
      goto FUN_0c76be24;
    case 0x18:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[0x39];
    }
  }
  else {
    if (bRam200e3469 == param_1) {
      pbVar3 = (byte *)0x200e3468;
      goto LAB_0c76be2e;
    }
    if (bRam200e34a9 == param_1) {
      pbVar3 = (byte *)0x200e34a8;
      goto LAB_0c76be2e;
    }
    if (bRam200e34e9 == param_1) {
      pbVar3 = (byte *)0x200e34e8;
      goto LAB_0c76be2e;
    }
    if (bRam200e3529 == param_1) {
      pbVar3 = (byte *)0x200e3528;
      goto LAB_0c76be2e;
    }
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,param_2);
FUN_0c76be24:
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT44(uVar2,uVar1);
}


