// low_latency_timeout @ 0xc04ffc8  (thumb)

undefined4 low_latency_timeout(int param_1,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  
  fVar3 = *param_3;
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c5dbe31);
    uVar1 = 0xffffffea;
  }
  else {
    *(uint *)(*(int *)(param_1 + 0x54) + 0x10) = (uint)(0.0 < fVar3) * (int)fVar3;
    iVar2 = *(int *)(param_1 + 0x54);
    uVar4 = func_0x0c486028(fVar3);
    func_0x0c06b0e8(6,0x2c5dbe47,0x2c5dd079,*(undefined4 *)(iVar2 + 0x10),uVar4);
    uVar1 = 0;
  }
  return uVar1;
}


