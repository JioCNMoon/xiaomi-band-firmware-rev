// FUN_0c7a0ae4 @ 0xc7a0ae4  (thumb)

undefined4 FUN_0c7a0ae4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c7a07b0(3,0x2cc88208,0x2cc881f8,0x9e,0x2cc8827c,0x2cc88250,0x2cb343d8,0x2cc8823c);
  }
  if ((*(uint *)(param_1 + 8) & 3) != 0) {
    switch(*(uint *)(param_1 + 8)) {
    case 1:
      FUN_0c7a07b0(3,0x2cc882b4,0x2cc881f8,0xa3);
      return 0;
    default:
      FUN_0c7a07b0(2,0x2cc881c8,0x2cc881f8,0xc0);
      return 0;
    case 5:
    case 0x3a:
      goto LAB_0c7a0b3c;
    case 0x21:
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *param_2 = *(undefined4 *)(param_1 + 0x10);
      param_2[1] = uVar2;
      break;
    case 0x29:
      uVar2 = FUN_0c67e49c(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
      *param_2 = uVar2;
      break;
    case 0x2d:
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *param_2 = *(undefined4 *)(param_1 + 0x10);
      param_2[1] = uVar2;
      break;
    case 0x31:
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      *(char *)param_2 = (char)iVar1;
      break;
    case 0x36:
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar1 = func_0x0c4c85b0();
        uVar2 = charger_chg_proc_plot(iVar1 + 1,0x36);
        func_0x0c4c7f10(uVar2,*(undefined4 *)(param_1 + 0x10));
        *param_2 = uVar2;
      }
    }
    return 1;
  }
LAB_0c7a0b3c:
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  return 1;
}


