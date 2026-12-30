// FUN_0c2ae8bc @ 0xc2ae8bc  (thumb)

undefined4 FUN_0c2ae8bc(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int unaff_r4;
  int iVar2;
  byte *unaff_r5;
  byte *pbVar3;
  int *unaff_r6;
  undefined4 *unaff_r8;
  uint unaff_r9;
  undefined4 unaff_r10;
  uint *unaff_r11;
  
  do {
    *(uint *)(param_3 + 0x1c) = param_4;
    unaff_r9 = unaff_r9 + 1;
    *(uint *)(param_3 + 0x20) = unaff_r11[-0x12];
    iVar2 = unaff_r4 + -1;
    *(uint *)(param_3 + 0x24) = unaff_r11[-0x11];
    *(undefined4 *)(*unaff_r6 + 0x14) = unaff_r10;
    (**(code **)(*unaff_r6 + 4))();
    if (unaff_r6[9] <= (int)unaff_r9) {
      *(undefined4 *)(unaff_r6[0x6e] + 0x10) = 1;
      *unaff_r8 = unaff_r5;
      unaff_r8[1] = iVar2;
      return 1;
    }
    unaff_r11[1] = unaff_r9;
    if (iVar2 == 0) {
      iVar2 = (*(code *)unaff_r8[3])();
      if (iVar2 == 0) {
        return 0;
      }
      unaff_r5 = (byte *)*unaff_r8;
      iVar2 = unaff_r8[1];
    }
    iVar2 = iVar2 + -1;
    *unaff_r11 = (uint)*unaff_r5;
    if (iVar2 == 0) {
      iVar2 = (*(code *)unaff_r8[3])();
      if (iVar2 == 0) {
        return 0;
      }
      pbVar3 = (byte *)*unaff_r8;
      iVar2 = unaff_r8[1];
    }
    else {
      pbVar3 = unaff_r5 + 1;
    }
    bVar1 = *pbVar3;
    unaff_r4 = iVar2 + -1;
    unaff_r11[2] = (int)(uint)bVar1 >> 4;
    unaff_r11[3] = bVar1 & 0xf;
    if (unaff_r4 == 0) {
      iVar2 = (*(code *)unaff_r8[3])();
      if (iVar2 == 0) {
        return 0;
      }
      pbVar3 = (byte *)*unaff_r8;
      unaff_r4 = unaff_r8[1];
    }
    else {
      pbVar3 = pbVar3 + 1;
    }
    unaff_r5 = pbVar3 + 1;
    unaff_r11[4] = (uint)*pbVar3;
    param_3 = *unaff_r6;
    *(uint *)(param_3 + 0x18) = *unaff_r11;
    param_4 = unaff_r11[2];
    unaff_r11 = unaff_r11 + 0x15;
  } while( true );
}


