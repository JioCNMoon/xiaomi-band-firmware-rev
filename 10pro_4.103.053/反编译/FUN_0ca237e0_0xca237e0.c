// FUN_0ca237e0 @ 0xca237e0  (thumb)

int FUN_0ca237e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int iVar6;
  uint unaff_r11;
  bool bVar7;
  undefined8 uVar8;
  int iStack_40;
  uint uStack_3c;
  int *piStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if ((param_1 == 0) || (unaff_r4 = param_2, param_2 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0xa7a,0);
    param_2 = unaff_r4;
LAB_0ca23980:
    FUN_0ca3dfe4(0x2ccf9c48,0x566,0);
  }
  else {
    unaff_r5 = *(int **)(param_1 + 0x20);
    if ((unaff_r5 != (int *)0x0) && (*unaff_r5 != 0)) {
      unaff_r8 = unaff_r5 + 2;
      iVar1 = FUN_0ca42594(unaff_r8);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar6 = *unaff_r5;
      unaff_r5 = (int *)0x0;
      uStack_3c = *(int *)(iVar6 + 0x14) + (uint)*(ushort *)(iVar6 + 0x58) * -8;
      uStack_30 = uStack_3c >> 3;
      iStack_40 = *(int *)(iVar6 + 0x14) + 0x7c;
      uVar8 = CONCAT44(iStack_40,uStack_3c);
      iStack_2c = 0;
      piStack_38 = (int *)0x0;
      iStack_34 = 0;
      uVar5 = uStack_30;
      piVar3 = unaff_r5;
      unaff_r6 = 0;
      iVar1 = 0;
      if (*(ushort *)(iVar6 + 0x58) != 0) {
        do {
          while( true ) {
            unaff_r6 = *(int *)(*(int *)(iVar6 + 0x5c) + (int)unaff_r5 * 8);
            iVar1 = FUN_0ca42594(unaff_r6);
            if ((iVar1 < 0) ||
               ((*(char *)(unaff_r6 + 0x19) = *(char *)(unaff_r6 + 0x19) + '\x01',
                *(char *)(unaff_r6 + 0x18) == '\0' &&
                (iVar1 = FUN_0ca23608(unaff_r6,0xca21911,&iStack_40), iVar1 < 0)))) {
              return -0x7d;
            }
            iVar1 = iStack_40;
            if ((int *)(uint)*(ushort *)(iVar6 + 0x58) <= unaff_r5) goto LAB_0ca23980;
            unaff_r11 = *(uint *)(*(int *)(iVar6 + 0x5c) + (int)unaff_r5 * 8);
            if (unaff_r11 == 0) goto LAB_0ca23998;
            iVar2 = *(int *)(unaff_r11 + 0x14);
            iStack_40 = func_0x0cbbb1f8(*(undefined4 *)
                                         (*(int *)(iVar6 + 0x5c) + (int)unaff_r5 * 8 + 4));
            iStack_40 = iVar1 + iVar2 + iStack_40;
            if (*(char *)(unaff_r11 + 0x18) != '\0') break;
            iStack_40 = iStack_40 + 0x61;
            uVar5 = *(int *)(unaff_r11 + 0x14) + (uint)*(ushort *)(unaff_r11 + 0x58) * -8;
            uStack_3c = uStack_3c + uVar5;
            uVar5 = uVar5 >> 3;
            bVar7 = CARRY4(uStack_30,uVar5);
            uStack_30 = uStack_30 + uVar5;
            iStack_2c = iStack_2c + (uint)bVar7;
            FUN_0ca22328(unaff_r6);
            uVar8 = CONCAT44(iStack_40,uStack_3c);
            unaff_r5 = (int *)((int)unaff_r5 + 1);
            uVar5 = uStack_30;
            piVar3 = piStack_38;
            unaff_r6 = iStack_34;
            iVar1 = iStack_2c;
            if ((int *)(uint)*(ushort *)(iVar6 + 0x58) <= unaff_r5) goto LAB_0ca238e0;
          }
          iStack_40 = iStack_40 + 0x69;
          bVar7 = (int *)0xfffffffe < piStack_38;
          piStack_38 = (int *)((int)piStack_38 + 1);
          uStack_3c = (uStack_3c + *(int *)(unaff_r11 + 0x14)) - *(int *)(unaff_r11 + 0x5c);
          iStack_34 = iStack_34 + (uint)bVar7;
          FUN_0ca22328(unaff_r6);
          uVar8 = CONCAT44(iStack_40,uStack_3c);
          unaff_r5 = (int *)((int)unaff_r5 + 1);
          uVar5 = uStack_30;
          piVar3 = piStack_38;
          unaff_r6 = iStack_34;
          iVar1 = iStack_2c;
        } while (unaff_r5 < (int *)(uint)*(ushort *)(iVar6 + 0x58));
      }
      goto LAB_0ca238e0;
    }
  }
  FUN_0ca3dfe4(0x2ccf9c48,0xa7f,0);
LAB_0ca23998:
  iVar1 = 0xca239a5;
  uVar8 = FUN_0ca3dfe4(0x2ccf9c48,0x56b);
  uVar5 = unaff_r11;
  piVar3 = unaff_r5;
LAB_0ca238e0:
  param_2[10] = piVar3;
  param_2[0xb] = unaff_r6;
  uVar4 = (int)uVar8 + 0x1ffU >> 9;
  param_2[6] = uVar4;
  param_2[8] = uVar4;
  param_2[0xc] = uVar5;
  param_2[0xd] = iVar1;
  param_2[2] = 0x200;
  param_2[4] = (int)((ulonglong)uVar8 >> 0x20) + 0x1ffU >> 9;
  *param_2 = 0x1021994;
  param_2[1] = 0x60;
  param_2[5] = 0;
  param_2[7] = 0;
  param_2[9] = 0;
  FUN_0ca42720(unaff_r8);
  return 0;
}


