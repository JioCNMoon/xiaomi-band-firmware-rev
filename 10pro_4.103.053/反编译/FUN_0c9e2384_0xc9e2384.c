// FUN_0c9e2384 @ 0xc9e2384  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c9e2384(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  undefined4 uVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  undefined4 *puVar16;
  byte bVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 *puVar22;
  int unaff_r11;
  int iVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined4 in_stack_ffffff98;
  undefined4 *in_stack_ffffff9c;
  int in_stack_ffffffa4;
  undefined1 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  
  iVar23 = 1;
  iVar21 = *(int *)(param_1 + 0xb4);
  puVar22 = (undefined4 *)(param_2[2] + param_2[3]);
  *(undefined1 *)(iVar21 + 0x11) = 1;
  puVar4 = param_4;
  if (param_4 <= puVar22) {
LAB_0c9e23c8:
    puVar22 = (undefined4 *)param_2[2];
    if (puVar22 < puVar4) {
      if (puVar22 != (undefined4 *)0x0) {
        if (*param_2 == 0) {
          return (undefined4 *)0x0;
        }
        func_0x0cbbb388(*param_2,param_3);
        puVar22 = (undefined4 *)param_2[2];
      }
      if (param_2[1] == 0) {
        param_2[2] = 0;
        *param_2 = 0;
        return puVar22;
      }
      func_0x0cbbb388(param_2[1],param_3 + (int)puVar22,(int)puVar4 - (int)puVar22);
      iVar8 = param_2[2];
      iVar23 = 0;
      param_2[3] = (param_2[3] + iVar8) - (int)puVar4;
      param_2[2] = 0;
      param_2[1] = (int)puVar4 + (param_2[1] - iVar8);
    }
    else {
      if (*param_2 == 0) {
        return (undefined4 *)0x0;
      }
      func_0x0cbbb388(*param_2,param_3,puVar4);
      param_2[2] = param_2[2] - (int)puVar4;
      iVar23 = *param_2 + (int)puVar4;
    }
    *param_2 = iVar23;
    *(undefined1 *)(iVar21 + 0x11) = 0;
    return puVar4;
  }
  if (*(char *)(iVar21 + 0x13) == '\0') {
    FUN_0ca4ef40(1,0,0x2ccf5a64);
    cVar1 = *(char *)(param_1 + 3);
  }
  else {
    cVar1 = *(char *)(param_1 + 3);
  }
  puVar4 = puVar22;
  if (((cVar1 != '\0') || (*(char *)(iVar21 + 0x12) == '\0')) ||
     (uVar12 = (uint)*(byte *)(iVar21 + 0x13), uVar12 != 0)) goto LAB_0c9e23c8;
  uVar9 = 0x2cbbc434;
  uVar26 = FUN_0ca3dfe4(0x2ccf5ac0,0x6e3);
  puStack_4c = (undefined4 *)(uint)*(ushort *)((int)param_2 + (int)((ulonglong)uVar26 >> 0x20));
  *puStack_4c = uVar9;
  puStack_4c[1] = puStack_4c;
  puStack_4c[2] = param_4;
  puVar4 = (undefined4 *)(uint)*(ushort *)((int)uVar26 + uVar12);
  uStack_40 = CONCAT44(param_3,&stack0xffffffe0);
  puVar18 = (undefined1 *)puVar4[0x2d];
  uVar13 = (uint)(byte)puVar18[0x58];
  iVar8 = *(int *)(puVar18 + 0x34);
  uVar10 = *(uint *)(puVar18 + 0x2c);
  if ((uVar13 == 0) || (puVar18[0x3c] != '\0')) {
    return (undefined4 *)puVar4[0x25];
  }
  puStack_50 = (undefined4 *)uVar12;
  puStack_48 = param_4;
  puStack_44 = (undefined4 *)param_1;
  if (iVar8 == 0) {
    uVar9 = 0xc9e2555;
    iVar23 = FUN_0ca3dfe4(0x2ccf5ac0,0x657,0);
    puStack_58 = *(undefined1 **)(*(ushort *)(iVar23 + uVar13) + 0xb4);
    if ((puStack_58[0x58] != '\0') &&
       (puVar4 = (undefined4 *)(uint)*(byte *)(*(ushort *)(iVar23 + uVar13) + 3),
       puVar4 != (undefined4 *)0x0)) {
      return puVar4;
    }
    puStack_54 = (undefined4 *)uVar9;
    uVar12 = FUN_0c9dfbf0(*puStack_58);
    return (undefined4 *)(((uVar12 ^ 0x10) << 0x1b) >> 0x1f);
  }
  uVar12 = puVar4[0x24] + (int)puVar4[0x25];
  puVar5 = (undefined4 *)func_0x0cbbb510(iVar8,0,uVar10 & 0xffff);
  if ((uVar10 & 0xffff) < uVar12) {
    return puVar5;
  }
  if ((uint)puVar4[0x24] < uVar12) {
    func_0x0cbbb388(iVar8,puVar4[0x22]);
    func_0x0cbbb388(puVar4[0x24] + iVar8,puVar4[0x23],uVar12 - puVar4[0x24]);
  }
  else {
    func_0x0cbbb388(iVar8,puVar4[0x22],uVar12);
  }
  puVar4[0x26] = uVar12;
  if (*(char *)((int)puVar4 + 3) != '\0') {
    FUN_0c9cb780(iVar8,uVar12);
    func_0x0cbbae68();
    puVar22 = puStack_4c;
    iVar23 = puVar4[0x26];
    if (puVar4[0x22] == (int)*(short *)((int)puVar4 + 0x62) + puVar4[0x1a]) {
      uVar12 = *(short *)((int)puVar4 + 0x62) + iVar23;
      *(short *)((int)puVar4 + 0x62) =
           (short)uVar12 -
           *(short *)(puVar4 + 0x19) * (short)(uVar12 / (uint)(int)*(short *)(puVar4 + 0x19));
    }
    puVar4[0x24] = 0;
    puVar4[0x25] = 0;
    puVar4[0x26] = 0;
    if (iVar23 == 0) {
      return puVar4;
    }
    uStack_40 = CONCAT44((int)uStack_40,puStack_44);
    puStack_44 = puStack_48;
    puStack_48 = puStack_4c;
    bVar17 = 0;
    bVar25 = (bool)isCurrentModePrivileged();
    if (bVar25) {
      uVar9 = getBasePriority();
      bVar17 = (byte)uVar9;
    }
    bVar25 = (bool)isCurrentModePrivileged();
    if (bVar25) {
      setBasePriority(0x80);
    }
    iVar23 = puVar4[0x13];
    puVar4[0x13] = iVar23 + 1;
    if (iVar23 + 1 == 0) {
      FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0,0x80);
    }
    else {
      if (puRam200b8060 == (undefined4 *)0x0) goto LAB_0c9f9842;
      if (0x7e < *(short *)(puRam200b8060 + 0x14)) goto LAB_0c9f9842;
      *(short *)(puRam200b8060 + 0x14) = *(short *)(puRam200b8060 + 0x14) + 1;
      FUN_0ca28594(puVar4 + 0x2f,4);
      puVar22 = puVar4;
      if (puVar4[0x13] != 0) {
        puVar4[0x13] = puVar4[0x13] + -1;
        puVar22 = puRam200b8060;
        bVar25 = (bool)isCurrentModePrivileged();
        if (bVar25) {
          setBasePriority((uint)bVar17);
        }
        if (puRam200b8060 == (undefined4 *)0x0) goto LAB_0c9f9836;
        sVar2 = *(short *)(puRam200b8060 + 0x14);
        if (sVar2 < 1) goto LAB_0c9f9836;
        if (sVar2 == 1) goto LAB_0c9f984e;
        *(short *)(puRam200b8060 + 0x14) = sVar2 + -1;
        do {
          piVar6 = puVar4 + 7;
          iVar23 = *piVar6 + 1;
          if (0 < *piVar6) {
            return puVar22;
          }
          while (iVar21 = *piVar6, -1 < (int)(puVar4[8] << 0x1d)) {
            if (iVar21 < 0) {
LAB_0c9f981a:
              puVar22 = (undefined4 *)FUN_0ca67ffc(piVar6);
            }
            else if (iVar21 != 0x7fffffff) {
              ExclusiveAccess(piVar6);
              iVar8 = *piVar6;
              if (iVar8 == iVar21) {
                *piVar6 = iVar21 + 1;
                puVar22 = (undefined4 *)0x0;
              }
              if (iVar8 != iVar21 || puVar22 != (undefined4 *)0x0) goto LAB_0c9f981a;
            }
            iVar23 = iVar23 + 1;
            if (iVar23 == 2) {
              return puVar22;
            }
          }
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c9f9836:
          FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
          puVar22 = puVar4;
LAB_0c9f9842:
          puVar4 = puVar22;
          FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f984e:
          puVar22 = (undefined4 *)FUN_0ca670d4();
        } while( true );
      }
    }
    uVar3 = FUN_0ca3dfe4(0x2ccf6e50,0x48a);
    *(undefined2 *)((int)puVar22 + 2) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c9f3454(puVar18 + 0x60);
  *(undefined2 *)(puVar18 + 0x3c) = 1;
  iVar8 = FUN_0c9cb784(*puVar18,iVar8,uVar12);
  if (iVar8 == 0) {
    piVar6 = (int *)(puVar18 + 0x48);
    uStack_40 = CONCAT44(puStack_4c,puStack_50);
    iVar21 = *piVar6;
    uVar12 = *(uint *)(puVar18 + 0x4c);
    do {
      if ((uVar12 & 4) != 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (0 < iVar21) {
        iVar8 = *piVar6;
        if (iVar8 == iVar21) {
          bVar25 = (bool)hasExclusiveAccess(piVar6);
          iVar23 = 1;
          if (bVar25) {
            iVar23 = 0;
            *piVar6 = iVar21 + -1;
          }
        }
        if (iVar8 == iVar21 && iVar23 == 0) {
          return (undefined4 *)0x0;
        }
      }
      puVar4 = (undefined4 *)FUN_0ca67ca8(piVar6);
      if (puVar4 != (undefined4 *)0xfffffffc) {
        return puVar4;
      }
      iVar21 = *piVar6;
      uVar12 = *(uint *)(puVar18 + 0x4c);
    } while( true );
  }
  puVar18[0x3c] = 0;
  uVar12 = uStack_40._4_4_;
  uStack_40 = CONCAT44((int)uStack_40,puStack_44);
  puStack_44 = puStack_48;
  puStack_48 = puStack_4c;
  if (puVar18 + 0x60 == (undefined1 *)0x0) {
    FUN_0ca3dfe4(0x2ccf76d4,399,0,puStack_50);
    uVar10 = uVar12;
  }
  else {
    puVar4 = *(undefined4 **)(puVar18 + 0xc0);
    uVar10 = (uint)(char)puVar18[0xc4];
    uVar9 = FUN_0c9f3fd4(puVar4);
    if (*(int *)(puVar18 + 200) != 0) {
      iVar23 = *(int *)(puVar18 + 200) + -1;
      *(int *)(puVar18 + 200) = iVar23;
      if (iVar23 == 0) {
        iVar23 = *(int *)(puVar18 + 0xcc);
        piVar6 = *(int **)(puVar18 + 0xd0);
        if (piVar6 == (int *)0x0) {
          *(int *)((uVar10 + (int)puVar4 * 0x20) * 8 + 0x200ee2d4) = iVar23;
        }
        else {
          *piVar6 = iVar23;
        }
        if (iVar23 == 0) {
          *(int **)((uVar10 + (int)puVar4 * 0x20) * 8 + 0x200ee2d8) = piVar6;
        }
        else {
          *(int **)(iVar23 + 4) = piVar6;
        }
        *(undefined4 *)(puVar18 + 0xcc) = 0;
        *(undefined4 *)(puVar18 + 0xd0) = 0;
        FUN_0ca61c8c(&puStack_58);
        uVar10 = (int)puStack_58 - (int)*(undefined1 **)(puVar18 + 0xf8);
        iVar23 = ((int)puStack_54 - *(int *)(puVar18 + 0xfc)) -
                 (uint)(puStack_58 < *(undefined1 **)(puVar18 + 0xf8));
        iVar8 = (int)puStack_50 - *(int *)(puVar18 + 0x100);
        if (iVar8 < 0) {
          bVar25 = uVar10 == 0;
          uVar10 = uVar10 - 1;
          iVar8 = iVar8 + 1000000000;
          iVar23 = iVar23 - (uint)bVar25;
        }
        if (iVar23 < 0) {
          iVar8 = 0;
          uVar10 = 0;
          iVar23 = 0;
        }
        uVar13 = uVar10 + *(uint *)(puVar18 + 0x108);
        iVar8 = iVar8 + *(int *)(puVar18 + 0x110);
        iVar23 = iVar23 + *(int *)(puVar18 + 0x10c) +
                          (uint)CARRY4(uVar10,*(uint *)(puVar18 + 0x108));
        if (999999999 < iVar8) {
          bVar25 = 0xfffffffe < uVar13;
          uVar13 = uVar13 + 1;
          iVar8 = iVar8 + -1000000000;
          iVar23 = iVar23 + (uint)bVar25;
        }
        *(uint *)(puVar18 + 0x108) = uVar13;
        *(int *)(puVar18 + 0x10c) = iVar23;
        *(int *)(puVar18 + 0x110) = iVar8;
      }
      FUN_0c9f3ffc(puVar4,uVar9);
      puVar5 = puStack_44;
      puVar16 = puStack_48;
      iVar23 = (int)uStack_40;
      uVar9 = uStack_40._4_4_;
      if (*(char *)((int)puVar4 * 0x100 + 0x200ee391) == '\0') {
        return puVar4;
      }
      uVar10 = 0;
      bVar25 = (bool)isCurrentModePrivileged();
      if (bVar25) {
        uVar10 = getCurrentExceptionNumber();
        uVar10 = uVar10 & 0x1f;
      }
      if (uVar10 != 0) {
        uStack_40 = 0;
        puVar4 = (undefined4 *)FUN_0ca6c144(0,(int)puVar4 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,puVar4)
        ;
        return puVar4;
      }
      uStack_40 = CONCAT44(puVar22,iVar21);
      puStack_44 = (undefined4 *)uVar12;
      puStack_48 = (undefined4 *)uVar9;
      puStack_4c = (undefined4 *)iVar23;
      puStack_50 = puVar5;
      puStack_54 = puVar16;
      if (puVar4 < (undefined4 *)0x2) {
        in_stack_ffffff98 = FUN_0c9f3fd4();
        unaff_r11 = 0x200ee2c8;
        iVar21 = (int)puVar4 * 0x100 + 0x200ee2c8;
        pcVar11 = *(code **)(*(int *)((int)puVar4 * 0x100 + 0x200ee3b0) + 0xc);
        in_stack_ffffffa4 = (int)puVar4 << 8;
        if (pcVar11 == (code *)0x0) {
          in_stack_ffffff9c = (undefined4 *)FUN_0c9f395c(puVar4,0);
          if (in_stack_ffffff9c != (undefined4 *)0x0) {
LAB_0c9f3d30:
            puVar5 = (undefined4 *)(int)*(char *)((int)puVar4 * 0x100 + 0x200ee2c8);
            FUN_0c9f395c(puVar4,puVar5,1);
            goto LAB_0c9f3c3e;
          }
          FUN_0c9f37a0(iVar21,*(undefined1 *)((int)puVar4 * 0x100 + 0x200ee2c8),0);
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)(*pcVar11)(puVar4);
          if (puVar5 == (undefined4 *)0xffffffff) {
            FUN_0c9f37a0(iVar21,*(undefined1 *)((int)puVar4 * 0x100 + 0x200ee2c8),0xffffffff);
            in_stack_ffffff9c = (undefined4 *)0x0;
          }
          else {
            in_stack_ffffff9c = (undefined4 *)FUN_0c9f395c(puVar4,puVar5,0);
            if (in_stack_ffffff9c != (undefined4 *)0x0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
            iVar8 = (int)puVar4 * 0x100;
            iVar23 = iVar8 + 0x200ee2c8;
            in_stack_ffffffa4 = iVar8;
            FUN_0c9f37a0(iVar21,*(undefined1 *)(iVar8 + 0x200ee2c8),puVar5);
            if ((int)(uint)*(byte *)(in_stack_ffffffa4 + 0x200ee2c8) < (int)puVar5) {
              iVar21 = *(int *)(iVar8 + 0x200ee2d0);
              puVar16 = puVar4;
              if (iVar21 == 0) goto LAB_0c9f3d70;
              uVar9 = 0;
              do {
                while (*(code **)(iVar21 + 0x14) != (code *)0x0) {
                  (**(code **)(iVar21 + 0x14))(iVar21,puVar4,puVar5,uVar9,0,0);
LAB_0c9f3c7c:
                  iVar21 = *(int *)(iVar21 + 4);
                  if (iVar21 == 0) goto LAB_0c9f3c9a;
                }
                if (*(code **)(iVar21 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
                (**(code **)(iVar21 + 0x10))(iVar21,puVar4,puVar5);
                iVar21 = *(int *)(iVar21 + 4);
              } while (iVar21 != 0);
LAB_0c9f3c9a:
              pcVar11 = *(code **)(*(int *)(in_stack_ffffffa4 + 0x200ee3b0) + 8);
              goto joined_r0x0c9f3d78;
            }
          }
        }
        piVar6 = *(int **)(in_stack_ffffffa4 + 0x200ee2cc);
        if (piVar6 != (int *)0x0) {
          uVar9 = 0;
          do {
            while ((code *)piVar6[5] != (code *)0x0) {
              (*(code *)piVar6[5])(piVar6,puVar4,puVar5,uVar9,0,0);
LAB_0c9f3ce8:
              piVar6 = (int *)*piVar6;
              if (piVar6 == (int *)0x0) goto LAB_0c9f3d08;
            }
            if ((code *)piVar6[4] == (code *)0x0) goto LAB_0c9f3ce8;
            (*(code *)piVar6[4])(piVar6,puVar4,puVar5);
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
LAB_0c9f3d08:
        pcVar11 = *(code **)(*(int *)(in_stack_ffffffa4 + 0x200ee3b0) + 8);
        if (pcVar11 != (code *)0x0) {
          (*pcVar11)(puVar4,puVar5);
        }
        if (puVar5 == (undefined4 *)0xffffffff) goto LAB_0c9f3d1e;
      }
      else {
        FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
        pcVar11 = *(code **)(*(int *)(iVar23 + 0xe8) + 8);
        puVar4 = puVar16;
joined_r0x0c9f3d78:
        if (pcVar11 != (code *)0x0) {
          (*pcVar11)(puVar4,puVar5);
        }
      }
      *(char *)(unaff_r11 + in_stack_ffffffa4) = (char)puVar5;
LAB_0c9f3d1e:
      FUN_0c9f3ffc(puVar4,in_stack_ffffff98);
      return in_stack_ffffff9c;
    }
  }
  FUN_0ca3dfe4(0x2ccf76d4,0x199);
  puVar15 = (uint *)extraout_r1[4];
  uVar19 = extraout_r1[5];
  uVar20 = extraout_r1[6];
  uVar9 = extraout_r1[7];
  FUN_0ca3dfe4(*extraout_r1,extraout_r1[1],extraout_r1[2],extraout_r1[3] + -0x9a);
  iVar8 = 0;
  uVar24 = 0xc9f3389;
  iVar21 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(char *)(iVar8 + 0x1b) = (char)puVar15;
  if (iVar21 == 0) {
    uVar12 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar12 = uVar12 >> 0x1c;
    do {
      if (uVar12 == 0) {
        return (undefined4 *)0x0;
      }
      pcVar11 = *(code **)(uVar10 + 0xc);
      while (pcVar11 != (code *)0x0) {
        puVar4 = (undefined4 *)(*pcVar11)(uVar10,uVar20,uVar19);
        uVar10 = *(uint *)(uVar10 + 4);
        if (uVar10 == 0) {
          return puVar4;
        }
        if (puVar4 != (undefined4 *)0x0) {
          return puVar4;
        }
        pcVar11 = *(code **)(uVar10 + 0xc);
      }
      uVar10 = *(uint *)(uVar10 + 4);
      uVar12 = uVar10;
    } while( true );
  }
  puVar4 = *(undefined4 **)(iVar21 + 0x60);
  cVar1 = *(char *)(iVar21 + 100);
  uVar19 = FUN_0c9f3fd4(puVar4);
  if (*(int *)(iVar21 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar8 = *(int *)(iVar21 + 0x6c);
  piVar6 = *(int **)(iVar21 + 0x70);
  if (piVar6 == (int *)0x0) {
    *(int *)(((int)cVar1 + (int)puVar4 * 0x20) * 8 + 0x200ee2d4) = iVar8;
    if (iVar8 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + (int)puVar4 * 0x20) * 8 + 0x200ee2d8) = piVar6;
  }
  else {
    *piVar6 = iVar8;
    if (iVar8 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar8 + 4) = piVar6;
  }
  *(undefined4 *)(iVar21 + 0x6c) = 0;
  *(undefined4 *)(iVar21 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar21 + 0x68) = 0;
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0ca6c034(iVar21 + 0x78);
    piVar6 = *(int **)(iVar21 + 0x94);
    iVar8 = *(int *)(iVar21 + 0x60);
    iVar14 = *(int *)(iVar21 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar21 + 0x78);
    piVar6 = *(int **)(iVar21 + 0x94);
    iVar8 = *(int *)(iVar21 + 0x60);
    iVar14 = *(int *)(iVar21 + 0x90);
  }
  if (piVar6 == (int *)0x0) {
    *(int *)(iVar8 * 0x100 + 0x200ee2f4) = iVar14;
  }
  else {
    *piVar6 = iVar14;
  }
  if (iVar14 == 0) {
    *(int **)(iVar8 * 0x100 + 0x200ee2f8) = piVar6;
  }
  else {
    *(int **)(iVar14 + 4) = piVar6;
  }
  *(undefined4 *)(iVar21 + 0x90) = 0;
  *(undefined4 *)(iVar21 + 0x94) = 0;
  if (puVar4 == (undefined4 *)0x0) {
    bVar25 = (bool)isCurrentModePrivileged();
    if (bVar25) {
      setBasePriority(uVar19);
    }
    return puVar4;
  }
  iVar21 = (int)puVar4 * 0x100;
  puVar7 = (uint *)(iVar21 + 0x200ee3b4);
  uVar12 = *puVar7 & 0x7fffffff;
  if (uVar12 == 0x7fffffff) {
    uVar12 = 0xffffffff;
  }
  if (puRam200b8060[0xd] == uVar12) {
    puVar15 = puVar7;
    if (*(int *)(iVar21 + 0x200ee3c4) != 0) {
      iVar8 = *(int *)(iVar21 + 0x200ee3c4) + -1;
      *(int *)(iVar21 + 0x200ee3c4) = iVar8;
      if (iVar8 == 0) {
        ExclusiveAccess(puVar7);
        bVar25 = *puVar7 == (*puVar7 & 0x7fffffff);
        if (bVar25) {
          *puVar7 = 0x7fffffff;
          iVar23 = 0;
        }
        if (!bVar25 || iVar23 != 0) {
          puVar4 = (undefined4 *)FUN_0ca67ffc();
          if (-1 < (int)puVar4) {
            return puVar4;
          }
          *(int *)(iVar21 + 0x200ee3c4) = *(int *)(iVar21 + 0x200ee3c4) + 1;
          return puVar4;
        }
      }
      return (undefined4 *)0x0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar12,0x200ee3b4,puVar15,uVar9,uVar24);
  }
  uVar3 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)puVar15 + 2) = uVar3;
  puVar4 = (undefined4 *)(extraout_r1_00 + 8);
  *puVar4 = 0;
  uVar12 = uRam0000000b & 0x7fffffff;
  if (uVar12 == 0x7fffffff) {
    uVar12 = 0xffffffff;
  }
  uVar10 = puRam200b8060[0xd];
  if (uVar10 == uVar12) {
    *puVar4 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar25 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar25) {
      uRam0000000b = 0x7fffffff;
      uVar10 = 0;
    }
    if (!bVar25 || uVar10 != 0) {
      puVar22 = (undefined4 *)FUN_0ca67ffc();
      if (-1 < (int)puVar22) {
        return puVar22;
      }
      uRam0000001b = *puVar4;
      return puVar22;
    }
  }
  return (undefined4 *)0x0;
}


