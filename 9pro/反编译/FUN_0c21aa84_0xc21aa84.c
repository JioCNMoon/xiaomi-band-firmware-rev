// FUN_0c21aa84 @ 0xc21aa84  (thumb)

void FUN_0c21aa84(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r8;
  int *unaff_r10;
  
  do {
    puVar1 = (undefined4 *)FUN_0c1d7e94();
    if (unaff_r4 < *unaff_r8) {
      iVar2 = *unaff_r10 + unaff_r4 * 8;
    }
    else {
      iVar2 = 0;
    }
    func_0x0c4349f0(puVar1,iVar2,8);
    iVar2 = (**(code **)(iRam200a1de8 + 0x70))(*puVar1);
    if (iVar2 == 0) {
      FUN_0c1d7ece();
      FUN_0c070790(puVar1);
    }
    unaff_r4 = unaff_r4 + 1;
  } while ((unaff_r4 < *unaff_r8) && (unaff_r4 != 8));
  FUN_0c21a740();
  return;
}


