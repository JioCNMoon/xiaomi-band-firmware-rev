// FUN_0c04a0e4 @ 0xc04a0e4  (thumb)

undefined1
FUN_0c04a0e4(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined4 param_7,uint param_8,undefined4 param_9)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (cRam200f8abc == '\0') {
    uVar2 = 7;
  }
  else if (param_1 < 0x14) {
    if (param_2 < 2) {
      if ((param_8 < param_6) || (iVar3 = param_6 * (param_8 / param_6), iVar3 - param_8 != 0)) {
        uVar2 = 4;
      }
      else {
        iVar1 = param_1 * 0x2c;
        if (*(char *)(iVar1 + 0x200f8ac0) == '\0') {
          FUN_0c049ca8();
          *(undefined4 *)(iVar1 + 0x200f8ac4) = param_3;
          *(undefined4 *)(iVar1 + 0x200f8ac8) = param_4;
          *(undefined4 *)(iVar1 + 0x200f8acc) = param_5;
          *(uint *)(iVar1 + 0x200f8ad0) = param_6;
          *(char *)(iVar1 + 0x200f8ac1) = (char)param_2;
          *(undefined4 *)(iVar1 + 0x200f8ad4) = param_7;
          *(int *)(iVar1 + 0x200f8ad8) = iVar3;
          *(char *)(iVar1 + 0x200f8ac2) = (char)param_1;
          *(undefined4 *)(iVar1 + 0x200f8adc) = param_9;
          *(undefined4 *)(iVar1 + 0x200f8ae0) = 0;
          *(undefined4 *)(iVar1 + 0x200f8ae4) = 0;
          *(undefined1 *)(iVar1 + 0x200f8ae8) = 1;
          *(undefined1 *)(iVar1 + 0x200f8ac0) = 1;
          FUN_0c049ccc();
          uVar2 = 0;
        }
        else {
          uVar2 = 0xb;
        }
      }
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


