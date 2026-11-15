// handle_secondary_request @ 0xc5a81f4  (FUN_0c3a2658)

void handle_secondary_request(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    func_0x0c130d20(3,0x2cbe5698,0x2cb8d474,0x2cd3e130);
    return;
  }
  iRam2011f9b4 = param_2;
  iRam2011f9ac = func_0x0c4c7a40(8);
  if (iRam2011f9ac != 0) {
    func_0x0c4c9520(iRam2011f9ac,0,8);
    iRam2011f9b0 = func_0x0c4c7a40(0xc);
    if (iRam2011f9b0 != 0) {
      func_0x0c4c9520(iRam2011f9b0,0,0xc);
      uRam2011f9a8 = func_0x0c9a7244(param_2);
      func_0x0c4c8628(uRam2011f9a8,0x150,0x1a8);
      func_0x0c4c93c0(uRam2011f9a8,0x20,0);
      func_0x0c4c9188(uRam2011f9a8,2,0,0x38);
      send_secondary_to_algo(uRam2011f9a8,iRam2011f9b0);
      uVar2 = func_0x0c125c38(0x2cbe6120);
      iVar1 = iRam2011f9b0;
      uVar2 = func_0x0c40a6c4(param_2,uVar2,1,0,0);
      *(undefined4 *)(iVar1 + 4) = uVar2;
      if (iRam2011f9a4 == 0) {
        iRam2011f9a4 = func_0x0c981450(0x50003,&UNK_0c668301,0);
      }
      return;
    }
    func_0x0c130d20(3,0x2cbe6748,0x2cb8d474,0x2cd3e130);
    return;
  }
  func_0x0c130d20(3,0x2cbe6724,0x2cb8d474,0x2cd3e130);
  return;
}


