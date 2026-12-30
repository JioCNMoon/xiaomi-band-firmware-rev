// FUN_0c00d16c @ 0xc00d16c  (thumb)

undefined1
FUN_0c00d16c(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined4 param_7,uint param_8,undefined4 param_9)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (cRam200e4594 == '\0') {
    uVar2 = 7;
  }
  else if (param_1 < 0x14) {
    if (param_2 < 2) {
      if ((param_8 < param_6) || (iVar3 = param_6 * (param_8 / param_6), iVar3 - param_8 != 0)) {
        uVar2 = 4;
      }
      else {
        iVar1 = param_1 * 0x2c;
        if (*(char *)(iVar1 + 0x200e4598) == '\0') {
          FUN_0c00d040();
          *(undefined4 *)(iVar1 + 0x200e459c) = param_3;
          *(undefined4 *)(iVar1 + 0x200e45a0) = param_4;
          *(undefined4 *)(iVar1 + 0x200e45a4) = param_5;
          *(uint *)(iVar1 + 0x200e45a8) = param_6;
          *(char *)(iVar1 + 0x200e4599) = (char)param_2;
          *(undefined4 *)(iVar1 + 0x200e45ac) = param_7;
          *(int *)(iVar1 + 0x200e45b0) = iVar3;
          *(char *)(iVar1 + 0x200e459a) = (char)param_1;
          *(undefined4 *)(iVar1 + 0x200e45b4) = param_9;
          *(undefined4 *)(iVar1 + 0x200e45b8) = 0;
          *(undefined4 *)(iVar1 + 0x200e45bc) = 0;
          *(undefined1 *)(iVar1 + 0x200e45c0) = 1;
          *(undefined1 *)(iVar1 + 0x200e4598) = 1;
          FUN_0c00d064();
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


