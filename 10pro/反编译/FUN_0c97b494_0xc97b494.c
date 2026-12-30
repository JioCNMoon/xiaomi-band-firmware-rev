// FUN_0c97b494 @ 0xc97b494  (thumb)

int FUN_0c97b494(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                undefined1 param_6)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  
  uVar1 = (uint)*(ushort *)(param_3 + 0xc);
  if ((((uVar1 == 0) || (*(int *)(uVar1 + 8) < 1)) || (*(int *)(uVar1 + 0xc) == 0)) ||
     (param_5 == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb9208);
    iVar3 = -1;
  }
  else {
    pcVar2 = (char *)(**(code **)(uVar1 + 0x58))();
    if (pcVar2 == (char *)0x0) {
      iVar3 = -1;
    }
    else {
      iVar3 = (**(code **)(uVar1 + 0x48))(pcVar2 + 0x20,param_5);
      if (iVar3 == 0) {
        if (*pcVar2 == '\0') {
          return 0;
        }
        (**(code **)(uVar1 + 0x50))(uVar1,pcVar2,param_6);
        return 0;
      }
    }
    FUN_0c130d20(3,0x2cca8e30,0x2cdb9208);
  }
  return iVar3;
}


