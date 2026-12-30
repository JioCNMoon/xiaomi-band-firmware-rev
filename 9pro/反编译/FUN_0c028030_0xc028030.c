// FUN_0c028030 @ 0xc028030  (thumb)

void FUN_0c028030(undefined4 param_1,int param_2,int param_3,int param_4,short param_5,int param_6)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined1 uStack_24;
  undefined1 uStack_23;
  
  iVar4 = param_3 + 8 >> 4;
  uStack_23 = 0;
  if (0 < iVar4) {
    puVar3 = (uint *)(param_6 + -4);
    param_2 = param_2 + 0x20;
    puVar5 = puVar3 + iVar4;
    do {
      while( true ) {
        puVar3 = puVar3 + 1;
        if ((int)*puVar3 < 1) break;
        uVar2 = *puVar3 & 0x1f;
        if (5 < uVar2) {
          uVar2 = 6;
        }
        uStack_24 = *(undefined1 *)
                     (uVar2 + (short)(param_5 + (short)(param_4 << 1)) * 7 + 0x3c02b2c4);
        if (0 < *(short *)(param_2 + -0x20)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0x20) = *(short *)(param_2 + -0x20) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0x1e)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0x1e) = *(short *)(param_2 + -0x1e) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0x1c)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0x1c) = *(short *)(param_2 + -0x1c) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0x1a)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0x1a) = *(short *)(param_2 + -0x1a) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0x18)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0x18) = *(short *)(param_2 + -0x18) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0x16)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0x16) = *(short *)(param_2 + -0x16) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0x14)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0x14) = *(short *)(param_2 + -0x14) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0x12)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0x12) = *(short *)(param_2 + -0x12) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0x10)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0x10) = *(short *)(param_2 + -0x10) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0xe)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0xe) = *(short *)(param_2 + -0xe) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -0xc)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -0xc) = *(short *)(param_2 + -0xc) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -10)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -10) = *(short *)(param_2 + -10) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -8)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -8) = *(short *)(param_2 + -8) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -6)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -6) = *(short *)(param_2 + -6) * (sVar1 * 2 + -1);
        }
        if (0 < *(short *)(param_2 + -4)) {
          sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
          *(short *)(param_2 + -4) = *(short *)(param_2 + -4) * (sVar1 * 2 + -1);
        }
        if (*(short *)(param_2 + -2) < 1) break;
        sVar1 = hynitron_interrupt(param_1,&uStack_24,8);
        *(short *)(param_2 + -2) = *(short *)(param_2 + -2) * (sVar1 * 2 + -1);
        param_2 = param_2 + 0x20;
        if (puVar3 == puVar5) {
          return;
        }
      }
      param_2 = param_2 + 0x20;
    } while (puVar3 != puVar5);
  }
  return;
}


