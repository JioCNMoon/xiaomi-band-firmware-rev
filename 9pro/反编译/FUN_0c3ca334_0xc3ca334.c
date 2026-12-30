// FUN_0c3ca334 @ 0xc3ca334  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ca334(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint unaff_r4;
  char *unaff_r5;
  int *unaff_r6;
  char in_r12;
  undefined4 *puVar2;
  
  do {
    cVar1 = (char)param_4;
    *unaff_r5 = cVar1;
    puVar2 = (undefined4 *)0x200d6b68;
    for (; in_r12 < cVar1; in_r12 = in_r12 + '\x01') {
      *puVar2 = puVar2[1];
      puVar2 = puVar2 + 1;
    }
    unaff_r6[(short)param_3] = unaff_r4;
    if (param_1 == 0) {
      if (cVar1 == '\0') {
LAB_0c3ca350:
        FUN_0c06b0e8(6,0x2c74edfa,_FUN_0c3ca390,0x2c750b7a);
        return;
      }
    }
    else {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xbf | (byte)((unaff_r4 & 1) << 6);
      FUN_0c3ca140();
    }
    if (*unaff_r5 < 1) goto LAB_0c3ca350;
    in_r12 = '\0';
    param_4 = (int)*unaff_r5 - 1;
    param_3 = param_4 & 0xff;
    param_1 = *unaff_r6;
  } while( true );
}


