// FUN_0ca35abc @ 0xca35abc  (thumb)

int FUN_0ca35abc(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  
  uVar3 = *(uint *)(param_1 + 0xfc);
  puVar4 = *(ushort **)(param_1 + 0x144);
  if (*(uint *)(param_1 + 0x100) < uVar3) {
    return 0;
  }
  iVar2 = 0;
  do {
    bVar1 = (byte)puVar4[1] >> 4;
    if ((byte)puVar4[1] < 0x60) {
      if (2 < bVar1) goto LAB_0ca35ad8;
    }
    else if (bVar1 == 8) {
LAB_0ca35ad8:
      iVar2 = (iVar2 + *(int *)(param_1 + 0xc) + ((int)((uint)*puVar4 << 0x16) >> 0x16)) -
              ((*(int *)puVar4 << 0xc) >> 0x16);
    }
    puVar4 = puVar4 + 4;
    uVar3 = uVar3 + 1;
    if (*(uint *)(param_1 + 0x100) < uVar3) {
      return iVar2;
    }
  } while( true );
}


