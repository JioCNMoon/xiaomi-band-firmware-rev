// FUN_0c0f1a20 @ 0xc0f1a20  (thumb)

void FUN_0c0f1a20(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c0f04a4(param_2);
  if (((iVar1 != 0) &&
      (iVar2 = alipay_index_8_key(*(undefined4 *)(iVar1 + 0x2c),param_3), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0x35) == '\0')) {
    if (param_4 == 0) {
      uVar3 = settings_on_signal(param_3);
      FUN_0c06b0e8(6,0x2c647a71,0x2c7439c5,0x2c64995d,uVar3);
      *(undefined1 *)(iVar2 + 0x35) = 1;
      if (*(code **)(iVar2 + 0x40) != (code *)0x0) {
        (**(code **)(iVar2 + 0x40))(*(undefined4 *)(iVar1 + 0x2c));
      }
      for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(*(int *)(iVar1 + 0x2c) + 0x58); iVar2 = iVar2 + 1
          ) {
        iVar5 = iVar2 * 0x18 + *(int *)(*(int *)(iVar1 + 0x2c) + 0x5c);
        for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(iVar5 + 0x10); iVar6 = iVar6 + 1) {
          iVar4 = iVar6 * 0x44 + *(int *)(iVar5 + 0x14);
          if ((*(char *)(iVar4 + 0x34) != '\0') && (*(char *)(iVar4 + 0x35) == '\0')) {
            return;
          }
        }
      }
      FUN_0c0f0128(iVar1 + 0xc,6);
    }
    else {
      uVar3 = settings_on_signal(param_3);
      FUN_0c06b0e8(3,0x2c647a51,0x2c7439c5,0x2c64995d,param_4,uVar3);
    }
  }
  return;
}


