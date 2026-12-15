// FUN_0c986cf4 @ 0xc986cf4  (thumb)

void FUN_0c986cf4(undefined4 param_1,undefined1 *param_2,code *UNRECOVERED_JUMPTABLE,
                 undefined4 param_4)

{
  undefined2 *puVar1;
  undefined1 uStack_120;
  undefined1 auStack_11f [259];
  uint uStack_1c;
  
  switch(*param_2) {
  case 0x22:
    if ((*(short *)(param_2 + 0x10) == 0x29) && (UNRECOVERED_JUMPTABLE != (code *)0x0)) {
      func_0x0c596e18(&uStack_120,0,0x108);
      uStack_120 = param_2[0x1c];
      puVar1 = *(undefined2 **)(param_2 + 0x20);
      if (puVar1 != (undefined2 *)0x0) {
        func_0x0c595e30(auStack_11f,puVar1 + 1,*puVar1);
        uStack_1c = (uint)**(ushort **)(param_2 + 0x20);
      }
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2[0x18],&uStack_120,param_4);
    }
    break;
  case 0x23:
    if (*(short *)(param_2 + 0x10) != 0x2b) {
      return;
    }
    goto LAB_0c986d2e;
  case 0x24:
    if ((*(short *)(param_2 + 0x10) == 0x2d) && (UNRECOVERED_JUMPTABLE != (code *)0x0)) {
      (*UNRECOVERED_JUMPTABLE)
                (param_1,param_2[0x18],*(undefined2 **)(param_2 + 0x1c) + 1,
                 **(undefined2 **)(param_2 + 0x1c),param_4);
    }
    break;
  case 0x29:
    if (*(short *)(param_2 + 0x10) != 0x38) {
      return;
    }
LAB_0c986d2e:
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c986d46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2[0x18],param_4);
      return;
    }
  }
  return;
}


