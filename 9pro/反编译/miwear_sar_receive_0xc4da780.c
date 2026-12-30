// miwear_sar_receive @ 0xc4da780  (thumb)

void miwear_sar_receive(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_19 [5];
  
  iVar6 = *(int *)(param_1 + 0x2c);
  bVar1 = *(byte *)(param_1 + 0xe);
  uVar5 = (uint)bVar1;
  uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
  if (uVar5 - 4 < 2) {
    auStack_19[0] = 0;
    uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar3) {
      draw_alipay_select_list
                (0x2c7b9958,0x2c7badcc,uVar2,*(undefined1 *)(param_1 + 10),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2c7bae30),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2c7bae1c),
                 *(undefined4 *)(uVar5 * 4 + 0x2c7bae30),0x2c7b9990);
    }
    *(byte *)(param_1 + 0xf) = bVar1;
    *(undefined1 *)(param_1 + 0x11) = 4;
    iVar6 = (**(code **)(iVar6 + uVar5 * 0x14 + 0x280))(param_1,auStack_19,1);
    if ((iVar6 != 0) && (iVar4 = FUN_0c4ca1c8(0x2c7b98bc), iVar4 != 0)) {
      draw_alipay_select_list(0x2c7b999c,0x2c7badcc,uVar2,*(undefined1 *)(param_1 + 10),iVar6);
    }
  }
  else {
    iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
    if (iVar6 != 0) {
      draw_alipay_select_list
                (0x2c7b9908,0x2c7bae00,uVar2,*(undefined1 *)(param_1 + 10),4,5,
                 *(undefined1 *)(param_1 + 0xe));
      return;
    }
  }
  return;
}


