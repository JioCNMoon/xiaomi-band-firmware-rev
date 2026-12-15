// FUN_0cb5db98 @ 0xcb5db98  (thumb)

undefined4 FUN_0cb5db98(char param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort uStack_e;
  ushort uStack_c;
  ushort uStack_a;
  
  iVar1 = iRam2014cec0;
  uStack_e = 0;
  if (((param_1 == '\0') && (iRam2014cec0 != 0)) && (param_2 != (char *)0x0)) {
    uRam2014ce78 = *(undefined2 *)(param_2 + 4);
    if (((*param_2 == '\0') || (param_2[1] == '\0')) || (param_2[2] == '\0')) {
      if (param_2[2] == '\0') {
        uStack_e = 4;
      }
      else if (param_2[1] == '\0') {
        uStack_e = 8;
      }
      else if (*param_2 == '\0') {
        uStack_e = 0xc;
      }
    }
    else {
      uStack_e = 0;
    }
    if (((param_2[1] == '\0') && (param_2[2] == '\0')) ||
       (((*param_2 == '\0' && (param_2[2] == '\0')) || ((*param_2 == '\0' && (param_2[1] == '\0'))))
       )) {
      for (uStack_c = 0; uStack_c < uRam2014ced0; uStack_c = uStack_c + 1) {
        *(undefined4 *)((uint)uStack_c * 4 + 0x2014ce7c) = 0;
      }
    }
    else {
      uStack_a = 0;
      while ((uStack_a < uRam2014cece &&
             (*(ushort *)((uint)uStack_a * 0x44 + iRam2014cec0 + 0x424) < *(ushort *)(param_2 + 4)))
            ) {
        uStack_a = uStack_a + 1;
      }
      if (uStack_a == 0) {
        for (uStack_c = 0; uStack_c < uRam2014ced0; uStack_c = uStack_c + 1) {
          *(undefined4 *)((uint)uStack_c * 4 + 0x2014ce7c) =
               *(undefined4 *)(((uint)uStack_c + (uint)uStack_e + 0x108) * 4 + iVar1 + 8);
        }
      }
      else if (uStack_a == uRam2014cece) {
        for (uStack_c = 0; uStack_c < uRam2014ced0; uStack_c = uStack_c + 1) {
          *(undefined4 *)((uint)uStack_c * 4 + 0x2014ce7c) =
               *(undefined4 *)
                (((uStack_a - 1) * 0x11 + (uint)uStack_c + (uint)uStack_e + 0x108) * 4 + iVar1 + 8);
        }
      }
      else if (*(short *)(param_2 + 4) == *(short *)((uint)uStack_a * 0x44 + iRam2014cec0 + 0x424))
      {
        for (uStack_c = 0; uStack_c < uRam2014ced0; uStack_c = uStack_c + 1) {
          *(undefined4 *)((uint)uStack_c * 4 + 0x2014ce7c) =
               *(undefined4 *)
                (((uint)uStack_a * 0x11 + (uint)uStack_c + (uint)uStack_e + 0x108) * 4 + iVar1 + 8);
        }
      }
      else {
        for (uStack_c = 0; uStack_c < uRam2014ced0; uStack_c = uStack_c + 1) {
          *(float *)((uint)uStack_c * 4 + 0x2014ce7c) =
               ((float)(longlong)
                       (int)((uint)*(ushort *)(param_2 + 4) -
                            (uint)*(ushort *)((uStack_a - 1) * 0x44 + iVar1 + 0x424)) /
               (float)(longlong)
                      (int)((uint)*(ushort *)((uint)uStack_a * 0x44 + iVar1 + 0x424) -
                           (uint)*(ushort *)((uStack_a - 1) * 0x44 + iVar1 + 0x424))) *
               (*(float *)(((uint)uStack_a * 0x11 + (uint)uStack_c + (uint)uStack_e + 0x108) * 4 +
                           iVar1 + 8) -
               *(float *)(((uStack_a - 1) * 0x11 + (uint)uStack_c + (uint)uStack_e + 0x108) * 4 +
                          iVar1 + 8)) +
               *(float *)(((uStack_a - 1) * 0x11 + (uint)uStack_c + (uint)uStack_e + 0x108) * 4 +
                          iVar1 + 8);
        }
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}


