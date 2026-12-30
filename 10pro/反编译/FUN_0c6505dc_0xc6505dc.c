// FUN_0c6505dc @ 0xc6505dc  (thumb)

void FUN_0c6505dc(int param_1,byte *param_2,undefined4 *param_3,undefined4 param_4,char param_5,
                 undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*param_2 < 0x28) && (iVar1 = FUN_0c64c4e4(param_4), iVar1 != 0)) && (param_5 == '\x01')) {
    uVar3 = (uint)*param_2;
    if (uVar3 != 0) {
      uVar4 = 0;
      iVar1 = param_1;
      do {
        iVar2 = FUN_0c2e8f5c(iVar1,param_3);
        uVar4 = uVar4 + 1;
        iVar1 = iVar1 + 0x14;
        if (iVar2 == 0) {
          return;
        }
      } while (uVar4 != uVar3);
      uVar3 = (uint)*param_2;
    }
    *(undefined4 *)(param_1 + uVar3 * 0x14) = *param_3;
    *(undefined2 *)(param_1 + uVar3 * 0x14 + 4) = *(undefined2 *)(param_3 + 1);
    *(undefined4 *)(param_1 + (uint)*param_2 * 0x14 + 8) = param_7;
    *(undefined1 *)(param_1 + (uint)*param_2 * 0x14 + 0x13) = param_6;
    *(undefined4 *)(param_1 + (uint)*param_2 * 0x14 + 0xc) = param_4;
    *(undefined1 *)(param_1 + (uint)*param_2 * 0x14 + 0x12) = 0;
    *(undefined1 *)(param_1 + (uint)*param_2 * 0x14 + 0x10) = 0;
    *(undefined1 *)(param_1 + (uint)*param_2 * 0x14 + 0x11) = 1;
    *param_2 = *param_2 + 1;
  }
  return;
}


