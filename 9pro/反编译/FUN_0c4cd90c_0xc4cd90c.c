// FUN_0c4cd90c @ 0xc4cd90c  (thumb)

undefined4 FUN_0c4cd90c(uint param_1,undefined2 *param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_1c;
  byte bStack_1b;
  
  if ((param_2 == (undefined2 *)0x0) || (param_3 == (ushort *)0x0)) {
    return 5;
  }
  if (uRam200ee4a4 == param_1) {
    if (2 < *param_3) {
      *param_2 = 0x102;
      *(undefined1 *)(param_2 + 1) = 10;
      *param_3 = 3;
      return 0;
    }
    return 9;
  }
  if (uRam200ee4be != param_1) {
    if (uRam200ee4c4 != param_1) {
      return 0xe;
    }
    if (*param_3 != 0) {
      iVar1 = shuttlecock_kicking(0,&uStack_1c);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)bStack_1b;
      }
      iVar2 = shuttlecock_kicking(1,&uStack_1c);
      if (iVar2 != 0) {
        if (bStack_1b == 0) {
          uVar4 = uVar4 | 2;
        }
        if (iVar1 != 0) {
          uVar4 = uVar4 | 4;
        }
      }
      uVar3 = FUN_0c4ca1c8(0x2c7b1318);
      if (3 < uVar3) {
        draw_alipay_select_list
                  (0x2c7b6898,uVar4,uVar4 & 1,(uVar4 << 0x1e) >> 0x1f,(uVar4 << 0x1d) >> 0x1f);
      }
      *(char *)param_2 = (char)uVar4;
      *param_3 = 1;
      return 0;
    }
    return 9;
  }
  if (*param_3 != 0) {
    *(undefined1 *)param_2 = 1;
    *param_3 = 1;
    return 0;
  }
  return 9;
}


