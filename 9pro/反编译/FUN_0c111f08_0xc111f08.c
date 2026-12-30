// FUN_0c111f08 @ 0xc111f08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c111f08(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  FUN_0c10e5b0();
  if (param_1 < 3) {
    uVar5 = *(undefined4 *)(param_1 * 4 + 0x2c64e058);
  }
  else {
    uVar5 = 0;
  }
  iVar1 = FUN_0c454550();
  if (iVar1 != 0xffff) {
    FUN_0c111e88(iVar1,param_2,uVar5,0,param_4);
    if (param_1 == 1) {
      pbVar2 = (byte *)0x200bcd25;
      iVar3 = 0x200bcd28;
      uVar4 = (uint)bRam200bcd25;
    }
    else if (param_1 == 2) {
      pbVar2 = (byte *)0x200bbd74;
      iVar3 = 0x200bc720;
      uVar4 = (uint)bRam200bbd74;
    }
    else {
      if (param_1 != 0) goto LAB_0c111f5c;
      iVar3 = 0x200bbd5c;
      uVar4 = (uint)*_FUN_0c111f7c;
      pbVar2 = _FUN_0c111f7c;
    }
    *(int *)(iVar3 + uVar4 * 8) = iVar1;
    *(undefined2 *)(iVar3 + uVar4 * 8 + 4) = param_3;
    *pbVar2 = (char)uVar4 + 1;
  }
LAB_0c111f5c:
  app_flashlight_show_warning();
  return iVar1;
}


