// FUN_0c24af08 @ 0xc24af08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c24af08(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  piVar1 = (int *)(iRam200cc87c + 4);
  while ((iVar2 < *(int *)(param_1 + 0xc) &&
         (piVar1 = piVar1 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar1 + 0x60)))) {
    iVar2 = iVar2 + 1;
  }
  iVar3 = iRam200cc920;
  FUN_0c06b0e8(6,0x2c6ac7f7,0x2c6598d3,0x2c6ad9f2,iVar2,iRam200cc920);
  if (iRam200cc920 != iVar2) {
    iRam200cc948 = iVar2;
    if (iVar2 == 0) {
      iRam200cc920 = iVar2;
      FUN_0c06b0e8(6,0x2c6ac7e2,_FUN_0c24afbc,0x2c6ad9f2,0 < *(int *)(iRam200cac80 + 0x14),iVar3);
      if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
        FUN_0c3ce970();
      }
      FUN_0c3cc894(0x2c6ac7b4);
      bg_img_opa(0x160010,0,1);
      bg_img_opa(0x16000b,0,1);
    }
    else {
      FUN_0c247ccc();
    }
  }
  return;
}


