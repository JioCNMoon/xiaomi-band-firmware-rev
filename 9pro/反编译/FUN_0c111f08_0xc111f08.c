//  @ 0xc111f08  (thumb)

int FUN_0c111f08(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  on_pause();
  if (param_1 < 3) {
    uVar5 = *(undefined4 *)(param_1 * 4 + 0x2c64e058);
  }
  else {
    uVar5 = 0;
  }
  iVar1 = func_0x0c454550();
  if (iVar1 != 0xffff) {
    FUN_0c111e88(iVar1,param_2,uVar5,0,param_4);
    if (param_1 == 1) {
      pcVar2 = (char *)0x200bcd25;
      iVar3 = 0x200bcd28;
      uVar4 = (uint)bRam200bcd25;
    }
    else if (param_1 == 2) {
      pcVar2 = (char *)0x200bbd74;
      iVar3 = 0x200bc720;
      uVar4 = (uint)bRam200bbd74;
    }
    else {
      if (param_1 != 0) goto LAB_0c111f5c;
      pcVar2 = (char *)0x200bbd58;
      iVar3 = 0x200bbd5c;
      uVar4 = (uint)bRam200bbd58;
    }
    *(int *)(iVar3 + uVar4 * 8) = iVar1;
    *(undefined2 *)(iVar3 + uVar4 * 8 + 4) = param_3;
    *pcVar2 = (char)uVar4 + '\x01';
  }
LAB_0c111f5c:
  app_flashlight_show_warning();
  return iVar1;
}


