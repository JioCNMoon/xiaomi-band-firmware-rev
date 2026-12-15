// FUN_0ca23700 @ 0xca23700  (thumb)

int FUN_0ca23700(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_r4;
  undefined4 *puVar4;
  int *piVar5;
  int unaff_r6;
  int iVar6;
  int *unaff_r8;
  uint uVar7;
  int iVar8;
  uint unaff_r11;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 *in_stack_000000f8;
  int iStack_68;
  uint uStack_64;
  int *piStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 *puStack_4c;
  int *piStack_48;
  int iStack_28;
  
  iStack_28 = param_4;
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar1 = FUN_0ca42594(param_1 + 2);
    if (-1 < iVar1) {
      uVar7 = 0;
      iVar8 = 0;
      iVar6 = *param_1;
LAB_0ca23728:
      if (uVar7 < *(ushort *)(iVar6 + 0x58)) {
        while( true ) {
          iVar9 = *(int *)(*(int *)(iVar6 + 0x5c) + iVar8);
          iVar1 = FUN_0ca42594(iVar9);
          if (iVar1 < 0) goto LAB_0ca2377e;
          *(char *)(iVar9 + 0x19) = *(char *)(iVar9 + 0x19) + '\x01';
          if ((*(char *)(iVar9 + 0x18) == '\0') &&
             (iVar1 = FUN_0ca23608(iVar9,0xca219bd), iVar1 < 0)) {
            iVar1 = -0x7d;
            goto LAB_0ca2377e;
          }
          iVar1 = FUN_0ca219bc(iVar6,uVar7,0);
          if (iVar1 == 1) {
            FUN_0ca22328(iVar9);
            iVar1 = -0x7d;
            goto LAB_0ca2377e;
          }
          if (iVar1 == 3) break;
          if (iVar1 != 0) goto LAB_0ca23728;
          FUN_0ca22328(iVar9);
          uVar7 = uVar7 + 1;
          iVar8 = uVar7 * 8;
          if (*(ushort *)(iVar6 + 0x58) <= uVar7) goto LAB_0ca2377c;
        }
        FUN_0ca22328(iVar9);
        goto LAB_0ca23728;
      }
LAB_0ca2377c:
      iVar1 = 0;
LAB_0ca2377e:
      FUN_0ca4284c(iVar6);
      FUN_0ca57f88(*(undefined4 *)(iVar6 + 0x5c));
      FUN_0ca57f88(iVar6);
      FUN_0ca4284c(param_1 + 2);
      FUN_0ca57f88(param_1);
    }
    return iVar1;
  }
  uVar11 = FUN_0ca3dfe4(0x2ccf9c48,0xa51,0);
  puVar4 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  piVar5 = (int *)((int)&iStack_28 + unaff_r6);
  puStack_4c = in_stack_000000f8;
  piStack_48 = piVar5;
  if (((int)uVar11 == 0) || (in_stack_000000f8 = puVar4, puVar4 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0xa7a,0);
    puVar4 = in_stack_000000f8;
LAB_0ca23980:
    FUN_0ca3dfe4(0x2ccf9c48,0x566,0);
  }
  else {
    piVar5 = *(int **)((int)uVar11 + 0x20);
    if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
      unaff_r8 = piVar5 + 2;
      iVar1 = FUN_0ca42594(unaff_r8,puVar4,unaff_r4 >> 0x12);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar6 = *piVar5;
      piVar5 = (int *)0x0;
      uStack_64 = *(int *)(iVar6 + 0x14) + (uint)*(ushort *)(iVar6 + 0x58) * -8;
      uStack_58 = uStack_64 >> 3;
      iStack_68 = *(int *)(iVar6 + 0x14) + 0x7c;
      uVar11 = CONCAT44(iStack_68,uStack_64);
      iStack_54 = 0;
      piStack_60 = (int *)0x0;
      iStack_5c = 0;
      uVar7 = uStack_58;
      piVar2 = piVar5;
      unaff_r6 = 0;
      iVar1 = 0;
      if (*(ushort *)(iVar6 + 0x58) != 0) {
        do {
          while( true ) {
            unaff_r6 = *(int *)(*(int *)(iVar6 + 0x5c) + (int)piVar5 * 8);
            iVar1 = FUN_0ca42594(unaff_r6);
            if ((iVar1 < 0) ||
               ((*(char *)(unaff_r6 + 0x19) = *(char *)(unaff_r6 + 0x19) + '\x01',
                *(char *)(unaff_r6 + 0x18) == '\0' &&
                (iVar1 = FUN_0ca23608(unaff_r6,0xca21911,&iStack_68), iVar1 < 0)))) {
              return -0x7d;
            }
            iVar1 = iStack_68;
            if ((int *)(uint)*(ushort *)(iVar6 + 0x58) <= piVar5) goto LAB_0ca23980;
            unaff_r11 = *(uint *)(*(int *)(iVar6 + 0x5c) + (int)piVar5 * 8);
            if (unaff_r11 == 0) goto LAB_0ca23998;
            iVar8 = *(int *)(unaff_r11 + 0x14);
            iStack_68 = func_0x0cbbb1f8(*(undefined4 *)
                                         (*(int *)(iVar6 + 0x5c) + (int)piVar5 * 8 + 4));
            iStack_68 = iVar1 + iVar8 + iStack_68;
            if (*(char *)(unaff_r11 + 0x18) != '\0') break;
            iStack_68 = iStack_68 + 0x61;
            uVar7 = *(int *)(unaff_r11 + 0x14) + (uint)*(ushort *)(unaff_r11 + 0x58) * -8;
            uStack_64 = uStack_64 + uVar7;
            uVar7 = uVar7 >> 3;
            bVar10 = CARRY4(uStack_58,uVar7);
            uStack_58 = uStack_58 + uVar7;
            iStack_54 = iStack_54 + (uint)bVar10;
            FUN_0ca22328(unaff_r6);
            uVar11 = CONCAT44(iStack_68,uStack_64);
            piVar5 = (int *)((int)piVar5 + 1);
            uVar7 = uStack_58;
            piVar2 = piStack_60;
            unaff_r6 = iStack_5c;
            iVar1 = iStack_54;
            if ((int *)(uint)*(ushort *)(iVar6 + 0x58) <= piVar5) goto LAB_0ca238e0;
          }
          iStack_68 = iStack_68 + 0x69;
          bVar10 = (int *)0xfffffffe < piStack_60;
          piStack_60 = (int *)((int)piStack_60 + 1);
          uStack_64 = (uStack_64 + *(int *)(unaff_r11 + 0x14)) - *(int *)(unaff_r11 + 0x5c);
          iStack_5c = iStack_5c + (uint)bVar10;
          FUN_0ca22328(unaff_r6);
          uVar11 = CONCAT44(iStack_68,uStack_64);
          piVar5 = (int *)((int)piVar5 + 1);
          uVar7 = uStack_58;
          piVar2 = piStack_60;
          unaff_r6 = iStack_5c;
          iVar1 = iStack_54;
        } while (piVar5 < (int *)(uint)*(ushort *)(iVar6 + 0x58));
      }
      goto LAB_0ca238e0;
    }
  }
  FUN_0ca3dfe4(0x2ccf9c48,0xa7f,0);
LAB_0ca23998:
  iVar1 = 0xca239a5;
  uVar11 = FUN_0ca3dfe4(0x2ccf9c48,0x56b);
  uVar7 = unaff_r11;
  piVar2 = piVar5;
LAB_0ca238e0:
  puVar4[10] = piVar2;
  puVar4[0xb] = unaff_r6;
  uVar3 = (int)uVar11 + 0x1ffU >> 9;
  puVar4[6] = uVar3;
  puVar4[8] = uVar3;
  puVar4[0xc] = uVar7;
  puVar4[0xd] = iVar1;
  puVar4[2] = 0x200;
  puVar4[4] = (int)((ulonglong)uVar11 >> 0x20) + 0x1ffU >> 9;
  *puVar4 = 0x1021994;
  puVar4[1] = 0x60;
  puVar4[5] = 0;
  puVar4[7] = 0;
  puVar4[9] = 0;
  FUN_0ca42720(unaff_r8);
  return 0;
}


