/* img_zoom @ 0xc0e4aec */

undefined4 img_zoom(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int in_r12;
  uint in_lr;
  
  if ((int)(in_r12 + -1 + (uint)(param_1 != 0)) < (int)(uint)(param_1 - 1U < in_lr)) {
    pcVar2 = *(code **)(*(int *)(param_2 + 0x20) + 8);
    uVar1 = (*pcVar2)(*(int *)(param_2 + 0x20),pcVar2,param_3 + *(uint *)(param_2 + 0x28),
                      param_4 + *(int *)(param_2 + 0x2c) +
                                (uint)CARRY4(param_3,*(uint *)(param_2 + 0x28)));
  }
  else {
    func_0x0c130d74(3,uRam0c0e4b3c,uRam0c0e4b38);
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}

