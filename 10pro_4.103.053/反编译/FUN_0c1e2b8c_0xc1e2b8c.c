// FUN_0c1e2b8c @ 0xc1e2b8c  (thumb)

void FUN_0c1e2b8c(int param_1,byte *param_2,undefined4 *param_3,undefined4 param_4,char param_5,
                 undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*param_2 < 0x28) && (iVar1 = FUN_0c1ec364(param_4), iVar1 != 0)) && (param_5 == '\x01')) {
    uVar3 = (uint)*param_2;
    if (uVar3 != 0) {
      uVar4 = 0;
      iVar1 = param_1;
      do {
        iVar2 = FUN_0c347bf4(iVar1,param_3);
        uVar4 = uVar4 + 1;
        iVar1 = iVar1 + 0x34;
        if (iVar2 == 0) {
          return;
        }
      } while (uVar4 != uVar3);
      uVar3 = (uint)*param_2;
    }
    *(undefined4 *)(param_1 + uVar3 * 0x34) = *param_3;
    *(undefined2 *)(param_1 + uVar3 * 0x34 + 4) = *(undefined2 *)(param_3 + 1);
    *(undefined4 *)(param_1 + (uint)*param_2 * 0x34 + 8) = param_7;
    *(undefined1 *)(param_1 + (uint)*param_2 * 0x34 + 0x13) = param_6;
    *(undefined4 *)(param_1 + (uint)*param_2 * 0x34 + 0xc) = param_4;
    *(undefined1 *)(param_1 + (uint)*param_2 * 0x34 + 0x12) = 0;
    *(undefined1 *)(param_1 + (uint)*param_2 * 0x34 + 0x10) = 0;
    *(undefined1 *)(param_1 + (uint)*param_2 * 0x34 + 0x11) = 1;
    *param_2 = *param_2 + 1;
  }
  return;
}


