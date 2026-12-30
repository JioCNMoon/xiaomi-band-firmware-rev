// norflash_api_flush_enable @ 0xc004a98  (thumb)

void norflash_api_flush_enable(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    FUN_0c004284();
    RSn(param_1,*(undefined1 *)
                 (*(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) + 6));
    iVar1 = *(int *)(param_1 * 4 + 0x200b1068);
    if (iVar1 << 0x1a < 0) {
      uVar2 = 0xeb;
    }
    else {
      if (-1 < iVar1 << 0x1c) goto FUN_0c004250;
      uVar2 = 0xbb;
    }
    if (param_1 == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 2;
    }
    FwIuH(param_1);
    FUN_0c0041cc(param_1,uVar3);
    Gxf(param_1,uVar2,0);
    FwIuH(param_1);
  }
  else {
    iCF();
    RSn(param_1,*(undefined1 *)
                 (*(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) + 5));
  }
FUN_0c004250:
  do {
  } while (*(int *)(*(int *)(param_1 * 4 + 0x2009d8f0) + 0xc) << 0x1f < 0);
  return;
}


