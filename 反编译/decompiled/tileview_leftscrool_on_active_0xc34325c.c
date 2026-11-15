/* tileview_leftscrool_on_active @ 0xc34325c */

int tileview_leftscrool_on_active
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0xc) {
    iVar1 = func_0x0c343164(0x10,0xf0,param_2 & 0xff);
    if (-1 < iVar1) {
      return 0;
    }
    func_0x0c130d74(3,uRam0c3432a4,iVar1);
  }
  else {
    func_0x0c130d74(3,uRam0c3432ac,param_2,param_4,param_4);
    iVar1 = -0x16;
  }
  func_0x0c130d74(3,uRam0c3432a8,iVar1);
  return iVar1;
}

