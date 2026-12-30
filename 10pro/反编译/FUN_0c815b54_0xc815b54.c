// FUN_0c815b54 @ 0xc815b54  (thumb)

uint * FUN_0c815b54(uint *param_1,int *param_2)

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
  undefined4 uStack_33;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar3 = *(int **)(iVar2 + 4);
  pcVar1 = (char *)0x2cbc4dd0;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)piVar3 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483);
    goto LAB_0c815c2a;
  }
  unaff_r8 = (undefined4 *)piVar3[2];
  unaff_r10 = unaff_r8 + *piVar3 * 8;
  if (unaff_r8 != unaff_r10) {
    unaff_r6 = pcVar5 + -0x2cbc4dcf;
    unaff_r9 = unaff_r8;
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x15)) goto LAB_0c815c0e;
      puVar6 = unaff_r8;
      if ((int)((uint)*(ushort *)((int)unaff_r8 + 0xe) << 0x13) < 0) {
        puVar4 = unaff_r9;
        if (unaff_r6 == (char *)(0xd - (uint)*(byte *)((int)unaff_r8 + 0xd))) goto LAB_0c815bc2;
      }
      else if (unaff_r6 == (char *)*unaff_r8) {
        while( true ) {
          unaff_r8 = (undefined4 *)puVar6[2];
          puVar4 = unaff_r9;
LAB_0c815bc2:
          if ((unaff_r8 != (undefined4 *)0x2cbc4dd0) &&
             (iVar2 = FUN_0c130b48(0x2cbc4dd0,unaff_r8,unaff_r6), unaff_r8 = puVar6,
             unaff_r9 = puVar4, iVar2 != 0)) break;
          if (unaff_r10 == puVar6) {
            return param_1;
          }
          pcVar1 = (char *)0x2cbc4dd0;
          do {
            pcVar5 = pcVar1;
            pcVar1 = pcVar5 + 1;
          } while (*pcVar1 != '\0');
          unaff_r6 = pcVar5 + -0x2cbc4dcf;
          unaff_r8 = puVar6;
          do {
            unaff_r9 = puVar4;
            if (-1 < (int)((uint)*(ushort *)((int)puVar4 + 0xe) << 0x15)) goto LAB_0c815c0e;
            if ((int)((uint)*(ushort *)((int)puVar4 + 0xe) << 0x13) < 0) {
              if (unaff_r6 == (char *)(0xd - (uint)*(byte *)((int)puVar4 + 0xd))) {
LAB_0c815c36:
                if ((puVar4 == (undefined4 *)0x2cbc4dd0) ||
                   (iVar2 = FUN_0c130b48(0x2cbc4dd0,puVar4,unaff_r6), iVar2 == 0)) {
                  if (unaff_r10 != unaff_r9) {
                    uStack_33 = uRam2cc9bdc8;
                    uStack_2f = uRam2cc9bdcc;
                    uStack_38 = CONCAT31((int3)uRam2cc9bdc4,0x12);
                    uStack_34 = (undefined1)((uint)uRam2cc9bdc4 >> 0x18);
                    uStack_2e = 0;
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
                    FUN_0c688864(CONCAT13(uStack_2d,
                                          CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_33._3_1_))),
                                 uStack_38 & 0xfffffffe);
                    return param_1;
                  }
                  break;
                }
              }
            }
            else {
LAB_0c815c2a:
              if (unaff_r6 == (char *)*unaff_r9) {
                puVar4 = (undefined4 *)unaff_r9[2];
                goto LAB_0c815c36;
              }
            }
            puVar4 = unaff_r9 + 8;
            unaff_r9 = puVar4;
          } while (unaff_r10 != puVar4);
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c815c0e:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar6 = unaff_r8;
        }
      }
      unaff_r8 = unaff_r8 + 8;
    } while (unaff_r8 != unaff_r10);
  }
  return param_1;
}


