// em_bt_txccmpldcnt2_getf @ 0xc470138  (thumb)

void em_bt_txccmpldcnt2_getf(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int unaff_r8;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_0c35f55e();
  if ((int)uVar3 == 0) {
    iVar1 = FUN_0c152346(param_3,param_4,1);
    if (iVar1 != 0) {
      return;
    }
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79a46e,0x37,0x2c79a4d9,0x2c79a485,0x2c5e8ede,0x2c79a478);
    uVar2 = 0x37;
    param_4 = 0;
  }
  else {
    uVar3 = FUN_0c1520f8(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,0x2c709ca2);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar4 = FUN_0c152346((int)uVar3,uVar2,1);
    unaff_r8 = (int)uVar4;
    FUN_0c35baf8(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,uVar2);
    uVar2 = extraout_r1;
    if (unaff_r8 != 0) goto LAB_0c4701a6;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79a46e,0x2f,0x2c79a4ba,0x2c79a485,0x2c5e8ede,0x2c79a478);
    uVar2 = 0x2f;
  }
  FUN_0c064b8a(0x2c79a4cb,uVar2,0);
  uVar2 = extraout_r1_00;
LAB_0c4701a6:
  if (param_4 == -1) {
    *(int *)(param_3 + 0x28) = unaff_r8;
  }
  FUN_0c45d604(param_1,uVar2,param_3,param_4,0x2c709ca2);
  return;
}


