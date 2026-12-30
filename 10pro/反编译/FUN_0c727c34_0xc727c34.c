// FUN_0c727c34 @ 0xc727c34  (thumb)

undefined4 FUN_0c727c34(char param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  
  uStack_c = 0;
  if ((param_1 == '\0') && (param_2 != 0)) {
    uRam20139760 = 1;
    uRam20139762 = 8;
    uRam20139764 = 1;
    uRam20139766 = 0xd;
    uRam20139768 = 4;
    uRam2013976a = 0xd;
    uRam2013976c = 4;
    iRam20139770 = *(int *)(param_2 + 0x414) + *(int *)(param_2 + 0x418) + *(int *)(param_2 + 0x41c)
    ;
    iRam2013975c = param_2;
    for (uStack_d = 0; uStack_d < uRam20139760; uStack_d = uStack_d + 1) {
      if ((((int)((uint)(*(float *)((uint)uStack_d * 0x10 + param_2) < 0.0) << 0x1f) < 0) ||
          ((int)((uint)(*(float *)((uint)uStack_d * 0x10 + param_2 + 4) < 0.0) << 0x1f) < 0)) ||
         ((int)((uint)(*(float *)((uint)uStack_d * 0x10 + param_2 + 8) < 0.0) << 0x1f) < 0)) {
        if ((int)((uint)(*(float *)((uint)uStack_d * 0x10 + param_2) < 0.0) << 0x1f) < 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined4 *)((uint)uStack_d * 0x10 + param_2);
        }
        *(undefined4 *)((uint)uStack_d * 0x10 + param_2) = uVar1;
        if ((int)((uint)(*(float *)((uint)uStack_d * 0x10 + param_2 + 4) < 0.0) << 0x1f) < 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined4 *)((uint)uStack_d * 0x10 + param_2 + 4);
        }
        *(undefined4 *)((uint)uStack_d * 0x10 + param_2 + 4) = uVar1;
        if ((int)((uint)(*(float *)((uint)uStack_d * 0x10 + param_2 + 8) < 0.0) << 0x1f) < 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined4 *)((uint)uStack_d * 0x10 + param_2 + 8);
        }
        *(undefined4 *)((uint)uStack_d * 0x10 + param_2 + 8) = uVar1;
        uStack_c = 2;
      }
    }
    for (uStack_e = 0; uStack_e < uRam20139764; uStack_e = uStack_e + 1) {
      if ((((int)((uint)(*(float *)((uStack_e + 1) * 0x10 + param_2) < 0.0) << 0x1f) < 0) ||
          ((int)((uint)(*(float *)((uStack_e + 1) * 0x10 + param_2 + 4) < 0.0) << 0x1f) < 0)) ||
         ((int)((uint)(*(float *)((uint)uStack_e * 0x10 + param_2 + 0x18) < 0.0) << 0x1f) < 0)) {
        if ((int)((uint)(*(float *)((uStack_e + 1) * 0x10 + param_2) < 0.0) << 0x1f) < 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined4 *)((uStack_e + 1) * 0x10 + param_2);
        }
        *(undefined4 *)((uStack_e + 1) * 0x10 + param_2) = uVar1;
        if ((int)((uint)(*(float *)((uStack_e + 1) * 0x10 + param_2 + 4) < 0.0) << 0x1f) < 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined4 *)((uStack_e + 1) * 0x10 + param_2 + 4);
        }
        *(undefined4 *)((uStack_e + 1) * 0x10 + param_2 + 4) = uVar1;
        if ((int)((uint)(*(float *)((uint)uStack_e * 0x10 + param_2 + 0x18) < 0.0) << 0x1f) < 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(undefined4 *)((uint)uStack_e * 0x10 + param_2 + 0x18);
        }
        *(undefined4 *)((uint)uStack_e * 0x10 + param_2 + 0x18) = uVar1;
        uStack_c = 2;
      }
    }
  }
  else {
    uStack_c = 4;
  }
  return uStack_c;
}


