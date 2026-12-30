// FUN_0c4ace0c @ 0xc4ace0c  (thumb)

int FUN_0c4ace0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c81c0(uRam20113358,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    func_0x0c4c8960(uRam20113354,1);
    func_0x0c4c8960(uRam20113350,1);
    if (iRam2011334c != 0) {
      iVar2 = func_0x0c4c81c0(iRam2011334c,1);
      if (iVar2 == 0) {
        func_0x0c4c8de8(iRam2011334c);
        iRam2011334c = FUN_0c9a7244(uRam20113348);
      }
      func_0x0c4c8960(iRam2011334c,1);
    }
    func_0x0c4c91b0(uRam20113358,1);
    if (iRam20113304 != 0) {
      func_0x0c4c8c08();
    }
    iRam20113304 = 0;
    if (iRam20113300 != 0) {
      func_0x0c4c8c08();
    }
    iRam20113300 = 0;
    if (iRam201132fc != 0) {
      func_0x0c4c8c08();
    }
    iRam201132fc = 0;
    return iVar1;
  }
  return 0;
}


