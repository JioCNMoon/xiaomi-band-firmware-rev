// FUN_0c3ca32e @ 0xc3ca32e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ca32e(void)

{
  byte bVar1;
  int iVar2;
  int in_r3;
  uint unaff_r4;
  byte *unaff_r5;
  int *unaff_r6;
  char in_r12;
  undefined4 *puVar3;
  
  do {
    bVar1 = (char)in_r3 - 1;
    iVar2 = *unaff_r6;
    *unaff_r5 = bVar1;
    puVar3 = (undefined4 *)0x200d6b68;
    for (; in_r12 < (char)bVar1; in_r12 = in_r12 + '\x01') {
      *puVar3 = puVar3[1];
      puVar3 = puVar3 + 1;
    }
    unaff_r6[(short)(ushort)bVar1] = unaff_r4;
    if (iVar2 == 0) {
      if (bVar1 == 0) {
LAB_0c3ca350:
        FUN_0c06b0e8(6,0x2c74edfa,_FUN_0c3ca390,0x2c750b7a);
        return;
      }
    }
    else {
      *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xbf | (byte)((unaff_r4 & 1) << 6);
      FUN_0c3ca140();
    }
    in_r3 = (int)(char)*unaff_r5;
    if (in_r3 < 1) goto LAB_0c3ca350;
    in_r12 = '\0';
  } while( true );
}


