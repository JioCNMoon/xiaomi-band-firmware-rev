// slp_draw_grad @ 0xc35cb58  (FUN_0c3a2658)

undefined4 slp_draw_grad(int param_1,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar2 = *param_3;
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb70554);
    uVar1 = 0xffffffea;
  }
  else {
    *(uint *)(*(int *)(param_1 + 0x5c) + 0x10) = (uint)(0.0 < fVar2) * (int)fVar2;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x10);
    uVar3 = func_0x0c67ddfc(fVar2);
    func_0x0c130d20(6,0x2cb7056c,0x2cd111d0,uVar1,uVar3);
    uVar1 = 0;
  }
  return uVar1;
}


