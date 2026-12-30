// FUN_0c04928e @ 0xc04928e  (thumb)

int FUN_0c04928e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  puVar1 = (undefined4 *)FUN_0c071140(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = ftp_entry_path(iVar3 + 4);
    if (iVar2 < 0) {
      FUN_0c0707a4(puVar1);
    }
    else {
      FUN_0c064c94(puVar1 + 2);
      FUN_0c45ba94(puVar1 + 6,0);
      puVar1[9] = *(undefined4 *)(iVar3 + 0x1c);
      *puVar1 = *(undefined4 *)(iVar3 + 0x14);
      puVar1[1] = (undefined4 *)(iVar3 + 0x14);
      *(undefined4 **)(*(int *)(iVar3 + 0x14) + 4) = puVar1;
      *(undefined4 **)(iVar3 + 0x14) = puVar1;
      FUN_0c069e8c(iVar3 + 4);
      *(undefined4 **)(param_1 + 0x14) = puVar1;
    }
  }
  return iVar2;
}


