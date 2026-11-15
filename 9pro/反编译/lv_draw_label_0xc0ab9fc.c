// lv_draw_label @ 0xc0ab9fc  (thumb)

undefined4 lv_draw_label(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((0x1b < param_1[1]) && (iVar6 = param_1[2], iVar6 != 3)) {
    iVar5 = *param_1;
    if (*(char *)(iVar5 + 0xc) == '\0') {
      return 0;
    }
    uVar1 = (uint)(*(char *)(iVar5 + 5) == '\x01');
    iVar4 = uVar1 * 2;
    iVar2 = func_0x0c06674e(param_1[0x19] + iVar4);
    iVar4 = func_0x0c06674e((int)param_1 + iVar4 + 0xe8,iVar4 + 0xc4 + iVar5,uVar1 * -2 + 8);
    if ((0 < iVar2) || (0 < iVar4)) {
      if (*(char *)(iVar5 + 4) != '\x01') {
        if (iVar6 != 1) {
          uVar3 = func_0x0c0b3fcc();
          return uVar3;
        }
        uVar3 = func_0x0c0b253c(param_1);
        return uVar3;
      }
      param_1[2] = 3;
      if (param_1[0x39] != 0) {
        uVar3 = FUN_0c0a528c(param_1);
        return uVar3;
      }
      param_1[0x37] = 0x16;
      param_1[0x38] = 4;
      *(undefined1 *)param_1[0x36] = 0;
      uVar3 = FUN_0c0a093e(param_1);
      return uVar3;
    }
  }
  return 0;
}


