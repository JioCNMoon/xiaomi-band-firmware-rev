// FUN_0c3baf4c @ 0xc3baf4c  (thumb)

void FUN_0c3baf4c(undefined4 param_1,undefined4 param_2,int param_3,short *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c2e8740(param_2);
  if (iVar1 == 0) {
    FUN_0c06b0e8(4,0x2c69a4c3,0x2c6d86f8,0x2c74c7a0);
  }
  else {
    uVar4 = FUN_0c2e6ca0();
    uVar2 = FUN_0c2e6cc0(iVar1);
    iVar3 = FUN_0c3bad90(param_2,4,iVar1,uVar4,uVar2);
    if (iVar3 == 1) {
      uVar4 = FUN_0c1deba0(param_1);
      ingore_call_or_msg(uVar4,iVar1);
      FUN_0c1c11e4(param_2,&UNK_0c434731);
      close_sync_timer(param_2,&UNK_0c434731,0x23,0);
      FUN_0c1c11e4(uVar4,&UNK_0c4336d1);
      close_sync_timer(uVar4,&UNK_0c4336d1,0x23,param_3);
      if (param_4 != (short *)0x0) {
        ar_EG(uVar4,(int)*param_4,(int)param_4[1]);
      }
      FUN_0c1c309a(uVar4,0);
      FUN_0c44f240(uVar4,0);
      goto LAB_0c3baf80;
    }
    FUN_0c46ab98(iVar1);
  }
  FUN_0c06b0e8(4,0x2c74c226,0x2c6d86f8,0x2c74c7a0);
  uVar4 = 0;
LAB_0c3baf80:
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 4) = uVar4;
  }
  return;
}


