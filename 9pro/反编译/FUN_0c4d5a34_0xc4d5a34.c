// FUN_0c4d5a34 @ 0xc4d5a34  (thumb)

undefined4 FUN_0c4d5a34(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b1318);
  if (2 < uVar1) {
    uVar2 = 0x2c7b678c;
    if (param_2[1] == '\0') {
      uVar2 = 0x2c7b6794;
    }
    uVar3 = 0x2c7b679c;
    if (*param_2 != '\x02') {
      uVar3 = 0x2c7b67a4;
    }
    draw_alipay_select_list(0x2c7b67a8,*(undefined2 *)(param_1 + 0xe),uVar2,uVar3);
  }
  *(char *)(param_1 + (uint)(*param_2 == '\x03') * 0x18 + 0x7db) = param_2[1];
  return 0;
}


