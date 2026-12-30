// FUN_0c267a1c @ 0xc267a1c  (thumb)

void FUN_0c267a1c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  
  FUN_0c25d938(*unaff_r6,param_2,&UNK_0c2e16b5);
  watch_sport_swim_outdoor(*unaff_r6);
  FUN_0c1bba44(*unaff_r6,2);
  close_sync_timer(*unaff_r6,&UNK_0c2e057d,7,unaff_r4[1]);
  if (*unaff_r4 == 0x29) {
    uVar2 = ((undefined4 *)unaff_r4[1])[7];
    uVar3 = *(undefined4 *)unaff_r4[1];
    iVar1 = FUN_0c260a58(uVar2,9);
    if (iVar1 == 0) {
      FUN_0c263e88(uVar3,uVar2,9,1);
    }
  }
  return;
}


