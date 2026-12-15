// FUN_0cb93684 @ 0xcb93684  (thumb)

ushort * FUN_0cb93684(uint param_1,uint param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  
  uVar3 = 0xff;
  puVar4 = (ushort *)0x0;
  puVar2 = *(ushort **)(*piRam2014fa64 + 8);
  do {
    if (puVar2 == (ushort *)0x0) {
      return puVar4;
    }
    while (*puVar2 == param_1) {
      if ((*(char *)((int)puVar2 + 9) == '\x03') && ((param_2 == 0 || (param_2 == (byte)puVar2[5])))
         ) {
        iVar1 = 0;
        uVar5 = (uint)((byte)puVar2[5] == 1) << 2;
        while( true ) {
          iVar1 = FUN_0cb94990(iVar1,puVar2);
          if (iVar1 == 0) break;
          uVar5 = uVar5 + 1 & 0xff;
        }
        if (uVar5 <= uVar3) {
          uVar3 = uVar5;
          puVar4 = puVar2;
        }
      }
      puVar2 = *(ushort **)(puVar2 + -2);
      if (puVar2 == (ushort *)0x0) {
        return puVar4;
      }
    }
    puVar2 = *(ushort **)(puVar2 + -2);
  } while( true );
}


