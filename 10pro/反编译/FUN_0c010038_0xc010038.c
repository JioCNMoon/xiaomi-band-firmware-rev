// FUN_0c010038 @ 0xc010038  (thumb)

undefined4 FUN_0c010038(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 5;
  }
  else {
    func_0x0c0295c4(4,0x2009ef00,0x200a07ff,(int)cRam2cd5489c,0x2009ef00,param_2,param_3);
    uVar1 = 3;
    *(int *)(*(int *)(param_1 + 0x14) + 0x4f0) = param_2;
    *(int *)(*(int *)(param_1 + 0xe74) + 0xf28) = param_2;
  }
  return uVar1;
}


