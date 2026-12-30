// FUN_0c242b2c @ 0xc242b2c  (thumb)

void FUN_0c242b2c(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  bVar2 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar2 == 9) {
    FUN_0c06b0e8(6,0x2c6a9b8c,0x2c6a9b85,0x2c6abd3b);
    if (cRam200cc0a3 == '\0') {
      cRam200cc0a3 = '\x01';
      if ((((*(uint *)(iRam200cbf90 + 0x1c) & 1) == 0) &&
          (*(int *)(iRam200cbf94 + 0x1c) << 0x1f < 0)) && (iRam200cbf8c != 0)) {
        if (iRam200cbf98 != 0) {
          outline_width();
          iRam200cbf98 = 0;
        }
        iRam200cbf98 = FUN_0c3bb6f4(iRam200cbf90,4);
        iVar3 = iRam200cbf94;
        if (iRam200cbf94 == 0) {
          outline_width(iRam200cbf98,iRam200cbf98);
          iRam200cbf98 = iVar3;
        }
        else {
          ingore_call_or_msg(iRam200cbf94);
        }
        if (((iRam200cbf8c != 0) && (iRam200cbf90 != 0)) &&
           ((iRam200cbf94 != 0 &&
            (((iRam200cbf98 != 0 && (-1 < *(int *)(iRam200cbf90 + 0x1c) << 0x1f)) &&
             (*(int *)(iRam200cbf94 + 0x1c) << 0x1f < 0)))))) {
          FUN_0c06b0e8(6,0x2c6a9ba1,0x2c6a9b85,0x2c6abc5f);
          FUN_0c1bbaba(iRam200cbf94,1);
          FUN_0c1bba44(iRam200cbf90,1);
        }
      }
    }
  }
  else if (bVar2 == 10) {
    FUN_0c06b0e8(6,0x2c6a9baf,0x2c6a9b85,0x2c6abd3b);
    iVar1 = move_device_to_index(param_1);
    iVar3 = iVar1;
    FUN_0c06b0e8(6,0x2c6a9bc2,0x2c6a9b85,0x2c6abd3b,iVar1);
    if (((iVar1 != 0) && (cRam200cc0a3 = '\0', *(int *)(iRam200cbf90 + 0x1c) << 0x1f < 0)) &&
       (-1 < *(int *)(iRam200cbf94 + 0x1c) << 0x1f)) {
      if (iRam200cbf8c != 0) {
        FUN_0c06b0e8(6,0x2c6a9bd0,0x2c6a9b85,0x2c6abba4,iVar3);
        FUN_0c1bbaba(iRam200cbf90,1);
        FUN_0c1bba44(iRam200cbf94,1);
      }
      FUN_0c23f8e8();
    }
  }
  return;
}


