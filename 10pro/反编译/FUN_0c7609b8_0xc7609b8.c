// FUN_0c7609b8 @ 0xc7609b8  (thumb)

ushort * FUN_0c7609b8(uint param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  puVar3 = *(ushort **)(*piRam2013c3bc + 0x10);
  puVar4 = puVar3;
  if (puVar3 != (ushort *)0x0) {
    puVar4 = (ushort *)0x0;
    do {
      puVar5 = puVar4;
      if ((int)((uint)*puVar3 << 0x11) < 0) {
        iVar2 = FUN_0c130b48(puVar3 + 3,0x2cda0468,0xc);
        if ((((iVar2 != 0) || ((char)puVar3[10] != '\0')) || (*(char *)((int)puVar3 + 0x15) != '\0')
            ) || (puVar5 = puVar3, puVar3[9] == 0x2800)) goto LAB_0c7609e0;
        if (puVar3[9] == 0x2801) {
          puVar4 = puVar3;
        }
        uVar1 = puVar3[1];
      }
      else {
        if ((ushort)(puVar3[3] + 0xd800) < 2) {
          puVar5 = puVar3;
        }
LAB_0c7609e0:
        uVar1 = puVar3[1];
        puVar4 = puVar5;
      }
    } while ((uVar1 < param_1) && (puVar3 = *(ushort **)(puVar3 + -2), puVar3 != (ushort *)0x0));
  }
  return puVar4;
}


