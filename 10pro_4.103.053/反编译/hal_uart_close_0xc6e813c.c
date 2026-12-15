// hal_uart_close @ 0xc6e813c  (thumb)

undefined1 hal_uart_close(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 0x67) != '\0') {
    puVar6 = (uint *)param_1[0x1a];
    if (puVar6 != (uint *)0x0) {
      if (*(char *)((int)param_1 + 7) < '\0') {
        puVar6 = (uint *)*puVar6;
        if (puVar6 != (uint *)0x0) {
          puVar6 = (uint *)puVar6[1];
        }
      }
      else {
        puVar6 = (uint *)0x0;
      }
    }
    iVar5 = 0;
    puVar4 = (undefined4 *)0x200ddca8;
    do {
      uVar3 = puVar4[3];
      uVar2 = puVar4[2] | uVar3;
      if (((uVar2 != 0) && (uVar2 = param_1[1], uVar3 == uVar2 && puVar4[2] == *param_1)) ||
         ((puVar6 != (uint *)0x0 &&
          (iVar1 = func_0x0c597140(puVar6,*puVar4,uVar2,uVar3,param_4), iVar1 == 0)))) {
        return *(undefined1 *)(iVar5 * 0x10 + 0x200ddcac);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 4;
    } while (iVar5 != 10);
  }
  return 0;
}


