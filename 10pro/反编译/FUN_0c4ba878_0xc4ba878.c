// FUN_0c4ba878 @ 0xc4ba878  (thumb)

undefined8 FUN_0c4ba878(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)0x200d47b8;
  if (bRam200d47b9 == param_1) {
LAB_0c4ba8bc:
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
      uVar1 = (uint)(*(int *)(pbVar3 + 0x18) << 0xe) >> 0x18;
      break;
    case 3:
      uVar1 = *(uint *)(pbVar3 + 0x30);
      uVar2 = *(undefined4 *)(pbVar3 + 0x34);
      break;
    case 4:
      uVar2 = 0;
      uVar1 = ((uint)pbVar3[0x1a] << 0x1d) >> 0x1f;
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
      uVar1 = (uint)pbVar3[0x18];
      break;
    case 9:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 0x24);
      break;
    case 10:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 4);
      break;
    case 0xb:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 0x10);
      break;
    case 0xc:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 0x12);
      break;
    case 0xd:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 0x14);
      break;
    case 0xe:
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(pbVar3 + 0x16);
      break;
    case 0xf:
      uVar2 = 0;
      uVar1 = pbVar3[0x19] & 1;
      break;
    case 0x10:
      uVar2 = 0;
      uVar1 = ((uint)pbVar3[0x19] << 0x1e) >> 0x1f;
      break;
    case 0x11:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 0x20);
      break;
    case 0x12:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 0x28);
      break;
    case 0x13:
      uVar2 = 0;
      uVar1 = *(uint *)(pbVar3 + 0x2c);
      break;
    case 0x14:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[2];
      break;
    case 0x15:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[3];
      break;
    case 0x16:
      uVar2 = 0;
      uVar1 = ((uint)pbVar3[0x1a] << 0x1c) >> 0x1f;
      break;
    case 0x17:
      uVar2 = 0;
      uVar1 = ((uint)pbVar3[0x1a] << 0x1b) >> 0x1f;
      break;
    case 0x18:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[0x38];
      break;
    case 0x19:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[0x39];
      break;
    case 0x1a:
      uVar2 = 0;
      uVar1 = (uint)pbVar3[0x3a];
      break;
    default:
      goto LAB_0c4ba8ae;
    }
  }
  else {
    if (bRam200d47f9 == param_1) {
      pbVar3 = (byte *)0x200d47f8;
      goto LAB_0c4ba8bc;
    }
    if (bRam200d4839 == param_1) {
      pbVar3 = (byte *)0x200d4838;
      goto LAB_0c4ba8bc;
    }
    if (bRam200d4879 == param_1) {
      pbVar3 = (byte *)0x200d4878;
      goto LAB_0c4ba8bc;
    }
    if (bRam200d48b9 == param_1) {
      pbVar3 = (byte *)0x200d48b8;
      goto LAB_0c4ba8bc;
    }
LAB_0c4ba8ae:
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT44(uVar2,uVar1);
}


