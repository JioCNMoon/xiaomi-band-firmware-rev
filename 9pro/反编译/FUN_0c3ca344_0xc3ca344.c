// FUN_0c3ca344 @ 0xc3ca344  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ca344(int param_1,undefined4 param_2,ushort param_3,int param_4)

{
  byte bVar1;
  uint unaff_r4;
  byte *unaff_r5;
  int *unaff_r6;
  char cVar2;
  undefined4 *puVar3;
  
  do {
    unaff_r6[(short)param_3] = unaff_r4;
    if (param_1 == 0) {
      if (param_4 == 0) {
LAB_0c3ca350:
        FUN_0c06b0e8(6,0x2c74edfa,_FUN_0c3ca390,0x2c750b7a);
        return;
      }
    }
    else {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xbf | (byte)((unaff_r4 & 1) << 6);
      FUN_0c3ca140();
    }
    if ((char)*unaff_r5 < '\x01') goto LAB_0c3ca350;
    bVar1 = *unaff_r5 - 1;
    param_3 = (ushort)bVar1;
    param_1 = *unaff_r6;
    param_4 = (int)(char)bVar1;
    *unaff_r5 = bVar1;
    puVar3 = (undefined4 *)0x200d6b68;
    for (cVar2 = '\0'; cVar2 < param_4; cVar2 = cVar2 + '\x01') {
      *puVar3 = puVar3[1];
      puVar3 = puVar3 + 1;
    }
  } while( true );
}


