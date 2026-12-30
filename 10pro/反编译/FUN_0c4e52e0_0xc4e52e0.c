// FUN_0c4e52e0 @ 0xc4e52e0  (thumb)

void FUN_0c4e52e0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c4c7e80();
  func_0x0c4c8628(uVar1,0x128,0x88);
  if (param_4 < 0) {
    fVar2 = (1.0 - (float)(longlong)(param_4 - param_3) / (float)(longlong)(param_2 - param_3)) *
            136.0;
  }
  else {
    fVar2 = -((float)(longlong)(param_4 - param_3) / (float)(longlong)(param_2 - param_3)) * 136.0 +
            136.0;
  }
  uRam20115a70 = 0;
  uRam20115a74 = 0;
  uRam20115a7c = 0;
  uRam20115a78 = 0x43940000;
  func_0x0c4c8238(uVar1,0x20115a70,2);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c8f10(uVar1,2,0);
  func_0x0c4c8fa8(uVar1,8,0);
  func_0x0c4c8388(uVar1,5,0);
  uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,(char)((uint)param_5 >> 0x10)),(short)param_5);
  func_0x0c4c8ed0(uVar1,uStack_2c,0);
  func_0x0c4c8160(uVar1,0x66,0);
  if (-1 < (int)((uint)(fVar2 < 0.0) << 0x1f)) {
    func_0x0c4c9188(uVar1,2,0,(int)(fVar2 + 241.0));
    return;
  }
  func_0x0c4c9188(uVar1,2,0,0xf1);
  return;
}


