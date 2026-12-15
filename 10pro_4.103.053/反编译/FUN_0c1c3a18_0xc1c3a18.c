// FUN_0c1c3a18 @ 0xc1c3a18  (thumb)

undefined4 FUN_0c1c3a18(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  byte *pbVar3;
  
  if (1 < param_1) {
    pbVar3 = (byte *)param_2[1];
    if (param_1 == 3) {
      unaff_r4 = 0;
      while (iVar1 = FUN_0ca42fb8(unaff_r4 & 0xff), iVar1 != 0) {
        iVar1 = FUN_0ca4e820(iVar1,pbVar3);
        if (iVar1 == 0) goto LAB_0c1c3a62;
        unaff_r4 = unaff_r4 + 1;
      }
    }
    else {
      uVar2 = *pbVar3 - 0x61 & 0xff;
      if ((uVar2 < 0x17) && (-1 < *(int *)(uVar2 * 4 + 0x2cd76c4c))) {
        FUN_0c9fb868();
        return 0;
      }
    }
  }
  do {
    do {
      FUN_0c1c3990(*param_2);
LAB_0c1c3a62:
      uVar2 = *(byte *)param_2[2] - 0x61 & 0xff;
    } while (0x16 < uVar2);
    uVar2 = *(uint *)(uVar2 * 4 + 0x2cd76c4c);
  } while ((int)uVar2 < 0);
  FUN_0c9fb868(uVar2 | unaff_r4 << 8);
  return 0;
}


