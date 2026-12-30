// FUN_0c5ad450 @ 0xc5ad450  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ad450(undefined2 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  
  *(undefined2 *)(unaff_r7 + 0x10) = param_1;
  uStack00000010 = 0xffffffe2;
  uStack00000004 = 0x50;
  uStack00000008 = 5;
  uVar1 = FUN_0c5a9e44();
  *(undefined4 *)(unaff_r6 + 0x38) = uVar1;
  iVar2 = *(int *)(unaff_r7 + 4);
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


