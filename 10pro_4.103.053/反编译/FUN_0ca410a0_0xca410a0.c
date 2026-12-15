// FUN_0ca410a0 @ 0xca410a0  (thumb)

undefined4 FUN_0ca410a0(uint param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (6 < param_1) {
    return 0;
  }
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) &&
     (param_2 = (char *)FUN_0ca3ffd0(0x2ccfc840), param_2 == (char *)0x0)) {
    if (param_1 == 6) {
      puVar2 = (undefined4 *)0x2ce276f8;
      do {
        puVar3 = puVar2 + 1;
        param_2 = (char *)FUN_0ca3ffd0(*puVar2);
        if (param_2 != (char *)0x0) goto LAB_0ca410e6;
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)0x2ce27710);
      param_2 = (char *)FUN_0ca3ffd0(0x2cc7d834);
    }
    else {
      param_2 = (char *)FUN_0ca3ffd0(*(undefined4 *)(param_1 * 4 + 0x2ce276f8));
      if (param_2 != (char *)0x0) goto LAB_0ca410e6;
      param_2 = (char *)FUN_0ca3ffd0(0x2cc7d834);
    }
    if (param_2 == (char *)0x0) {
      return 0x2cd296dc;
    }
  }
LAB_0ca410e6:
  iVar1 = func_0x0cbbb310(param_2,0x2cd296dc);
  if ((iVar1 != 0) && (iVar1 = func_0x0cbbb310(param_2,0x2cc057b4), iVar1 != 0)) {
    return 0;
  }
  return 0x2cd296dc;
}


