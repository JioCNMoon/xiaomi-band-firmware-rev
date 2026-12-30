// FUN_0c5649e8 @ 0xc5649e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5649e8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  
  if (iRam2011cee4 == 0) {
    iRam2011cee4 = FUN_0c988474();
    func_0x0c4c8500(iRam2011cee4,100,0);
    func_0x0c4c8628(iRam2011cee4,0x144,0x58);
    iVar1 = FUN_0c125c38(0x2cbd8804);
    if (param_2 == iVar1) {
      func_0x0c4c9188(iRam2011cee4,5,0,0xffffffdc);
    }
    else {
      iVar1 = FUN_0c125c38(0x2cbd8818);
      if (param_2 == iVar1) {
        func_0x0c4c9188(iRam2011cee4,5,0,0xffffffd9);
      }
      else {
        iVar1 = FUN_0c125c38(0x2cbd8828);
        if (param_2 == iVar1) {
          func_0x0c4c9188(iRam2011cee4,5,0,0xffffffc2);
        }
        else {
          iVar1 = FUN_0c125c38(0x2cbd883c);
          if (param_2 == iVar1) {
            iVar1 = iRam2011cef4;
            if (((param_5 == '\x01') || (iVar1 = iRam2011cef0, param_5 == '\x02')) && (iVar1 != 0))
            {
              func_0x0c4c8ef0(iRam2011cee4,iVar1,0xe,0,0x18);
            }
            else {
              FUN_0c130d20(6,0x2cbd884c,0x2cbd88f8,_FUN_0c564b24);
            }
          }
        }
      }
    }
    func_0x0c4c87f0(iRam2011cee4,0);
    iRam2011cecc = param_2;
    FUN_0c9882bc(iRam2011cee4);
    FUN_0c988510(iRam2011cee4,param_3);
  }
  else {
    FUN_0c9882bc(iRam2011cee4);
    FUN_0c988510(iRam2011cee4,param_3);
  }
  func_0x0c4c8960(iRam2011cee4,2);
  func_0x0c4c83f0(iRam2011cee4,param_4,7,0);
  FUN_0c988688(iRam2011cee4,param_2);
  return;
}


