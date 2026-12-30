// FUN_0c274524 @ 0xc274524  (FUN_0c3a2658)

void FUN_0c274524(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_30 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  auStack_30[0] = uRam2ccf7e7c;
  auStack_30[1] = uRam2ccf7e80;
  auStack_30[2] = uRam2ccf7e84;
  auStack_30[3] = uRam2ccf7e88;
  uStack_20 = uRam2ccf7e8c;
  uStack_1c = uRam2ccf7e90;
  if (param_3 != 0) {
    uVar2 = auStack_30[param_2];
    iVar1 = func_0x0c2611c0(param_3,uVar2);
    if (iVar1 == 0) {
      iVar1 = func_0x0c2611c0(param_3,0x2cba2be4);
      if (iVar1 != 0) {
        func_0x0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb49f88);
      }
    }
    else {
      func_0x0c2747cc(*(undefined4 *)(param_1 + 0x2c0),0x2cb49f4c,uVar2);
    }
  }
  return;
}


