//  @ 0xc3ca34e  (thumb)

void FUN_0c3ca34e(void)

{
  byte bVar1;
  int iVar2;
  uint unaff_r4;
  byte *unaff_r5;
  int *unaff_r6;
  char cVar3;
  undefined4 *puVar4;
  char in_ZR;
  
  while (in_ZR == '\0') {
    while( true ) {
      if ((char)*unaff_r5 < '\x01') goto LAB_0c3ca350;
      bVar1 = *unaff_r5 - 1;
      iVar2 = *unaff_r6;
      *unaff_r5 = bVar1;
      puVar4 = (undefined4 *)0x200d6b68;
      for (cVar3 = '\0'; cVar3 < (char)bVar1; cVar3 = cVar3 + '\x01') {
        *puVar4 = puVar4[1];
        puVar4 = puVar4 + 1;
      }
      unaff_r6[(short)(ushort)bVar1] = unaff_r4;
      if (iVar2 == 0) break;
      *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xbf | (byte)((unaff_r4 & 1) << 6);
      FUN_0c3ca140();
    }
    in_ZR = bVar1 == 0;
  }
LAB_0c3ca350:
  func_0x0c06b0e8(6,0x2c74edfa,0x2c74ea2c,0x2c750b7a);
  return;
}


