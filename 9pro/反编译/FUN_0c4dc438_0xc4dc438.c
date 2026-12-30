// FUN_0c4dc438 @ 0xc4dc438  (thumb)

int FUN_0c4dc438(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                undefined2 param_6)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_4 + 0x2c) + 0x2f4) + 0xe);
  if ((param_2 != 0) && (param_3 == 0)) {
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar2) {
      draw_alipay_select_list
                (0x2c7b9b44,0x2c7badcc,uVar1,*(undefined1 *)(param_4 + 10),
                 *(undefined4 *)((uint)*(byte *)(param_4 + 0xf) * 4 + 0x2c7bae30),
                 *(undefined4 *)(param_2 * 4 + 0x2c7bae30));
    }
    *(char *)(param_4 + 0xf) = (char)param_2;
    return 0;
  }
  uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar2) {
    draw_alipay_select_list
              (0x2c7b9958,0x2c7badcc,uVar1,*(undefined1 *)(param_4 + 10),
               *(undefined4 *)((uint)*(byte *)(param_4 + 0xf) * 4 + 0x2c7bae30),
               *(undefined4 *)((uint)*(byte *)(param_4 + 0x11) * 4 + 0x2c7bae1c),
               *(undefined4 *)(param_2 * 4 + 0x2c7bae30),*(undefined4 *)(param_3 * 4 + 0x2c7bae1c));
  }
  *(char *)(param_4 + 0xf) = (char)param_2;
  *(char *)(param_4 + 0x11) = (char)param_3;
  iVar3 = (**(code **)(param_1 + (param_2 * 5 + param_3 + 0x9c) * 4))(param_4,param_5,param_6);
  if ((iVar3 != 0) && (iVar4 = FUN_0c4ca1c8(0x2c7b98bc), iVar4 != 0)) {
    draw_alipay_select_list(0x2c7b999c,0x2c7badcc,uVar1,*(undefined1 *)(param_4 + 10),iVar3);
  }
  return iVar3;
}


