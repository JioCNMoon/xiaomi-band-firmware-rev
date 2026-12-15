// FUN_0ca18c70 @ 0xca18c70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0ca18c70(int param_1,int *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 unaff_r5;
  int *unaff_r10;
  int iStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  uint uStack_5c;
  int iStack_58;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  piVar8 = (int *)0x401;
  uVar4 = (*param_4 << 1) >> 0x15;
  if (uVar4 == 0x401) {
    iVar1 = 0;
    *(short *)(param_2 + 5) = (short)param_2[5] + 1;
LAB_0ca18cda:
    uVar4 = (param_4[2] << 1) >> 0x15;
    if (uVar4 == 0x401) {
      uVar4 = *(ushort *)(param_2 + 5) + 1;
      *(short *)(param_2 + 5) = (short)uVar4;
      goto LAB_0ca18d06;
    }
    if (uVar4 != 0x4ff) {
      uVar4 = param_4[2] >> 0x14 & 0x700;
      if (uVar4 == 0x600) goto LAB_0ca18f46;
      goto LAB_0ca18d06;
    }
    if (*(ushort *)(param_2 + 5) == 0) goto LAB_0ca18f3a;
    uVar4 = *(ushort *)(param_2 + 5) - 1;
    *(short *)(param_2 + 5) = (short)uVar4;
LAB_0ca18ebe:
    if ((short)param_2[5] == 0) {
      FUN_0ca3dfe4(0x2ccf87fc,0x894);
      goto LAB_0ca18ed2;
    }
  }
  else {
    if (uVar4 != 0x4ff) {
      if ((*param_4 >> 0x14 & 0x700) == 0x600) {
        param_2[6] = *(int *)param_4[1];
        param_2[7] = *(int *)(param_4[1] + 4);
        *(byte *)((int)param_2 + 0x17) = (byte)((*param_4 << 0xb) >> 0x1f);
      }
      iVar1 = 0;
      goto LAB_0ca18cda;
    }
    if ((short)param_2[5] != 0) {
      iVar1 = 1;
      *(short *)(param_2 + 5) = (short)param_2[5] + -1;
      goto LAB_0ca18cda;
    }
LAB_0ca18f3a:
    iVar1 = FUN_0ca3dfe4(0x2ccf87fc,0x887,0);
LAB_0ca18f46:
    param_2[6] = *(int *)param_4[3];
    param_2[7] = *(int *)(param_4[3] + 4);
    uVar4 = (param_4[2] << 0xb) >> 0x1f;
    *(byte *)((int)param_2 + 0x17) = (byte)((param_4[2] << 0xb) >> 0x1f);
LAB_0ca18d06:
    if (iVar1 != 0) goto LAB_0ca18ebe;
  }
  if (*(char *)((int)param_2 + 0x16) != '\0') {
    uStack_3c = param_2[3];
    iStack_40 = *param_2;
    uStack_34 = 0xffffffff;
    uStack_38 = param_2[4];
    iVar1 = *(int *)(*(int *)(param_1 + 0x68) + 0x48);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x68) + 0x1c);
    }
    uStack_2c = iVar1 - 8;
    iStack_58 = param_1;
    piStack_54 = &iStack_40;
    uStack_30 = uStack_3c;
    iVar1 = FUN_0ca14f40(param_1,param_2,uStack_3c,uStack_38,param_4,2,0,0,0,0,&UNK_0ca1a28d,
                         &iStack_58);
    if (iVar1 == 0) {
      uStack_50 = (*(uint *)(param_1 + 0x3c) ^ *(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x48)
                  ) & 0xfffffc00;
      uStack_4c = *(uint *)(param_1 + 0x34) ^ *(uint *)(param_1 + 0x40) ^ *(uint *)(param_1 + 0x4c);
      uStack_48 = *(uint *)(param_1 + 0x38) ^ *(uint *)(param_1 + 0x44) ^ *(uint *)(param_1 + 0x50);
      if ((uStack_4c != 0 || uStack_48 != 0) || uStack_50 != 0) {
        iVar1 = FUN_0ca152a0(param_1,param_2,&uStack_50);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (uStack_2c < uStack_3c + 0x10) goto LAB_0ca18d7e;
        uVar4 = uStack_38 ^ 0x7ffffc0c;
        uStack_5c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                    uVar4 >> 0x18;
        iVar1 = FUN_0ca14a74(param_1,&iStack_40,&uStack_5c,4);
        if ((iVar1 != 0) || (iVar1 = FUN_0ca14a74(param_1,&iStack_40,&uStack_50,0xc), iVar1 != 0))
        goto LAB_0ca18d6a;
        uStack_38 = 0x7ffffc0c;
      }
      iVar1 = FUN_0ca14b94(param_1,&iStack_40);
      if (iVar1 == 0) {
        uVar4 = *(uint *)(*(int *)(param_1 + 0x68) + 0x18);
        if (uStack_3c != uVar4 * (uStack_3c / uVar4)) {
          FUN_0ca3dfe4(0x2ccf87fc,0x8de,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        param_2[3] = uStack_3c;
        param_2[4] = uStack_38;
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        iStack_70 = 0;
        goto LAB_0ca18da0;
      }
    }
LAB_0ca18d6a:
    if ((iVar1 != -0x1c) && (iVar1 != -0x54)) {
      return iVar1;
    }
  }
LAB_0ca18d7e:
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  iStack_70 = FUN_0ca180cc(param_1,param_2,param_4,2,param_2,(short)param_2[5]);
  if (iStack_70 < 0) {
    return iStack_70;
  }
LAB_0ca18da0:
  piVar8 = *(int **)(param_1 + 0x28);
  puVar2 = (uint *)*param_3;
  puStack_6c = (uint *)param_3[1];
  if (piVar8 != (int *)0x0) {
    unaff_r5 = 0;
    puStack_68 = param_4;
    do {
      while ((((puVar2 == (uint *)piVar8[2] || (puStack_6c == (uint *)piVar8[3])) ||
              (puStack_6c == (uint *)piVar8[2])) || (puVar2 == (uint *)piVar8[3]))) {
        unaff_r10 = piVar8 + 2;
        iVar1 = param_2[1];
        iVar5 = param_2[2];
        iVar7 = param_2[3];
        *unaff_r10 = *param_2;
        piVar8[3] = iVar1;
        piVar8[4] = iVar5;
        piVar8[5] = iVar7;
        iVar1 = param_2[5];
        iVar5 = param_2[6];
        iVar7 = param_2[7];
        piVar8[6] = param_2[4];
        piVar8[7] = iVar1;
        piVar8[8] = iVar5;
        piVar8[9] = iVar7;
        uVar4 = (uint)*(ushort *)(piVar8 + 1);
        param_4 = puVar2;
        if (param_3 != unaff_r10) {
LAB_0ca18ed2:
          uVar6 = *puStack_68;
          uVar3 = (uVar6 << 1) >> 0x15;
          if (uVar3 == 0x4ff) {
            uVar3 = (uVar6 << 0xc) >> 0x16;
            if (uVar3 == uVar4) {
              piVar8[2] = -1;
              piVar8[3] = -1;
            }
            else if (uVar3 < uVar4) {
              uVar3 = uVar4 - 1;
              uVar4 = uVar3 & 0xffff;
              *(short *)(piVar8 + 1) = (short)uVar3;
              if (*(char *)((int)piVar8 + 6) == '\x02') {
                piVar8[10] = piVar8[10] + -1;
              }
            }
          }
          else if ((uVar3 == 0x401) && ((uVar6 << 0xc) >> 0x16 <= uVar4)) {
            uVar3 = uVar4 + 1;
            uVar4 = uVar3 & 0xffff;
            *(short *)(piVar8 + 1) = (short)uVar3;
            if (*(char *)((int)piVar8 + 6) == '\x02') {
              piVar8[10] = piVar8[10] + 1;
            }
          }
          uVar6 = puStack_68[2];
          uVar3 = (uVar6 << 1) >> 0x15;
          puVar2 = param_4;
          if (uVar3 == 0x4ff) {
            uVar3 = (uVar6 << 0xc) >> 0x16;
            if (uVar3 == uVar4) {
              piVar8[2] = -1;
              piVar8[3] = -1;
            }
            else if (uVar3 < uVar4) {
              uVar3 = uVar4 - 1;
              uVar4 = uVar3 & 0xffff;
              *(short *)(piVar8 + 1) = (short)uVar3;
              if (*(char *)((int)piVar8 + 6) == '\x02') {
                piVar8[10] = piVar8[10] + -1;
              }
            }
          }
          else if ((uVar3 == 0x401) && ((uVar6 << 0xc) >> 0x16 <= uVar4)) {
            uVar3 = uVar4 + 1;
            uVar4 = uVar3 & 0xffff;
            *(short *)(piVar8 + 1) = (short)uVar3;
            if (*(char *)((int)piVar8 + 6) == '\x02') {
              piVar8[10] = piVar8[10] + 1;
            }
          }
        }
        while (*(ushort *)(piVar8 + 7) <= uVar4) {
          if (*(char *)((int)piVar8 + 0x1f) == '\0') goto LAB_0ca18dce;
          *(ushort *)(piVar8 + 1) = (short)uVar4 - *(ushort *)(piVar8 + 7);
          iVar1 = FUN_0ca15c74(param_1,unaff_r10,piVar8 + 8,0xffffffff,0xffffffff,unaff_r5,unaff_r5,
                               unaff_r5);
          if (iVar1 != 0) {
            return iVar1;
          }
          uVar4 = (uint)*(ushort *)(piVar8 + 1);
        }
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) {
          return iStack_70;
        }
      }
LAB_0ca18dce:
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
  }
  return iStack_70;
}


