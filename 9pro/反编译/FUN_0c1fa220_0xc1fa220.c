// FUN_0c1fa220 @ 0xc1fa220  (thumb)

void FUN_0c1fa220(void)

{
  int iVar1;
  int *piVar2;
  
  cRam200c9ea0 = cRam200c9ea0 + '\x01';
  if (cRam200c9ea0 == '\x01') {
    FUN_0c06b0e8(6,0x2c68eb0e,0x2c685930,0x2c69131d);
    FUN_0c1f99b4();
    iVar1 = FUN_0c3dbca6(0x2c67308c,&UNK_0c279e01,0);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c68a983,0x2c685930,0x2c69131d,0x2c67308c);
    }
    else {
      piVar2 = (int *)FUN_0c1d7e94(0x200a2a28);
      if (piVar2 == (int *)0x0) {
        FUN_0c06b0e8(3,0x2c68ae01,0x2c685930,0x2c69131d);
        FUN_0c3e6f20(iVar1);
        return;
      }
      *piVar2 = iVar1;
    }
    bg_img_opa(0x130001,2,1);
    FUN_0c1f9d90();
  }
  return;
}


