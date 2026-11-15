//  @ 0xc343674  (thumb)

void FUN_0c343674(uint param_1,int param_2,uint param_3,undefined4 param_4,uint param_5)

{
  float fVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c3413d0(7,param_4);
  if ((int)uVar2 != 0) {
    fVar1 = (float)func_0x0c4868f8(param_3 - param_1,
                                   ((int)((ulonglong)uVar2 >> 0x20) - param_2) -
                                   (uint)(param_3 < param_1));
    func_0x0c486028((float)(longlong)(int)(param_5 >> 10) / (fVar1 / 1000.0));
    func_0x0c486028(fVar1 / 1000.0);
    func_0x0c06b0e8(7,0x2c6ff42c,param_5);
  }
  return;
}


