// FUN_0c009188 @ 0xc009188  (thumb)

undefined4 FUN_0c009188(uint param_1,undefined4 param_2,ushort *param_3)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  ushort *puStack_18;
  
  uStack_1c = param_2;
  puStack_18 = param_3;
  uVar4 = FUN_0c008740();
  puVar2 = (ushort *)((ulonglong)uVar4 >> 0x20);
  FUN_0c006454((uint)uVar4 & 0xfff | 0x3000,(int)&uStack_1c + 2);
  if (param_3 != (ushort *)0x0) {
    *param_3 = (ushort)((int)(uint)(*(ushort *)(param_1 * 0x16 + 0x20081036) & uStack_1c._2_2_) >>
                       (*(ushort *)(param_1 * 0x16 + 0x20081038) & 0xff));
  }
  if (param_1 < 3) {
    if (puVar2 == (ushort *)0x0) {
      return 0;
    }
    uVar3 = (ushort)((int)(uint)(*(ushort *)(param_1 * 0x16 + 0x20081032) & uStack_1c._2_2_) >>
                    (*(ushort *)(param_1 * 0x16 + 0x20081034) & 0xff));
  }
  else {
    FUN_0c006454((uint)uVar4 + 1 & 0xfff | 0x3000,(int)&uStack_1c + 2);
    if (puVar2 != (ushort *)0x0) {
      *puVar2 = (ushort)((int)(uint)(*(ushort *)(param_1 * 0x16 + 0x20081032) & uStack_1c._2_2_) >>
                        (*(ushort *)(param_1 * 0x16 + 0x20081034) & 0xff));
    }
    if (param_1 != 3) {
      return 0;
    }
    if (param_3 != (ushort *)0x0) {
      uVar1 = UnsignedSaturate((uint)*param_3 - (int)cRam20082c7a,8);
      UnsignedDoesSaturate((uint)*param_3 - (int)cRam20082c7a,8);
      *param_3 = (ushort)uVar1;
    }
    if (puVar2 == (ushort *)0x0) {
      return 0;
    }
    uVar1 = UnsignedSaturate((uint)*puVar2 - (int)cRam20082c7b,8);
    UnsignedDoesSaturate((uint)*puVar2 - (int)cRam20082c7b,8);
    uVar3 = (ushort)uVar1;
  }
  *puVar2 = uVar3;
  return 0;
}


