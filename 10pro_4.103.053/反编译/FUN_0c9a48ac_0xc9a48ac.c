// FUN_0c9a48ac @ 0xc9a48ac  (thumb)

void FUN_0c9a48ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0cbbb510(0x2011eb54,0,0x46c,param_4,param_4);
  uRam2011eb54 = 1;
  uRam2011eb56 = 3;
  uRam2011efb8 = param_1;
  uRam2011efbc = param_2;
  iVar1 = FUN_0c995690(0x2d,0x2011ee68,4);
  if (iVar1 == 0) {
    uRam2011ee68 = 10;
  }
  iVar1 = FUN_0c995690(0x2e,0x2011ee6c,4);
  if (iVar1 == 0) {
    iRam2011ee6c = 2000;
  }
  else {
    iRam2011ee6c = iRam2011ee6c * 1000;
  }
  uRam200ec298 = 0x2ce122d0;
  uRam200ec2a5 = 1;
  uRam200ec2c6 = uRam200ec2c6 | 0x20;
  return;
}


