// FUN_0c111d70 @ 0xc111d70  (thumb)

undefined1
FUN_0c111d70(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined4 param_7,uint param_8,undefined4 param_9)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (cRam20121a08 == '\0') {
    uVar2 = 7;
  }
  else if (param_1 < 0x14) {
    if (param_2 < 2) {
      if ((param_8 < param_6) || (iVar3 = param_6 * (param_8 / param_6), iVar3 - param_8 != 0)) {
        uVar2 = 4;
      }
      else {
        iVar1 = param_1 * 0x2c;
        if (*(char *)(iVar1 + 0x20121a0c) == '\0') {
          FUN_0c111900();
          *(undefined4 *)(iVar1 + 0x20121a10) = param_3;
          *(undefined4 *)(iVar1 + 0x20121a14) = param_4;
          *(undefined4 *)(iVar1 + 0x20121a18) = param_5;
          *(uint *)(iVar1 + 0x20121a1c) = param_6;
          *(char *)(iVar1 + 0x20121a0d) = (char)param_2;
          *(undefined4 *)(iVar1 + 0x20121a20) = param_7;
          *(int *)(iVar1 + 0x20121a24) = iVar3;
          *(char *)(iVar1 + 0x20121a0e) = (char)param_1;
          *(undefined4 *)(iVar1 + 0x20121a28) = param_9;
          *(undefined4 *)(iVar1 + 0x20121a2c) = 0;
          *(undefined4 *)(iVar1 + 0x20121a30) = 0;
          *(undefined1 *)(iVar1 + 0x20121a34) = 1;
          *(undefined1 *)(iVar1 + 0x20121a0c) = 1;
          FUN_0c111924();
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


