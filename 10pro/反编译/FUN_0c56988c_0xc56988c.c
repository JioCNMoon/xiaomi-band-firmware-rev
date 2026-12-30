// FUN_0c56988c @ 0xc56988c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56988c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 8) = in_r3;
  uVar1 = FUN_0c125c38();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  puVar2 = (undefined4 *)FUN_0c5692c8();
  uRam2011d0c8 = FUN_0c125c54(0x2cbd9d14,0x2cbd9d04,*puVar2);
  uRam2011d0cc = FUN_0c125c54(0x2cbd9d34,0x2cbd9d24,puVar2[2]);
  uRam2011d0d0 = FUN_0c125c54(0x2cbd9d54,_FUN_0c569918,puVar2[4]);
  uRam2011d0d4 = FUN_0c125c54(0x2cbd9d78,0x2cbd9d64,puVar2[6]);
  FUN_0c125c38(0x2cbd9bb4);
  FUN_0c125c38(0x2cbd9bc4);
  FUN_0c125c38(0x2cbd9bd4);
  FUN_0c125c38(0x2cbd9be8);
  return;
}


