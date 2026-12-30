// FUN_0c11c408 @ 0xc11c408  (thumb)

int FUN_0c11c408(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  
  uVar3 = *(uint *)(param_1 + 0xf4);
  puVar4 = *(ushort **)(param_1 + 0x13c);
  if (*(uint *)(param_1 + 0xf8) < uVar3) {
    return 0;
  }
  iVar2 = 0;
  do {
    bVar1 = (byte)puVar4[1] >> 4;
    if ((byte)puVar4[1] < 0x60) {
      if (2 < bVar1) goto LAB_0c11c424;
    }
    else if (bVar1 == 8) {
LAB_0c11c424:
      iVar2 = (iVar2 + *(int *)(param_1 + 0xc) + ((int)((uint)*puVar4 << 0x16) >> 0x16)) -
              ((*(int *)puVar4 << 0xc) >> 0x16);
    }
    puVar4 = puVar4 + 4;
    uVar3 = uVar3 + 1;
    if (*(uint *)(param_1 + 0xf8) < uVar3) {
      return iVar2;
    }
  } while( true );
}


