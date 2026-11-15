//  @ 0xc2a6804  (thumb)

void FUN_0c2a6804(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  func_0x0c06b0e8(6,0x2c6c1336,0x2c69aecc,0x2c6d1f5b,param_1);
  if (param_1 == 1) {
    uRam200cf158 = 3;
    func_0x0c2a67c0();
    if (uRam200aa7e0._4_4_ != 0 || uRam200aa7e0._4_4_ < (5 < (uint)uRam200aa7e0)) {
      func_0x0c3b5b28();
      uRam200aa7e0 = 5;
    }
  }
  else {
    uRam200cf158 = 1;
    uRam200cf150 = func_0x0c06b470(0);
    uRam200cf148 = func_0x0c3e1a9c();
    if (iRam200cf22c != 0) {
      func_0x0c06b0e8(6,0x2c697c8e,0x2c69aecc,0x2c6d1e75,0x2c6d23e0);
      func_0x0c3cc9fc(iRam200cf22c,0);
      func_0x0c3cbc80(iRam200cf22c,63000);
    }
    uRam200aa7e0 = func_0x0c42cbdc(&UNK_0c3268e5);
  }
  uVar1 = uRam200aa7e0;
  uVar2 = uRam200cf148;
  uVar3 = uRam200cf150;
  if ((cRam200aad49 == '\x02') && (cRam200aad48 == '\x02')) {
    FUN_0c2a3a5c(param_1);
    uVar1 = uRam200aa7e0;
    uVar2 = uRam200cf148;
    uVar3 = uRam200cf150;
  }
  uRam200cf150._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam200cf150._0_4_ = (undefined4)uVar3;
  uRam200cf148._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200cf148._0_4_ = (undefined4)uVar2;
  uRam200aa7e0._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  uRam200aa7e0._0_4_ = (uint)uVar1;
  return;
}


