// send_bt_stopadv2alipay @ 0xc052b58  (thumb)

undefined4 send_bt_stopadv2alipay(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  
  if (param_3 == 0) {
    func_0x0c064b8a(0x2c5dc1d0,0x64d);
  }
  uVar2 = FUN_0c043d90();
  *(undefined8 *)(param_3 + 0xf0) = uVar2;
  piVar1 = *(int **)(*(int *)(param_3 + 0x148) + 0x18);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(param_3 + 0x148) + 4),2,0);
  dots_sample(0,param_3 + 0x108,&UNK_0c0d2bad,param_3,0,0);
  return 0;
}


