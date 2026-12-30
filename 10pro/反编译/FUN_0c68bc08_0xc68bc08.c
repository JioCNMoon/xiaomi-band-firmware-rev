// FUN_0c68bc08 @ 0xc68bc08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c74bff0) */

uint FUN_0c68bc08(uint *param_1,uint *param_2,uint param_3,char *param_4)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  byte bVar16;
  byte bVar17;
  ushort uVar18;
  int *piVar19;
  char *pcVar20;
  int iVar21;
  uint *puVar22;
  uint uVar23;
  uint *unaff_r5;
  undefined4 *unaff_r6;
  char *pcVar24;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int iVar25;
  undefined4 *unaff_r10;
  ushort unaff_r11;
  int aiStack_24 [2];
  
  param_1[0xb] = param_3;
  if (*param_4 != 'T') {
    if (*param_4 != 'G') {
      return 0;
    }
    param_1[3] = (uint)(param_4 + 1);
    if (param_4[1] == '\0') {
      return 0;
    }
    param_1[3] = (uint)(param_4 + 2);
    bVar17 = param_4[1];
    if (bVar17 < 0x57) {
      switch(bVar17) {
      case 0x41:
        if ((param_4[2] == 'G') || (param_4[2] == 'T')) {
          iVar21 = FUN_0c68bc00();
        }
        else {
          iVar21 = trans_view_type_first();
        }
        iVar8 = 0;
        uVar12 = 0x17;
        break;
      default:
        goto LAB_0c68bc64;
      case 0x49:
        aiStack_24[0] = 0;
        iVar8 = FUN_0c68a2cc(param_1,aiStack_24);
        if (iVar8 == 0) {
          return 0;
        }
        if (aiStack_24[0] == 0) {
          return 0;
        }
        iVar8 = 0;
        uVar12 = 0x56;
        iVar21 = aiStack_24[0];
        break;
      case 0x52:
        iVar21 = FUN_0c68b844(param_1,0);
        uVar12 = param_1[5];
        if ((int)uVar12 < (int)param_1[6]) {
          uVar9 = param_1[4];
          iVar8 = uVar9 + uVar12 * 0x14;
          *(undefined4 *)(iVar8 + 4) = 0;
          *(undefined4 *)(iVar8 + 8) = 0;
          param_1[5] = uVar12 + 1;
          *(undefined1 *)(uVar9 + uVar12 * 0x14) = 0x43;
          uVar15 = FUN_0c689abc(param_1);
          *(undefined4 *)(iVar8 + 0xc) = uVar15;
        }
        else {
          iVar8 = 0;
        }
        uVar12 = 0x16;
        break;
      case 0x54:
        if (param_4[2] == '\0') {
LAB_0c68beba:
          iVar21 = trans_view_type_first(param_1,0);
        }
        else {
          param_1[3] = (uint)(param_4 + 3);
          cVar1 = param_4[3];
          if (param_4[2] == 'n') {
            if ((cVar1 == 'G') || (cVar1 == 'T')) {
              iVar21 = FUN_0c68bc00();
            }
            else {
              iVar21 = trans_view_type_first();
            }
            iVar8 = 0;
            uVar12 = 0x4b;
            break;
          }
          if ((cVar1 != 'G') && (cVar1 != 'T')) goto LAB_0c68beba;
          iVar21 = FUN_0c68bc00(param_1);
        }
        iVar8 = 0;
        uVar12 = 0x4a;
        break;
      case 0x56:
        iVar21 = FUN_0c68b844(param_1,0);
        iVar8 = 0;
        uVar12 = 0x13;
      }
    }
    else {
      if (bVar17 != 0x72) {
        return 0;
      }
      iVar8 = FUN_0c689abc();
      if (iVar8 < 2) {
        return 0;
      }
      pcVar20 = (char *)param_1[3];
      if (*pcVar20 == '\0') {
        return 0;
      }
      pcVar24 = pcVar20 + 1;
      param_1[3] = (uint)pcVar24;
      if (*pcVar20 != '_') {
        return 0;
      }
      iVar8 = iVar8 + -1;
      iVar25 = 0;
      do {
        if (*pcVar24 == '\0') {
          return 0;
        }
        if (*pcVar24 == '$') {
          cVar1 = pcVar24[1];
          if (cVar1 == 'S') {
            uVar15 = 0x2f;
          }
          else if (cVar1 == '_') {
            uVar15 = 0x2e;
          }
          else {
            if (cVar1 != '$') {
              return 0;
            }
            uVar15 = 0x24;
          }
          uVar12 = param_1[5];
          pcVar24 = (char *)(param_1[3] + 2);
          if ((int)param_1[6] <= (int)uVar12) {
            param_1[3] = (uint)pcVar24;
            return 0;
          }
          uVar9 = param_1[4];
          iVar8 = iVar8 + -2;
          iVar21 = uVar9 + uVar12 * 0x14;
          *(undefined4 *)(iVar21 + 4) = 0;
          *(undefined4 *)(iVar21 + 8) = 0;
          param_1[5] = uVar12 + 1;
          *(undefined1 *)(uVar9 + uVar12 * 0x14) = 0x42;
          *(undefined4 *)(iVar21 + 0xc) = uVar15;
          param_1[3] = (uint)pcVar24;
        }
        else {
          pcVar20 = pcVar24 + -1;
          iVar14 = 0;
          do {
            pcVar20 = pcVar20 + 1;
            if ((*pcVar20 == '\0') || (*pcVar20 == '$')) break;
            iVar14 = iVar14 + 1;
          } while (iVar14 != iVar8);
          iVar21 = FUN_0c689a78(param_1,pcVar24);
          iVar8 = iVar8 - iVar14;
          pcVar24 = (char *)(param_1[3] + iVar14);
          param_1[3] = (uint)pcVar24;
          if (iVar21 == 0) {
            return 0;
          }
        }
        if ((iVar25 != 0) && (iVar21 = FUN_0c689980(param_1,0x41,iVar25), iVar21 == 0)) {
          return 0;
        }
        iVar25 = iVar21;
      } while (0 < iVar8);
      iVar8 = 0;
      uVar12 = 0x40;
    }
    if (uVar12 < 0x32) {
      if (uVar12 < 0x29) {
        if (uVar12 < 0xb) {
          if (uVar12 < 5) goto LAB_0c6899c8;
          if (1 < uVar12 - 9) {
            return 0;
          }
        }
        else {
          uVar9 = 1 << (uVar12 - 0xb & 0xff);
          if ((uVar9 & 0x2f801ffe) == 0) {
            if ((uVar9 & 0x3fc000) != 0) goto LAB_0c6899cc;
            if ((uVar9 & 0x400001) == 0) {
              return 0;
            }
LAB_0c6899c8:
            if (iVar21 == 0) {
              return 0;
            }
            goto code_r0x0c6899ca;
          }
        }
        goto LAB_0c689a1a;
      }
      switch(uVar12) {
      case 0x29:
      case 0x2e:
      case 0x2f:
        goto LAB_0c6899cc;
      case 0x2a:
      case 0x31:
code_r0x0c6899ca:
        iVar25 = iVar8;
        break;
      case 0x2b:
      case 0x2d:
        goto LAB_0c6899c8;
      default:
        return 0;
      case 0x30:
        goto LAB_0c689a1a;
      }
    }
    else {
      if (0x4f < uVar12) {
        if (uVar12 - 0x52 < 10) {
          uVar12 = (**(code **)((uVar12 - 0x52) * 4 + 0xc689a30))();
          return uVar12;
        }
        goto LAB_0c6899cc;
      }
      if (uVar12 < 0x34) {
        return 0;
      }
      uVar9 = 1 << (uVar12 - 0x34 & 0xff);
      if ((uVar9 & 0x1c71107) == 0) {
        if ((uVar9 & 0xa002ef8) == 0) {
          if (uVar12 != 0x4e) {
            return 0;
          }
          goto LAB_0c6899cc;
        }
        goto LAB_0c6899c8;
      }
LAB_0c689a1a:
      iVar25 = iVar21;
    }
    if (iVar25 == 0) {
      return 0;
    }
LAB_0c6899cc:
    uVar9 = param_1[5];
    if ((int)param_1[6] <= (int)uVar9) {
      return 0;
    }
    uVar23 = param_1[4];
    uVar7 = uVar23 + uVar9 * 0x14;
    *(undefined4 *)(uVar7 + 4) = 0;
    *(undefined4 *)(uVar7 + 8) = 0;
    param_1[5] = uVar9 + 1;
    *(char *)(uVar23 + uVar9 * 0x14) = (char)uVar12;
    *(int *)(uVar7 + 0xc) = iVar21;
    *(int *)(uVar7 + 0x10) = iVar8;
    return uVar7;
  }
  param_1[3] = (uint)(param_4 + 1);
  if (param_4[1] == '\0') {
LAB_0c68bc64:
    return 0;
  }
  param_1[3] = (uint)(param_4 + 2);
  piVar19 = (int *)((byte)param_4[1] - 0x41);
  piVar13 = (int *)0xc68bc88;
  puVar22 = param_1;
  switch(piVar19) {
  case (int *)0x0:
    unaff_r11 = 0x200;
    unaff_r8 = (int *)0x2;
    break;
  case (int *)0x1:
  case (int *)0x3:
  case (int *)0x4:
  case (int *)0x6:
  case (int *)0xa:
  case (int *)0xb:
  case (int *)0xc:
  case (int *)0xd:
  case (int *)0xe:
  case (int *)0xf:
  case (int *)0x10:
  case (int *)0x11:
  case (int *)0x14:
  case (int *)0x17:
  case (int *)0x18:
  case (int *)0x19:
  case (int *)0x1a:
  case (int *)0x1b:
  case (int *)0x1c:
  case (int *)0x1d:
  case (int *)0x1e:
  case (int *)0x1f:
  case (int *)0x20:
  case (int *)0x21:
  case (int *)0x23:
  case (int *)0x24:
  case (int *)0x25:
  case (int *)0x26:
  case (int *)0x28:
  case (int *)0x29:
  case (int *)0x2a:
  case (int *)0x2b:
  case (int *)0x2c:
  case (int *)0x2d:
  case (int *)0x2e:
  case (int *)0x2f:
  case (int *)0x30:
  case (int *)0x31:
  case (int *)0x32:
  case (int *)0x33:
  case (int *)0x34:
    *(byte *)((int)unaff_r5 + 7) = *(byte *)((int)unaff_r5 + 7) | 1;
    param_1[0x1e] = (uint)*(ushort *)((int)unaff_r6 + 6) * 10;
    param_1[0x1f] = (uint)*(ushort *)(unaff_r6 + 2) * 0x500;
    FUN_0c739850(*unaff_r6,unaff_r6 + 1,1);
    *unaff_r6 = 0;
    return 0;
  case (int *)0x2:
    goto FUN_0c74bfd8;
  case (int *)0x7:
    *param_2 = (uint)piVar19;
    param_2[1] = (uint)param_1;
    puVar22 = param_2 + 2;
    iVar25 = *piRam2013c118;
    piVar13 = piVar19;
    iVar8 = FUN_0c72abf0(iVar25 + 0x20);
    if (((iVar8 == 0) || ((*puVar22 & 0xff00) != 0xf00)) ||
       (uVar12 = param_2[7], (uVar12 & 0x3fff) != (uint)piVar19 >> 0x10)) goto code_r0x0c74c044;
    uVar2 = *(ushort *)param_2[6];
    if (((uint)piVar19 & 0xffff) == 0x70) {
      uVar18 = (ushort)uRam00000000;
      if (uVar12 == 0x8804c24) {
        if ((ushort)uRam00000000 == 0) {
code_r0x0c74c162:
          FUN_0c780c98(uRam2013bd98);
          bVar17 = *(byte *)(iVar25 + 0x44) & 0xdf;
          *(byte *)(iVar25 + 0x44) = bVar17;
          if ((uVar2 & 3) == 2) {
            *(byte *)(iVar25 + 0x44) = bVar17 | 0x20;
            puVar10 = (undefined1 *)ctrl_data_init(7);
            uVar6 = uRam2cd9ff82;
            uVar5 = uRam2cd9ff80;
            uVar3 = uRam2cd9ff7e;
            uVar4 = uRam2cd9ff7c;
            *puVar10 = 2;
            *(undefined2 *)(puVar10 + 1) = uVar4;
            puVar10[3] = uVar3;
            *(undefined2 *)(puVar10 + 4) = uVar5;
            puVar10[6] = uVar6;
          }
          else {
            puVar10 = (undefined1 *)ctrl_data_init(4);
            uVar3 = uRam2cd9ff82;
            uVar4 = uRam2cd9ff80;
            *puVar10 = 1;
            *(undefined2 *)(puVar10 + 1) = uVar4;
            puVar10[3] = uVar3;
          }
          FUN_0c780ca8(uRam2013bd98);
          param_2[7] = 0x8a18c3a;
          FUN_0c73e50c(puVar22,puVar10,0x8a18c3a,(char)*puVar22);
          goto code_r0x0c74c044;
        }
      }
      else if (uVar12 < 0x8804c24) {
code_r0x0c74c076:
        uVar18 = 0;
      }
      else if (uVar12 == 0x8878c1a) {
        if ((ushort)uRam00000000 == 0) goto code_r0x0c74c088;
      }
      else {
        if (uVar12 != 0x32820c23) goto code_r0x0c74c076;
        if ((ushort)uRam00000000 == 0) goto code_r0x0c74c0f8;
      }
    }
    else {
      if (uVar12 != 0x8878c1a) {
        if (uVar12 == 0x32820c23) {
code_r0x0c74c0f8:
          FUN_0c780c98(uRam2013bd98);
          uVar15 = uRam2013bd98;
          uVar3 = uRam00000003;
          *(undefined2 *)(iVar25 + 0x43) = uRam00000000._1_2_;
          *(undefined1 *)(iVar25 + 0x45) = uVar3;
          *(ushort *)(iVar25 + 0x48) = *(ushort *)(iVar25 + 0x48) | 4;
          FUN_0c780ca8(uVar15);
          bVar17 = uRam00000000._2_1_ & 0x1f;
          if ((uVar2 & 3) == 2) {
            bVar17 = bVar17 | 0x20;
          }
          uRam00000000 = CONCAT12(bVar17,(ushort)uRam00000000);
          puVar11 = (undefined2 *)ctrl_data_init(3);
          uVar3 = uRam00000003;
          *puVar11 = uRam00000000._1_2_;
          *(undefined1 *)(puVar11 + 1) = uVar3;
          param_2[7] = 0x8804c24;
          FUN_0c73e50c(puVar22,puVar11,0x8804c24,(char)*puVar22,piVar13,param_1);
          goto code_r0x0c74c044;
        }
        if (uVar12 == 0x8804c24) goto code_r0x0c74c162;
        goto code_r0x0c74c076;
      }
code_r0x0c74c088:
      uVar18 = uVar2 & 3;
      if ((uVar2 & 3) != 0) {
        uVar18 = *(ushort *)(iVar25 + 0x48);
        if ((uVar18 & 4) == 0) {
          param_2[7] = 0x32820c23;
          FUN_0c73e50c(puVar22,uVar18 & 4,0x32820c23,*puVar22 & 0xff,piVar13,param_1);
        }
        else {
          bVar17 = *(byte *)(iVar25 + 0x44);
          bVar16 = bVar17 & 0xdf;
          if ((uVar2 & 3) == 2) {
            bVar16 = bVar16 | 0x20;
          }
          *(byte *)(iVar25 + 0x44) = bVar16;
          puVar11 = (undefined2 *)ctrl_data_init(3);
          uVar3 = *(undefined1 *)(iVar25 + 0x45);
          *puVar11 = *(undefined2 *)(iVar25 + 0x43);
          *(undefined1 *)(puVar11 + 1) = uVar3;
          param_2[7] = 0x8804c24;
          FUN_0c73e50c(puVar22,puVar11,0x8804c24,(char)*puVar22,piVar13,param_1);
          *(byte *)(iVar25 + 0x44) = bVar17;
        }
        goto code_r0x0c74c044;
      }
    }
    FUN_0c74afec(puVar22,1,0,uVar18);
code_r0x0c74c044:
    uVar12 = status_init(0);
    return uVar12;
  case (int *)0x8:
    break;
  case (int *)0x9:
    goto FUN_0c74bf16;
  case (int *)0x12:
    goto FUN_0c74bf22;
  case (int *)0x13:
    goto FUN_0c74bf2e;
  case (int *)0x15:
FUN_0c74bf3e:
    unaff_r8 = (int *)0x2013bd98;
    *(ushort *)((int)param_1 + 0xe) = unaff_r11 | (ushort)piVar19;
    piVar13 = (int *)*unaff_r6;
    piVar19 = (int *)unaff_r6[1];
  case (int *)0x16:
    iVar8 = *unaff_r8;
    param_1[1] = (uint)piVar13;
    param_1[2] = (uint)piVar19;
    FUN_0c780c98(iVar8);
    piVar19 = (int *)*unaff_r10;
code_r0x0c74bf5e:
    unaff_r5 = param_1 + 1;
    FUN_0c72ac34(*piVar19 + 0x10,param_1);
    FUN_0c780ca8(*unaff_r8);
code_r0x0c74bf72:
    bVar17 = (byte)param_1[4];
    bVar16 = bVar17;
    if (bVar17 < 0xfe) {
      bVar16 = bVar17 + 1;
    }
    if (bVar17 < 0xfe) {
      *(byte *)(param_1 + 4) = bVar16;
    }
    uVar12 = FUN_0c73f1cc(unaff_r5);
    *param_1 = uVar12;
    return uVar12;
  case (int *)0x22:
    goto code_r0x0c74bf5e;
  case (int *)0x27:
    unaff_r5 = (uint *)0xc68bc88;
    iVar8 = FUN_0c72abf0(*param_1 + 0x20);
    if ((iVar8 == 0) || ((*param_2 & 0xff00) != 0x600)) goto code_r0x0c74bfb8;
    uVar12 = (uint)piVar19 & 0xffff;
    param_1 = (uint *)param_2[4];
    piVar13 = (int *)param_2[5];
    piVar19 = (int *)0x16820c1f;
    puVar22 = param_2;
    if (uVar12 == 0x70) goto FUN_0c74bfd8;
  case (int *)0x5:
    if (piVar13 == piVar19) {
      if (*(char *)((int)unaff_r5 + 1) == '\0') {
        puVar10 = (undefined1 *)ctrl_data_init(1);
        puVar22[5] = 0x8878c20;
        *puVar10 = 1;
        FUN_0c73e50c(puVar22,puVar10,0x8878c20,(char)*puVar22);
code_r0x0c74bfb8:
        uVar12 = status_init(unaff_r5);
        return uVar12;
      }
      *(undefined1 *)(param_1 + 2) = 0;
    }
    goto FUN_0c74bfd8;
  case (int *)0x35:
    *unaff_r7 = unaff_r5;
    unaff_r7[1] = param_1;
    uVar12 = FUN_0c764c40();
    return uVar12;
  default:
    goto LAB_0c68bc64;
  }
  if (param_1 != (uint *)0x0) {
    do {
      unaff_r5 = param_1 + 1;
FUN_0c74bf16:
      iVar8 = FUN_0c73f378();
      if (iVar8 != 0) {
        piVar19 = (int *)(((uint)*(ushort *)((int)param_1 + 0xe) << 0x14) >> 0x1c);
FUN_0c74bf22:
        if (piVar19 == unaff_r8) goto code_r0x0c74bf72;
      }
      param_1 = (uint *)param_1[-2];
    } while (param_1 != (uint *)0x0);
  }
FUN_0c74bf2e:
  param_1 = (uint *)FUN_0c72ac14(0x14);
  *(undefined2 *)(param_1 + 3) = 0xffff;
  piVar19 = (int *)(uint)*(ushort *)((int)param_1 + 0xe);
  goto FUN_0c74bf3e;
FUN_0c74bfd8:
  FUN_0c74bee4(param_1,1);
  uVar12 = status_init(unaff_r5);
  return uVar12;
}


