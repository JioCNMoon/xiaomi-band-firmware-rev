// hal_codec_get_dac_volume_2 @ 0xc1f79c0  (thumb)

undefined4 hal_codec_get_dac_volume_2(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  
  iVar1 = iRam200ff900;
  if (iRam200ff900 != 0) {
    FUN_0ca57f88(*(undefined4 *)(iRam200ff900 + 0x70));
    *(undefined4 *)(iVar1 + 0x70) = 0;
    puVar2 = (undefined4 *)FUN_0ca58054(0x138c);
    if (puVar2 == (undefined4 *)0x0) {
      if (*(char *)(iVar1 + 0x74) == '\0') {
        FUN_0ca4ef40(3,0,0x2cbd5ab8,0,in_r3);
        *(undefined1 *)(iVar1 + 0x74) = 1;
      }
    }
    else {
      *(undefined1 *)(iVar1 + 0x74) = 0;
      *puVar2 = *(undefined4 *)(iVar1 + 0x3c);
      puVar2[1] = *(undefined4 *)(iVar1 + 0x40);
      puVar2[2] = *(undefined4 *)(iVar1 + 0x44);
      puVar2[3] = *(undefined4 *)(iVar1 + 0x48);
      puVar2[4] = *(undefined4 *)(iVar1 + 0x4c);
      puVar2[5] = *(undefined4 *)(iVar1 + 0x50);
      puVar2[6] = *(undefined4 *)(iVar1 + 0x54);
      puVar2[7] = *(undefined4 *)(iVar1 + 0x58);
      puVar2[8] = *(undefined4 *)(iVar1 + 0x5c);
      puVar2[9] = *(undefined4 *)(iVar1 + 0x60);
      puVar2[10] = *(undefined4 *)(iVar1 + 100);
      puVar2[0xb] = *(undefined4 *)(iVar1 + 0x68);
      uVar3 = *(undefined4 *)(iVar1 + 0x6c);
      puVar2[0x14] = 0x23;
      puVar2[0xc] = uVar3;
      puVar2[0x15] = 6;
      FUN_0cb5bf9c(0,puVar2);
      FUN_0cb5bf58(puVar2);
      *(undefined4 **)(iVar1 + 0x70) = puVar2;
    }
  }
  return 0;
}


