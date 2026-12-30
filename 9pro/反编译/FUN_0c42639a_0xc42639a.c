// FUN_0c42639a @ 0xc42639a  (thumb)

void FUN_0c42639a(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  
  iVar1 = param_1 + param_2 * 8;
  uVar3 = sport_set_algo_stop_args
                    (*(undefined4 *)(param_1 + 0x18),iVar1,*(undefined4 *)(iVar1 + 8),
                     *(undefined4 *)(iVar1 + 0xc),0,3,param_4,param_3);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c35baf8(*(undefined4 *)(param_1 + 0x18),uVar2,*param_3,param_3[1]);
  FUN_0c35baf8(*(undefined4 *)(param_1 + 0x18),extraout_r1,(int)uVar3,uVar2);
  FUN_0c35d148(param_1);
  return;
}


