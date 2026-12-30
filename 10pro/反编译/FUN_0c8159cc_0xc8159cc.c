// FUN_0c8159cc @ 0xc8159cc  (thumb)

uint * FUN_0c8159cc(uint *param_1,int *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar9;
  undefined4 *unaff_r10;
  uint auStack_44 [2];
  undefined4 uStack_3c;
  uint auStack_38 [2];
  undefined4 *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar5 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar6 = *(int **)(iVar5 + 4);
  pcVar1 = (char *)0x2cbc4dd0;
  do {
    pcVar8 = pcVar1;
    pcVar1 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)piVar6 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483);
    goto LAB_0c815aa2;
  }
  unaff_r8 = (undefined4 *)piVar6[2];
  unaff_r10 = unaff_r8 + *piVar6 * 8;
  if (unaff_r8 != unaff_r10) {
    unaff_r6 = pcVar8 + -0x2cbc4dcf;
    unaff_r9 = unaff_r8;
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c815a86;
      puVar9 = unaff_r9;
      if ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13) < 0) {
        puVar7 = unaff_r8;
        if (unaff_r6 == (char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd))) goto LAB_0c815a3a;
      }
      else if (unaff_r6 == (char *)*unaff_r9) {
        while( true ) {
          unaff_r9 = (undefined4 *)puVar9[2];
          puVar7 = unaff_r8;
LAB_0c815a3a:
          if ((unaff_r9 != (undefined4 *)0x2cbc4dd0) &&
             (iVar5 = FUN_0c130b48(0x2cbc4dd0,unaff_r9,unaff_r6), unaff_r8 = puVar7,
             unaff_r9 = puVar9, iVar5 != 0)) break;
          if (unaff_r10 == puVar9) {
            return param_1;
          }
          pcVar1 = (char *)0x2cbc4dd0;
          do {
            pcVar8 = pcVar1;
            pcVar1 = pcVar8 + 1;
          } while (*pcVar1 != '\0');
          unaff_r6 = pcVar8 + -0x2cbc4dcf;
          unaff_r9 = puVar9;
          do {
            unaff_r8 = puVar7;
            if (-1 < (int)((uint)*(ushort *)((int)puVar7 + 0xe) << 0x15)) goto LAB_0c815a86;
            if ((int)((uint)*(ushort *)((int)puVar7 + 0xe) << 0x13) < 0) {
              if (unaff_r6 == (char *)(0xd - (uint)*(byte *)((int)puVar7 + 0xd))) {
LAB_0c815aae:
                if ((puVar7 == (undefined4 *)0x2cbc4dd0) ||
                   (iVar5 = FUN_0c130b48(0x2cbc4dd0,puVar7,unaff_r6), iVar5 == 0)) {
                  if (unaff_r10 != unaff_r8) {
                    puStack_30 = (undefined4 *)FUN_0c689664(0x10);
                    *(undefined1 *)((int)puStack_30 + 0xf) = 0;
                    uVar3 = uRam2cc9bdb8;
                    uVar2 = uRam2cc9bdb4;
                    auStack_38[0] = 0x11;
                    auStack_38[1] = 0xf;
                    puStack_30[2] = uRam2cc9bdbc;
                    *(undefined2 *)(puStack_30 + 3) = uRam2cc9bdc0;
                    uVar4 = uRam2cc9bdc2;
                    auStack_44[0] = 0;
                    *puStack_30 = uVar2;
                    puStack_30[1] = uVar3;
                    *(undefined1 *)((int)puStack_30 + 0xe) = uVar4;
                    FUN_0c8525bc(&uStack_2c,unaff_r8 + 4,auStack_38,auStack_44);
                    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
                      FUN_0c688864(param_1[2],*param_1 & 0xfffffffe);
                    }
                    *param_1 = uStack_2c;
                    param_1[1] = uStack_28;
                    param_1[2] = uStack_24;
                    if ((int)(auStack_44[0] << 0x1f) < 0) {
                      FUN_0c688864(uStack_3c,auStack_44[0] & 0xfffffffe);
                    }
                    if (-1 < (int)(auStack_38[0] << 0x1f)) {
                      return param_1;
                    }
                    FUN_0c688864(puStack_30,auStack_38[0] & 0xfffffffe);
                    return param_1;
                  }
                  break;
                }
              }
            }
            else {
LAB_0c815aa2:
              if (unaff_r6 == (char *)*unaff_r8) {
                puVar7 = (undefined4 *)unaff_r8[2];
                goto LAB_0c815aae;
              }
            }
            puVar7 = unaff_r8 + 8;
            unaff_r8 = puVar7;
          } while (unaff_r10 != puVar7);
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c815a86:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar9 = unaff_r9;
        }
      }
      unaff_r9 = unaff_r9 + 8;
    } while (unaff_r9 != unaff_r10);
  }
  return param_1;
}


