// FUN_0c5ad064 @ 0xc5ad064  (thumb)

void FUN_0c5ad064(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r6;
  int unaff_r7;
  
  iVar2 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(iVar2 + 0x44) = unaff_r6;
  sport_subscribe_gps_uorb_data(iVar2);
  uVar1 = FUN_0c981450(0x410003,&UNK_0c66cdfd);
  *(undefined4 *)(iVar2 + 0x3c) = uVar1;
  uVar1 = func_0x0c4c7ed0(&UNK_0c66ccd5,2000,iVar2);
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  func_0x0c4c7ba8();
  handle_other_sport();
  handle_fitness_data();
  return;
}


