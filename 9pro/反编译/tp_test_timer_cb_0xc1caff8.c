// tp_test_timer_cb @ 0xc1caff8  (thumb)

undefined4 tp_test_timer_cb(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 auStack_24 [4];
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (*piVar2 != 0x5f5f4654) {
    func_0x0c1d97ec(3,0x2c6818aa,0x1c4,0x2c6822a0,0x2c681973,*piVar2);
    param_2 = 0x2c6822a0;
    func_0x0c1d97ec(3,0x2c6818aa,0x1c4,0x2c6822a0,0x2c67dd5c,0x2c6af372,0x2c68198a);
    func_0x0c064b8a(0x2c6818aa,0x1c4,0);
  }
  iVar3 = piVar2[0xb];
  uVar1 = func_0x0c0b5ae2(*(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x5c));
  uVar1 = func_0x0c0cc4c6(*(undefined4 *)(piVar2[10] + 8),piVar2[0xc],uVar1,param_2);
  auStack_24[0] = uVar1;
  iVar3 = func_0x0c1dbf6a(*(undefined4 *)(iVar3 + 0x14),auStack_24,piVar2);
  if (iVar3 == 0) {
    func_0x0c1d97ec(3,0x2c6818aa,0x1d5,0x2c682279,0x2c6819a2,uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar3 + 4);
  }
  return uVar1;
}


