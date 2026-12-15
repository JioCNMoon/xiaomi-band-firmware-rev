// hal_codec_get_dac_volume @ 0xc1f79c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hal_codec_get_dac_volume(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  
  iVar3 = *_DAT_0c1f7a54;
  if (iVar3 != 0) {
    func_0x0ca57f88(*(undefined4 *)(iVar3 + 0x70));
    *(undefined4 *)(iVar3 + 0x70) = 0;
    puVar1 = (undefined4 *)func_0x0ca58054(0x138c);
    if (puVar1 == (undefined4 *)0x0) {
      if (*(char *)(iVar3 + 0x74) == '\0') {
        func_0x0ca4ef40(3,0,_DAT_0c1f7a58,0,in_r3);
        *(undefined1 *)(iVar3 + 0x74) = 1;
      }
    }
    else {
      *(undefined1 *)(iVar3 + 0x74) = 0;
      *puVar1 = *(undefined4 *)(iVar3 + 0x3c);
      puVar1[1] = *(undefined4 *)(iVar3 + 0x40);
      puVar1[2] = *(undefined4 *)(iVar3 + 0x44);
      puVar1[3] = *(undefined4 *)(iVar3 + 0x48);
      puVar1[4] = *(undefined4 *)(iVar3 + 0x4c);
      puVar1[5] = *(undefined4 *)(iVar3 + 0x50);
      puVar1[6] = *(undefined4 *)(iVar3 + 0x54);
      puVar1[7] = *(undefined4 *)(iVar3 + 0x58);
      puVar1[8] = *(undefined4 *)(iVar3 + 0x5c);
      puVar1[9] = *(undefined4 *)(iVar3 + 0x60);
      puVar1[10] = *(undefined4 *)(iVar3 + 100);
      puVar1[0xb] = *(undefined4 *)(iVar3 + 0x68);
      uVar2 = *(undefined4 *)(iVar3 + 0x6c);
      puVar1[0x14] = 0x23;
      puVar1[0xc] = uVar2;
      puVar1[0x15] = 6;
      func_0x0cb5bf9c(0,puVar1);
      func_0x0cb5bf58(puVar1);
      *(undefined4 **)(iVar3 + 0x70) = puVar1;
    }
  }
  return 0;
}


