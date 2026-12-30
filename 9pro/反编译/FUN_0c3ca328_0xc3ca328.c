// FUN_0c3ca328 @ 0xc3ca328  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ca328(void)

{
  byte bVar1;
  int iVar2;
  int in_r3;
  uint unaff_r4;
  byte *unaff_r5;
  int *unaff_r6;
  char cVar3;
  undefined4 *puVar4;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while (!(bool)in_ZR && in_NG == in_OV) {
    bVar1 = (char)in_r3 - 1;
    iVar2 = *unaff_r6;
    *unaff_r5 = bVar1;
    puVar4 = (undefined4 *)0x200d6b68;
    for (cVar3 = '\0'; cVar3 < (char)bVar1; cVar3 = cVar3 + '\x01') {
      *puVar4 = puVar4[1];
      puVar4 = puVar4 + 1;
    }
    unaff_r6[(short)(ushort)bVar1] = unaff_r4;
    if (iVar2 == 0) {
      if (bVar1 == 0) break;
    }
    else {
      *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xbf | (byte)((unaff_r4 & 1) << 6);
      FUN_0c3ca140();
    }
    in_r3 = (int)(char)*unaff_r5;
    in_NG = in_r3 < 0;
    in_OV = '\0';
    in_ZR = in_r3 == 0;
  }
  FUN_0c06b0e8(6,0x2c74edfa,_FUN_0c3ca390,0x2c750b7a);
  return;
}


