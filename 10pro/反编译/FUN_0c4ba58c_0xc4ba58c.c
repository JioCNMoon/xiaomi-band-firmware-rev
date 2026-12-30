// FUN_0c4ba58c @ 0xc4ba58c  (thumb)

ulonglong FUN_0c4ba58c(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*pbVar2);
    if (iVar1 != 0) {
      switch(param_1) {
      case 0:
        return (ulonglong)*pbVar2;
      case 1:
        return (ulonglong)pbVar2[1];
      case 2:
        return (ulonglong)((uint)(*(int *)(pbVar2 + 0x18) << 0xe) >> 0x18);
      case 3:
        return *(ulonglong *)(pbVar2 + 0x30);
      case 4:
        return (ulonglong)(((uint)pbVar2[0x1a] << 0x1d) >> 0x1f);
      case 5:
        return (ulonglong)*(ushort *)(pbVar2 + 8);
      case 6:
        return (ulonglong)*(ushort *)(pbVar2 + 10);
      case 7:
        return (ulonglong)*(uint *)(pbVar2 + 0xc);
      case 8:
        return (ulonglong)pbVar2[0x18];
      case 9:
        return (ulonglong)*(uint *)(pbVar2 + 0x24);
      case 10:
        return (ulonglong)*(uint *)(pbVar2 + 4);
      case 0xb:
        return (ulonglong)*(ushort *)(pbVar2 + 0x10);
      case 0xc:
        return (ulonglong)*(ushort *)(pbVar2 + 0x12);
      case 0xd:
        return (ulonglong)*(ushort *)(pbVar2 + 0x14);
      case 0xe:
        return (ulonglong)*(ushort *)(pbVar2 + 0x16);
      case 0xf:
        return (ulonglong)(pbVar2[0x19] & 1);
      case 0x10:
        return (ulonglong)(((uint)pbVar2[0x19] << 0x1e) >> 0x1f);
      case 0x11:
        return (ulonglong)*(uint *)(pbVar2 + 0x20);
      case 0x12:
        return (ulonglong)*(uint *)(pbVar2 + 0x28);
      case 0x13:
        return (ulonglong)*(uint *)(pbVar2 + 0x2c);
      case 0x14:
        return (ulonglong)pbVar2[2];
      case 0x15:
        return (ulonglong)pbVar2[3];
      case 0x16:
        return (ulonglong)(((uint)pbVar2[0x1a] << 0x1c) >> 0x1f);
      case 0x17:
        return (ulonglong)(((uint)pbVar2[0x1a] << 0x1b) >> 0x1f);
      case 0x18:
        return (ulonglong)pbVar2[0x38];
      case 0x19:
        return (ulonglong)pbVar2[0x39];
      case 0x1a:
        return (ulonglong)pbVar2[0x3a];
      default:
        return 0;
      }
    }
    pbVar2 = pbVar2 + 0x40;
  } while (pbVar2 != (byte *)0x200d48f8);
  return 0;
}


