// FUN_0c239348 @ 0xc239348  (thumb)

int FUN_0c239348(int param_1,int param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int *piStack_24;
  
  piStack_24 = (int *)0x0;
  FUN_0c2396f8();
  puVar1 = (uint *)(*pcRam200c9ae0)(0x158,1);
  if (puVar1 == (uint *)0x0) {
    iVar2 = 0x1b;
  }
  else {
    *puVar1 = (uint)*(byte *)(param_2 + 0x30f);
    puVar1[0x25] = *param_4;
    *(byte *)(puVar1 + 0x55) = (byte)puVar1[0x55] & 0xfd;
    iVar2 = FUN_0c2397f0(&piStack_24,0x200c9978,puVar1);
    if (iVar2 == 0) {
      FUN_0c23981c(param_1,param_2,param_3,piStack_24);
      *(uint *)(param_2 + (param_3 + 0x4a) * 4) = puVar1[0x25];
      FUN_0c238394(piStack_24[2],param_1);
      *(byte *)(puVar1 + 0x55) = (byte)puVar1[0x55] | 4;
      wxpay_bind_success(&uStack_38);
      puVar1[0x4c] = uStack_38;
      puVar1[0x4d] = uStack_34;
      puVar1[0x4e] = uStack_30;
      puVar1[0x4f] = uStack_2c;
      *(byte *)(piStack_24 + 5) = *(byte *)(piStack_24 + 5) | 1;
      if (param_1 == 0) {
        return 0;
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
        return 0;
      }
      if (*(int *)(*piStack_24 + 8) < 1) {
        return 0;
      }
      FUN_0c23f8c4(param_1,piStack_24,0x2cb411a4,puVar1[0x25]);
      return 0;
    }
  }
  (*pcRam200c9aec)(piStack_24);
  piStack_24 = (int *)0x0;
  (*pcRam200c9aec)(puVar1);
  return iVar2;
}


