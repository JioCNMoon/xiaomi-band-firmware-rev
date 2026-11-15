// norflash_api_flush_enable @ 0xc004a98  (FUN_0c3a2658)

void norflash_api_flush_enable(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    netprocfs_open();
    verifyType(param_1,*(undefined1 *)
                        (*(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) + 6));
    iVar1 = *(int *)(param_1 * 4 + 0x200b1068);
    if (iVar1 << 0x1a < 0) {
      uVar2 = 0xeb;
    }
    else {
      if (-1 < iVar1 << 0x1c) goto SUB_0c004250;
      uVar2 = 0xbb;
    }
    if (param_1 == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 2;
    }
    FUN_0c004384(param_1);
    func_0x0c0041cc(param_1,uVar3);
    image_coord_x(param_1,uVar2,0);
    FUN_0c004384(param_1);
  }
  else {
    zKx();
    verifyType(param_1,*(undefined1 *)
                        (*(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) + 5));
  }
SUB_0c004250:
  do {
  } while (*(int *)(*(int *)(param_1 * 4 + 0x2009d8f0) + 0xc) << 0x1f < 0);
  return;
}


