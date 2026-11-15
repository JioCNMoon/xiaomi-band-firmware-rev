// pair_view_switch_to @ 0xc77ca1c  (FUN_0c3a2658)

void pair_view_switch_to(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4)

{
  int iVar1;
  undefined1 auStack_20 [2];
  short sStack_1e;
  int iStack_1c;
  
  if ((((puRam2013c488 != (undefined4 *)0x0) && (*(int *)*puRam2013c488 != 0)) && (param_4[1] != 0))
     && (iVar1 = func_0x0c77ded0(param_1,3), iVar1 != 0)) {
    if (iVar1 + 0x28U < iVar1 + 0x28U + (uint)*(ushort *)(iVar1 + 0x26) * 8) {
      do {
        if (*param_4 == *(short *)(iVar1 + 0x2a)) break;
      } while (*(short *)(iVar1 + 0x2c) != *param_4);
    }
    if (*(ushort *)(iVar1 + 0x26) != 0) {
      auStack_20[0] = *(undefined1 *)(iVar1 + 0x29);
      sStack_1e = param_4[1];
      iStack_1c = (int)param_4 + 7;
      (**(code **)*puRam2013c488)(*(undefined4 *)(iVar1 + 8),6,auStack_20);
    }
  }
  func_0x0c780c60(param_4);
  return;
}


