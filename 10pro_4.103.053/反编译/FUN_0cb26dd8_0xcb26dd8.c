// FUN_0cb26dd8 @ 0xcb26dd8  (thumb)

void FUN_0cb26dd8(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iStack_1c;
  uint uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  
  if (param_1 != 0) {
    if (-1 < *(int *)(param_1 + 0x18) << 0x19) {
      FUN_0cb278cc();
    }
    uStack_14 = *(undefined1 *)(param_1 + 0x9d);
    iStack_1c = *(int *)(param_1 + 0x70);
    uStack_13 = *(undefined1 *)(param_1 + 0x9e);
    bVar1 = *(byte *)(param_1 + 0xa0);
    uStack_12 = (ushort)((*(ushort *)(param_1 + 0xa0) & 0xff) << 8) |
                *(ushort *)(param_1 + 0xa0) >> 8;
    if (bVar1 < 8) {
      uStack_18 = iStack_1c * (uint)bVar1 + 7 >> 3;
    }
    else {
      uStack_18 = iStack_1c * (uint)(bVar1 >> 3);
    }
    if (*(int *)(param_1 + 0x14) << 0x1d < 0) goto LAB_0cb26e30;
LAB_0cb26e2a:
    do {
      FUN_0cb26bec(param_1);
LAB_0cb26e30:
      **(undefined1 **)(param_1 + 0x80) = 0xff;
      FUN_0cb276bc(param_1,*(undefined4 *)(param_1 + 0x80),uStack_18 + 1);
      bVar1 = **(byte **)(param_1 + 0x80);
      if (bVar1 != 0) {
        if (4 < bVar1) goto LAB_0cb26e2a;
        FUN_0cb2765c(param_1,&iStack_1c,*(byte **)(param_1 + 0x80) + 1,*(int *)(param_1 + 0x7c) + 1,
                     bVar1);
      }
      func_0x0cbbb388(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80),uStack_18 + 1)
      ;
      if (*(byte *)(param_1 + 0xa4) == 0) {
        *(byte *)(param_1 + 0xa4) = uStack_12._1_1_;
        if (uStack_12._1_1_ <= *(byte *)(param_1 + 0xa3)) break;
        goto LAB_0cb26e2a;
      }
    } while (uStack_12._1_1_ != *(byte *)(param_1 + 0xa4));
    if (param_2 != 0) {
      FUN_0cb275cc(param_1,param_2,0xffffffff);
    }
    if (param_3 != 0) {
      FUN_0cb275cc(param_1,param_3,0xffffffff);
    }
    FUN_0cb27824(param_1);
    if (*(code **)(param_1 + 0xa8) != (code *)0x0) {
      (**(code **)(param_1 + 0xa8))
                (param_1,*(undefined4 *)(param_1 + 0x74),*(undefined1 *)(param_1 + 0x9b));
    }
  }
  return;
}


