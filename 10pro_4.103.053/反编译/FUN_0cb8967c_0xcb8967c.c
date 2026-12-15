// FUN_0cb8967c @ 0xcb8967c  (thumb)

undefined4 FUN_0cb8967c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined2 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined4 uStack_14;
  
  FUN_0cb5f1e4(0x2cd73768,*(undefined1 *)((int)param_1 + 5),*(undefined1 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 3),*(undefined1 *)((int)param_1 + 2),
               *(undefined1 *)((int)param_1 + 1),*(undefined1 *)param_1);
  iVar1 = FUN_0cb895d0(param_1,(uint)*(ushort *)((int)param_1 + 6) +
                               (uint)*(byte *)(param_1 + 2) * 0x10000);
  if (iVar1 == 0) {
    return 3;
  }
  if (pcRam2014f800 != (code *)0x0) {
    uStack_22 = 0;
    uStack_1c = 0;
    uStack_20 = 0xffff;
    uStack_14 = 0;
    uStack_18 = 2;
    uStack_28 = *param_1;
    uStack_24 = *(undefined2 *)(param_1 + 1);
    (*pcRam2014f800)(&uStack_28);
  }
  if (pcRam2014f814 != (code *)0x0) {
    (*pcRam2014f814)(param_1);
    return 1;
  }
  return 2;
}


