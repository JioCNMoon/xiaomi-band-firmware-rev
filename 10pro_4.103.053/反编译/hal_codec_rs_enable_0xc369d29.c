// hal_codec_rs_enable @ 0xc369d29  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
hal_codec_rs_enable(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = param_4;
  if (*_DAT_0c369d94 != 0) {
    if (_DAT_0c369d94[4] == 0) {
      iVar3 = 1;
      uVar2 = 0;
    }
    else if (_DAT_0c369d94[8] == 0) {
      iVar3 = 2;
      uVar2 = 0;
    }
    else if (_DAT_0c369d94[0xc] == 0) {
      iVar3 = 3;
      uVar2 = 0;
    }
    else if (_DAT_0c369d94[0x10] == 0) {
      iVar3 = 4;
      uVar2 = 0;
    }
    else if (_DAT_0c369d94[0x14] == 0) {
      iVar3 = 5;
      uVar2 = 0;
    }
    else if (_DAT_0c369d94[0x18] == 0) {
      iVar3 = 6;
      uVar2 = 0;
    }
    else {
      iVar3 = 7;
      uVar2 = 0;
      if (_DAT_0c369d94[0x1c] != 0) {
        func_0x0ca4ef40(6,0,_DAT_0c369d98);
        return 0;
      }
    }
  }
  iVar1 = func_0x0c34e738(param_1,_DAT_0c369d94 + iVar3 * 4,_DAT_0c369d9c,uVar2,param_4);
  if (iVar1 == 0) {
    func_0x0ca4ef40(6,0,_DAT_0c369da0,iVar3);
    return 0;
  }
  return 0xfffffff7;
}


