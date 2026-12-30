// FUN_0c815cd0 @ 0xc815cd0  (thumb)

uint * FUN_0c815cd0(uint *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *puVar6;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  uint auStack_44 [2];
  undefined4 uStack_3c;
  uint uStack_38;
  undefined1 uStack_34;
  undefined2 uStack_33;
  undefined1 uStack_31;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar3 = *(int **)(iVar2 + 4);
  pcVar1 = (char *)0x2cc9bdd0;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)piVar3 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483);
    goto LAB_0c815da6;
  }
  unaff_r8 = (undefined4 *)piVar3[2];
  unaff_r10 = unaff_r8 + *piVar3 * 8;
  if (unaff_r8 != unaff_r10) {
    unaff_r6 = pcVar5 + -0x2cc9bdcf;
    unaff_r9 = unaff_r8;
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15)) goto LAB_0c815d8a;
      puVar6 = unaff_r8;
      if ((int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13) < 0) {
        puVar4 = unaff_r9;
        if (unaff_r6 == (char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd))) goto LAB_0c815d3e;
      }
      else if (unaff_r6 == (char *)*unaff_r8) {
        while( true ) {
          unaff_r8 = (undefined4 *)puVar6[2];
          puVar4 = unaff_r9;
LAB_0c815d3e:
          if ((unaff_r8 != (undefined4 *)0x2cc9bdd0) &&
             (iVar2 = FUN_0c130b48(0x2cc9bdd0,unaff_r8,unaff_r6), unaff_r8 = puVar6,
             unaff_r9 = puVar4, iVar2 != 0)) break;
          if (unaff_r10 == puVar6) {
            return param_1;
          }
          pcVar1 = (char *)0x2cc9bdd0;
          do {
            pcVar5 = pcVar1;
            pcVar1 = pcVar5 + 1;
          } while (*pcVar1 != '\0');
          unaff_r6 = pcVar5 + -0x2cc9bdcf;
          unaff_r8 = puVar6;
          do {
            unaff_r9 = puVar4;
            if (-1 < (int)((uint)*(ushort *)((int)puVar4 + 0xe) << 0x15)) goto LAB_0c815d8a;
            if ((int)((uint)*(ushort *)((int)puVar4 + 0xe) << 0x13) < 0) {
              if (unaff_r6 == (char *)(0xd - (uint)*(byte *)((int)puVar4 + 0xd))) {
LAB_0c815db2:
                if ((puVar4 == (undefined4 *)0x2cc9bdd0) ||
                   (iVar2 = FUN_0c130b48(0x2cc9bdd0,puVar4,unaff_r6), iVar2 == 0)) {
                  if (unaff_r10 != unaff_r9) {
                    uStack_33 = uRam2cc9bde0;
                    uStack_31 = uRam2cc9bde2;
                    uStack_38 = CONCAT31((int3)uRam2cc9bddc,0xe);
                    uStack_34 = (undefined1)((uint)uRam2cc9bddc >> 0x18);
                    uStack_30 = uStack_30 & 0xffffff00;
                    auStack_44[0] = 0;
                    FUN_0c8525bc(&uStack_2c,unaff_r9 + 4,&uStack_38,auStack_44);
                    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
                      FUN_0c688864(param_1[2],*param_1 & 0xfffffffe);
                    }
                    *param_1 = uStack_2c;
                    param_1[1] = uStack_28;
                    param_1[2] = uStack_24;
                    if ((int)(auStack_44[0] << 0x1f) < 0) {
                      FUN_0c688864(uStack_3c,auStack_44[0] & 0xfffffffe);
                    }
                    if (-1 < (int)(uStack_38 << 0x1f)) {
                      return param_1;
                    }
                    FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
                    return param_1;
                  }
                  break;
                }
              }
            }
            else {
LAB_0c815da6:
              if (unaff_r6 == (char *)*unaff_r9) {
                puVar4 = (undefined4 *)unaff_r9[2];
                goto LAB_0c815db2;
              }
            }
            puVar4 = unaff_r9 + 8;
            unaff_r9 = puVar4;
          } while (unaff_r10 != puVar4);
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c815d8a:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar6 = unaff_r8;
        }
      }
      unaff_r8 = unaff_r8 + 8;
    } while (unaff_r8 != unaff_r10);
  }
  return param_1;
}


