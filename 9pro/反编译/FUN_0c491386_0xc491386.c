// FUN_0c491386 @ 0xc491386  (thumb)

undefined4 * FUN_0c491386(void)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined *puVar11;
  int in_r3;
  ushort *puVar12;
  ushort *puVar13;
  ushort *unaff_r4;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint unaff_r5;
  byte *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  uint in_lr;
  bool bVar17;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  int *in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_0000002c;
  undefined4 in_stack_00000038;
  int in_stack_0000003c;
  byte in_stack_00000044;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  int *piStack_18;
  int *piStack_14;
  ushort *puStack_10;
  uint uStack_c;
  byte *pbStack_8;
  uint uStack_4;
  
code_r0x0c491386:
  if (in_r3 == 0) goto LAB_0c4913b8;
LAB_0c491388:
  do {
    if (unaff_r5 == 0) {
      if ((unaff_r11 == 0) || (in_stack_00000008 << 0x1f < 0)) {
        iVar8 = FUN_0c487d98();
        if (iVar8 == 0) {
          return (undefined4 *)0x8;
        }
        return (undefined4 *)0x9;
      }
      iVar8 = 2;
      goto LAB_0c4911c6;
    }
    unaff_r4 = (ushort *)0x0;
    uVar10 = 0;
    pbVar5 = unaff_r6 + unaff_r5;
    do {
      unaff_r6 = pbVar5 + 1;
      uVar7 = (uint)*pbVar5;
      uVar16 = uVar10 & 0xff;
      uVar10 = uVar10 + 7;
      unaff_r4 = (ushort *)((uint)unaff_r4 | (uVar7 & 0x7f) << uVar16);
      pbVar5 = unaff_r6;
    } while ((int)(uVar7 << 0x18) < 0);
    if ((uVar10 < 0x20) && ((int)(uVar7 << 0x19) < 0)) {
      unaff_r4 = (ushort *)((uint)unaff_r4 | -(1 << (uVar10 & 0xff)));
    }
    unaff_r5 = 0;
    uVar10 = 0;
    do {
      bVar2 = *pbVar5;
      uVar7 = (uint)bVar2;
      uVar16 = uVar10 & 0xff;
      uVar10 = uVar10 + 7;
      unaff_r5 = unaff_r5 | (uVar7 & 0x7f) << uVar16;
      pbVar5 = pbVar5 + 1;
    } while ((int)(uVar7 << 0x18) < 0);
    if ((uVar10 < 0x20) && (unaff_r7 = (int *)(uVar7 << 0x19), (int)unaff_r7 < 0)) {
      unaff_r5 = unaff_r5 | -(1 << (uVar10 & 0xff));
    }
    if (unaff_r4 == (ushort *)0x0) goto LAB_0c4913d6;
    if (0 < (int)unaff_r4) {
      puVar6 = (undefined4 *)(uint)in_stack_00000044;
      if (puVar6 == (undefined4 *)0xff) {
        in_lr = 0xc4913a1;
        FUN_0c490e4c(0xff,in_stack_00000038,in_stack_0000003c);
        if (in_stack_0000002c != 0) break;
        goto LAB_0c4913b8;
      }
      puVar12 = (ushort *)((uint)puVar6 & 7);
      puVar11 = &UNK_0c4913f4;
      switch(puVar12) {
      case (ushort *)0x0:
      case (ushort *)0x3:
        goto LAB_0c511390;
      case (ushort *)0x1:
        bVar17 = true;
        goto code_r0x0c511018;
      case (ushort *)0x2:
        puStack_10 = unaff_r4;
        uStack_c = unaff_r5;
        pbStack_8 = unaff_r6;
        uStack_4 = in_lr;
        iVar8 = func_0x0c510f1c(auStack_40,puVar12,uVar7);
        break;
      case (ushort *)0x4:
        if (puVar12 != (ushort *)0x4) {
          if (uVar7 != 0) {
            uVar10 = 0;
            do {
              iVar8 = func_0x0c510f1c();
              while (iVar8 != 0) {
                func_0x0c511270();
                iVar8 = func_0x0c510f40();
              }
              uVar10 = uVar10 + 1;
            } while (bVar2 != uVar10);
            puVar6 = (undefined4 *)0x0;
          }
          if (unaff_r10 == 0x80) {
            if (((uint)unaff_r7 & 0x3e) == 0x26) {
LAB_0c511390:
              puVar6 = (undefined4 *)**(undefined4 **)(unaff_r5 + 0x10);
              uVar1 = **(ushort **)(unaff_r5 + 0x14);
              if (uVar1 != 0) {
                puVar14 = puVar6;
                do {
                  FUN_0c0e0aa0(*puVar14);
                  puVar15 = puVar14 + 1;
                  *puVar14 = 0;
                  puVar14 = puVar15;
                } while (puVar15 != puVar6 + uVar1);
              }
            }
            if (unaff_r8 == 0x20) {
              **(undefined2 **)(unaff_r5 + 0x14) = 0;
            }
            puVar6 = (undefined4 *)FUN_0c0e0aa0(**(undefined4 **)(unaff_r5 + 0x10));
            **(undefined4 **)(unaff_r5 + 0x10) = 0;
            return puVar6;
          }
        }
        return puVar6;
      default:
        FUN_0c064b80();
        return (undefined4 *)0x9;
      }
      goto joined_r0x0c51141e;
    }
    if ((in_stack_00000014 != 0) || (unaff_r8 == 0)) goto LAB_0c491378;
    unaff_r10 = 0x3fffffff - (int)unaff_r4;
    in_stack_0000002c = in_stack_00000020;
    iVar8 = *(int *)(in_stack_0000003c + unaff_r10 * 4);
    unaff_r7 = (int *)(in_stack_0000003c + unaff_r10 * 4);
    while( true ) {
      if (iVar8 == 0) {
        if (in_stack_00000008 << 0x1f < 0) goto LAB_0c49110c;
        goto LAB_0c491278;
      }
      in_lr = 0xc491441;
      iVar8 = FUN_0c490a3c();
      if (iVar8 != 0) break;
      unaff_r7 = unaff_r7 + 1;
      iVar8 = *unaff_r7;
    }
  } while( true );
  if (unaff_r8 != 0) {
    in_lr = 0xc4913b5;
    iVar8 = FUN_0c490a3c();
    if (iVar8 != 0) {
LAB_0c4913b8:
      if (in_stack_00000008 << 0x1f < 0) {
LAB_0c49110c:
        FUN_0c4871dc(in_stack_00000018,0,0xd);
        *(int *)(unaff_r8 + 0x24) = in_stack_00000020;
        *(undefined4 *)(unaff_r8 + 0x2c) = in_stack_0000000c;
        *(ushort **)(unaff_r8 + 0x28) = unaff_r4;
        *(undefined4 *)(unaff_r8 + 0x30) = in_stack_00000010;
        *(int *)(unaff_r8 + 0x20) = in_stack_0000002c;
        return (undefined4 *)0x6;
      }
      if (in_stack_00000014 == 0) {
        if ((int)unaff_r4 < 0) {
          unaff_r10 = 0x3fffffff - (int)unaff_r4;
LAB_0c491278:
          FUN_0c490f54(in_stack_00000018,in_stack_0000000c,in_stack_0000001c);
          uVar3 = FUN_0c490f0c(in_stack_00000044,in_stack_00000018);
          iVar8 = *(int *)(in_stack_0000003c + unaff_r10 * 4);
          piVar4 = (int *)(in_stack_0000003c + unaff_r10 * 4);
          if (iVar8 != 0) {
            iVar8 = 0;
            piVar9 = piVar4;
            do {
              piVar9 = piVar9 + 1;
              iVar8 = iVar8 + 1;
            } while (*piVar9 != 0);
          }
          *(int **)(unaff_r8 + 0x34) = piVar4;
          *(int *)(unaff_r8 + 0x28) = iVar8;
          *(undefined4 *)(unaff_r8 + 0x2c) = uVar3;
          iVar8 = 3;
          *(undefined4 *)(unaff_r8 + 0x30) = 4;
LAB_0c4911c6:
          FUN_0c487228(in_stack_00000018,0,0);
          FUN_0c487228(in_stack_00000018,0,1);
          FUN_0c4871dc(in_stack_00000018,0,0xf);
          FUN_0c487228(in_stack_00000018,0,0xf);
          if (iVar8 == 2) {
            FUN_0c490aec();
            return (undefined4 *)0x7;
          }
          return (undefined4 *)0x7;
        }
      }
      else if ((int)unaff_r4 < 0) {
        in_lr = 0xc4913d7;
        FUN_0c4914c8();
        unaff_r7 = in_stack_00000018;
LAB_0c4913d6:
        unaff_r11 = 1;
        goto LAB_0c491388;
      }
      iVar8 = 3;
      goto LAB_0c4911c6;
    }
  }
  goto LAB_0c491388;
joined_r0x0c51141e:
  if (iVar8 == 0) {
    return (undefined4 *)0x0;
  }
  uVar10 = (uint)*(byte *)(iStack_3c + 2);
  if ((uVar10 & 0xf) == 9) {
    for (piVar4 = (int *)*piStack_30; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
      while( true ) {
        *(undefined1 *)(piVar4 + 3) = 0;
        iVar8 = *(int *)(*piVar4 + 8);
        func_0x0c510f1c(auStack_28,iVar8,piVar4[1]);
        piStack_18 = (int *)piVar4[1];
        piStack_14 = piVar4 + 3;
        if ((*(byte *)(iVar8 + 2) & 0xc0) != 0x80) break;
        piStack_18 = piVar4 + 1;
        func_0x0c5114fc(auStack_28);
        piVar4 = (int *)piVar4[2];
        if (piVar4 == (int *)0x0) {
          iVar8 = func_0x0c510f40(auStack_40);
          goto joined_r0x0c51141e;
        }
      }
      func_0x0c5114fc(auStack_28);
    }
  }
  else {
    uVar16 = uVar10 & 0xc0;
    if ((*(byte *)(iStack_3c + 2) & 0xc0) == 0) {
      if ((uVar10 & 0x30) == 0x10) {
        if (piStack_2c == piStack_30) goto code_r0x0c511438;
        *(char *)piStack_2c = (char)uVar16;
        if ((*(byte *)(iStack_3c + 2) & 0xf) != 8) goto code_r0x0c51143c;
code_r0x0c5114ea:
        func_0x0c51140c(*(undefined4 *)(iStack_3c + 0xb),piStack_30);
      }
      else if ((int)(uVar10 << 0x1a) < 0) {
        *(short *)piStack_2c = (short)uVar16;
      }
      else {
code_r0x0c511438:
        if ((uVar10 & 0xf) == 8) goto code_r0x0c5114ea;
code_r0x0c51143c:
        if (*(int *)(iStack_3c + 0xb) == 0) {
          func_0x0c4349c0(piStack_30,0,*(undefined2 *)(iStack_3c + 7));
        }
        else {
          func_0x0c4349f0();
        }
      }
    }
    else if ((uVar16 == 0x80) && (*piStack_30 = 0, (int)(uVar10 << 0x1a) < 0)) {
      *(undefined2 *)piStack_2c = 0;
    }
  }
  iVar8 = func_0x0c510f40(auStack_40);
  goto joined_r0x0c51141e;
code_r0x0c511018:
  puVar13 = puVar12;
  if (!bVar17) {
    return (undefined4 *)0x1;
  }
  do {
    if (puVar11 == (undefined *)0x0) {
      if (unaff_r4 == puVar13) {
        return (undefined4 *)0x0;
      }
      do {
        do {
        } while (*puVar13 != 0);
      } while ((puVar13[1] & 0xf) == 9);
      return (undefined4 *)0x1;
    }
    puVar12 = (ushort *)((int)puVar13 + 0xf);
    puVar6[1] = puVar12;
    if (*(short *)((int)puVar13 + 0xf) == 0) {
      puVar12 = (ushort *)*puVar6;
      puVar6[1] = puVar12;
      puVar6[2] = 0;
      iVar8 = puVar6[3] + (uint)*(ushort *)((int)puVar12 + 3);
      puVar6[4] = iVar8;
      puVar6[5] = iVar8 + *(short *)((int)puVar12 + 5);
    }
    else {
      uVar1 = puVar13[1];
      uVar10 = (uint)*(ushort *)((int)puVar13 + 7);
      if ((uVar1 & 0x30) == 0x30) {
        uVar16 = (uint)puVar13[9];
        if (((*(byte *)((int)puVar13 + 0x11) & 0x30) == 0x30) && (uVar16 == in_lr))
        goto code_r0x0c511064;
        if ((uVar1 & 0xc0) == 0x80) {
          uVar10 = 4;
        }
      }
      else {
        if ((uVar1 & 0xf0) == 0x20) {
          uVar10 = *(ushort *)((int)puVar13 + 9) * uVar10;
        }
        else if ((uVar1 & 0xc0) == 0x80) {
          uVar10 = 4;
        }
        if ((uVar1 & 0x30) == 0) {
          puVar6[2] = puVar6[2] + 1;
        }
        uVar16 = (uint)puVar13[9];
      }
      iVar8 = puVar6[4] + uVar16 + uVar10;
      puVar6[4] = iVar8;
      puVar6[5] = iVar8 + (short)puVar13[10];
    }
code_r0x0c511064:
    if (unaff_r4 == puVar12) {
      return (undefined4 *)0x0;
    }
    puVar11 = (undefined *)(uint)*puVar12;
    puVar13 = puVar12;
  } while (puVar11 != (undefined *)0x0);
  bVar17 = (puVar12[1] & 0xf) == 9;
  goto code_r0x0c511018;
LAB_0c491378:
  unaff_r10 = 0x3fffffff - (int)unaff_r4;
  in_r3 = *(int *)(in_stack_0000003c + unaff_r10 * 4);
  goto code_r0x0c491386;
}


