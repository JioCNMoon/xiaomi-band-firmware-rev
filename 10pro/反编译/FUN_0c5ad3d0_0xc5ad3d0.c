// FUN_0c5ad3d0 @ 0xc5ad3d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ad3d0(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r9;
  
  FUN_0c125c38();
  func_0x0c4c9490();
  func_0x0c4c9188();
  func_0x0c4c9188();
  *(undefined4 *)(unaff_r6 + 0x34) = unaff_r9;
  if (*(int *)(unaff_r6 + 0x38) == 0) {
    *unaff_r7 = 0;
    FUN_0c125c38(0x2cbe7338);
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0xe5;
    *(undefined2 *)(unaff_r7 + 4) = 0x2c20;
    uVar1 = FUN_0c5a9e44();
    *(undefined4 *)(unaff_r6 + 0x38) = uVar1;
  }
  iVar2 = unaff_r7[1];
  *(undefined4 *)(iVar2 + 0x44) = 0;
  sport_subscribe_gps_uorb_data(iVar2);
  uVar1 = FUN_0c981450(0x410003,FUN_0c5ad0cc,0,iVar2);
  *(undefined4 *)(iVar2 + 0x3c) = uVar1;
  uVar1 = func_0x0c4c7ed0(&UNK_0c66ccd5,2000,iVar2);
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  func_0x0c4c7ba8();
  handle_other_sport();
  handle_fitness_data();
  return;
}


