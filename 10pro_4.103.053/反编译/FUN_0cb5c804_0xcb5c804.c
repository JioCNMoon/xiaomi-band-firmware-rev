// FUN_0cb5c804 @ 0xcb5c804  (thumb)

undefined4 FUN_0cb5c804(char param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  
  uStack_c = 0;
  if ((param_1 == '\0') && (param_2 != 0)) {
    uRam2014cec4 = 1;
    uRam2014cec6 = 8;
    uRam2014cec8 = 1;
    uRam2014ceca = 0xd;
    uRam2014cecc = 4;
    uRam2014cece = 0xd;
    uRam2014ced0 = 4;
    iRam2014cec0 = param_2;
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c0b8,0x2ce9c4f4,0x1ba,0,1);
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c0dc,0x2ce9c4f4,0x1bb,0,uRam2014cec6);
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c104,0x2ce9c4f4,0x1bc,0,uRam2014cec8);
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c130,0x2ce9c4f4,0x1bd,0,uRam2014ceca);
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c160,0x2ce9c4f4,0x1be,0,uRam2014cecc);
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c198,0x2ce9c4f4,0x1bf,0,uRam2014cece);
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c1c4,0x2ce9c4f4,0x1c1,0,uRam2014ced0);
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c1f8,0x2ce9c4f4,0x1c4,0,
                   (int)(short)(int)(*(float *)(param_2 + 0x798) * 1000.0));
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c220,0x2ce9c4f4,0x1c5,0,*(undefined1 *)(param_2 + 0x79c));
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c248,0x2ce9c4f4,0x1c6,0,*(undefined4 *)(param_2 + 0x7a0),
                   *(undefined4 *)(param_2 + 0x7a4));
    }
    if (cRam2014ce0c != '\0') {
      FUN_0ca4efa0(6,0x2ce9c274,0x2ce9c4f4,0x1c7,0,1,
                   (int)(short)(int)(*(float *)(param_2 + 0x7a8) * 1000.0));
    }
    iRam2014ced4 = *(int *)(param_2 + 0x414) + *(int *)(param_2 + 0x418) + *(int *)(param_2 + 0x41c)
    ;
    for (uStack_d = 0; uStack_d < uRam2014cec4; uStack_d = uStack_d + 1) {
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
    for (uStack_e = 0; uStack_e < uRam2014cec8; uStack_e = uStack_e + 1) {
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


