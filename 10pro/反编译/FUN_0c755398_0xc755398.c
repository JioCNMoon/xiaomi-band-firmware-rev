// FUN_0c755398 @ 0xc755398  (thumb)

undefined4 FUN_0c755398(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined2 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c72a0f0(0x2cc81838,*(undefined1 *)((int)param_1 + 5),*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 3),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)param_1);
  iVar1 = FUN_0c7552ec(param_1,(uint)*(ushort *)((int)param_1 + 6) +
                               (uint)*(byte *)(param_1 + 2) * 0x10000);
  if (iVar1 == 0) {
    return 3;
  }
  if (pcRam2013c168 != (code *)0x0) {
    uStack_22 = 0;
    uStack_1c = 0;
    uStack_20 = 0xffff;
    uStack_14 = 0;
    uStack_18 = 2;
    uStack_28 = *param_1;
    uStack_24 = *(undefined2 *)(param_1 + 1);
    (*pcRam2013c168)(&uStack_28);
  }
  if (pcRam2013c178 != (code *)0x0) {
    (*pcRam2013c178)(param_1);
    return 1;
  }
  return 2;
}


