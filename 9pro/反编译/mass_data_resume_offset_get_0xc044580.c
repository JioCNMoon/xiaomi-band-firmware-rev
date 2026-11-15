// mass_data_resume_offset_get @ 0xc044580  (thumb)

/* WARNING: Instruction at (ram,0x0c0c48c6) overlaps instruction at (ram,0x0c0c48c4)
    */

undefined4 * mass_data_resume_offset_get(int param_1,uint param_2,uint *param_3,code *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint extraout_r1;
  int extraout_r1_00;
  undefined *puVar8;
  uint extraout_r1_01;
  int iVar9;
  undefined *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  ushort uVar16;
  undefined *puVar17;
  uint uVar18;
  undefined *puVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  code *pcVar23;
  uint uVar24;
  uint unaff_r4;
  byte bVar25;
  uint *puVar26;
  undefined4 *puVar27;
  int *piVar28;
  ushort uVar29;
  int *piVar30;
  int *piVar31;
  uint uVar32;
  int *piVar33;
  short sVar34;
  int in_r12;
  bool bVar35;
  ulonglong uVar36;
  int *piStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  int *piStack_38;
  uint uStack_34;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  if ((param_1 != 0) && (param_4 = *(code **)(param_1 + 0x10), param_4 != (code *)0x0))
  goto LAB_0c04459a;
  uVar7 = 0x1a1;
code_r0x0c044594:
  func_0x0c064b8a(0x2c5da11d,uVar7,0);
  param_2 = extraout_r1;
LAB_0c04459a:
  piVar30 = *(int **)(param_4 + 0x1c);
  param_4 = (code *)(param_2 - 0x2801);
  switch(param_4) {
  case (code *)0x0:
    if (((param_3 == (uint *)0x0) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) ||
       (param_4 = (code *)*piVar30, param_4 == (code *)0x0)) {
      uVar7 = 0x1ae;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0x1:
    if (((param_3 != (uint *)0x0) && (iVar4 = *piVar30, iVar4 != 0)) &&
       (param_4 = *(code **)(iVar4 + 4), param_4 != (code *)0x0)) {
      param_2 = (uint)*(byte *)(piVar30 + 2);
      goto LAB_0c04460c;
    }
    uVar7 = 0x1b9;
    goto code_r0x0c044594;
  default:
    iVar4 = *piVar30;
    param_4 = *(code **)(iVar4 + 0x4c);
    if (param_4 == (code *)0x0) {
      return (undefined4 *)0xffffffe7;
    }
    goto LAB_0c04460c;
  case (code *)0x6:
    piVar30 = (int *)*piVar30;
    if ((piVar30 == (int *)0x0) || (param_4 = (code *)piVar30[4], param_4 == (code *)0x0)) {
      uVar7 = 499;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0x7:
    puVar3 = (undefined4 *)(**(code **)(*piVar30 + 0x14))();
    return puVar3;
  case (code *)0x8:
    if (((param_3 != (uint *)0x0) && (iVar4 = *piVar30, iVar4 != 0)) &&
       (param_4 = *(code **)(iVar4 + 0x18), param_4 != (code *)0x0)) {
      param_2 = (uint)*(byte *)((int)param_3 + 10);
LAB_0c04460c:
      puVar3 = (undefined4 *)(*param_4)(iVar4,param_2,param_3);
      return puVar3;
    }
    uVar7 = 0x216;
    goto code_r0x0c044594;
  case (code *)0x9:
    param_4 = (code *)*piVar30;
    if ((param_4 != (code *)0x0) && (param_4 = *(code **)(param_4 + 0x18), param_4 != (code *)0x0))
    {
      func_0x0c4349c0(&uStack_40,0,0x28);
      puVar3 = (undefined4 *)(**(code **)(*piVar30 + 0x18))(*piVar30,param_3,&uStack_40);
      if (puVar3 == (undefined4 *)0x0) {
        piVar30[0x10] = (int)param_3;
        return (undefined4 *)0x0;
      }
      return puVar3;
    }
    uVar7 = 0x206;
    goto code_r0x0c044594;
  case (code *)0xa:
    if (((param_3 == (uint *)0x0) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) ||
       (param_4 = (code *)piVar30[7], param_4 == (code *)0x0)) {
      uVar7 = 0x222;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0xb:
    if (((param_3 == (uint *)0x0) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) ||
       (param_4 = (code *)piVar30[8], param_4 == (code *)0x0)) {
      uVar7 = 0x22d;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0xc:
    if (((param_3 == (uint *)0x0) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) ||
       (param_4 = (code *)piVar30[9], param_4 == (code *)0x0)) {
      uVar7 = 0x238;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0xd:
    if (((param_3 == (uint *)0x0) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) ||
       (param_4 = (code *)piVar30[10], param_4 == (code *)0x0)) {
      uVar7 = 0x243;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0xe:
    if (((param_3 == (uint *)0x0) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) ||
       (param_4 = (code *)piVar30[0xb], param_4 == (code *)0x0)) {
      uVar7 = 0x24e;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0xf:
    if (((param_3 == (uint *)0x0) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) ||
       (param_4 = (code *)piVar30[0xc], param_4 == (code *)0x0)) {
      uVar7 = 0x25a;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0x10:
    if (((param_3 == (uint *)0x0) || (piVar30 = (int *)*piVar30, piVar30 == (int *)0x0)) ||
       (param_4 = (code *)piVar30[0xd], param_4 == (code *)0x0)) {
      uVar7 = 0x265;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0x11:
    piVar30 = (int *)*piVar30;
    if ((piVar30 == (int *)0x0) || (param_4 = (code *)piVar30[0x12], param_4 == (code *)0x0)) {
      uVar7 = 0x26f;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0x12:
    if (((param_3 != (uint *)0x0) && (*piVar30 != 0)) &&
       (param_4 = *(code **)(*piVar30 + 0x44), param_4 != (code *)0x0)) goto code_r0x0c044742;
    uVar7 = 0x279;
    goto code_r0x0c044594;
  case (code *)0x13:
    piVar30 = (int *)*piVar30;
    if ((piVar30 == (int *)0x0) || (param_4 = (code *)piVar30[0xf], param_4 == (code *)0x0)) {
      uVar7 = 0x28d;
      goto code_r0x0c044594;
    }
    break;
  case (code *)0x14:
    if (((param_3 != (uint *)0x0) && (*piVar30 != 0)) &&
       (param_4 = *(code **)(*piVar30 + 0x40), param_4 != (code *)0x0)) {
code_r0x0c044742:
      uVar18 = (*param_4)();
      *param_3 = uVar18;
LAB_0c044610:
      return (undefined4 *)0x0;
    }
    uVar7 = 0x284;
    goto code_r0x0c044594;
  case (code *)0x15:
    if (((param_3 == (uint *)0x0) || (param_4 = (code *)*piVar30, param_4 == (code *)0x0)) ||
       (param_4 = *(code **)(param_4 + 0x38), param_4 == (code *)0x0)) {
      uVar7 = 0x298;
      goto code_r0x0c044594;
    }
    bVar25 = 0;
    bVar35 = (bool)isCurrentModePrivileged();
    if (bVar35) {
      uVar7 = getBasePriority();
      bVar25 = (byte)uVar7;
    }
    bVar35 = (bool)isCurrentModePrivileged();
    if (bVar35) {
      setBasePriority(0x80);
    }
    iVar4 = func_0x0c06f978(piVar30 + 3,param_3,0x1c,0x80);
    bVar35 = (bool)isCurrentModePrivileged();
    if (bVar35) {
      setBasePriority((uint)bVar25);
    }
    if (iVar4 != 0x1c) {
      return (undefined4 *)0xfffffff4;
    }
    piVar30 = (int *)*piVar30;
    param_4 = (code *)piVar30[0xe];
    break;
  case (code *)0x16:
    goto LAB_0c044610;
  case (code *)0x17:
    piVar30[8] = ((int)param_3 + 99U) / 100;
    piVar30[9] = 0;
    return (undefined4 *)0x0;
  case (code *)0x18:
    if (((param_3 != (uint *)0x0) && (puVar3 = (undefined4 *)*piVar30, puVar3 != (undefined4 *)0x0))
       && ((param_4 = (code *)*puVar3, param_4 != (code *)0x0 && (puVar3[1] != 0)))) {
      puVar3 = (undefined4 *)(*param_4)(puVar3,&piStack_48);
      if ((int)puVar3 < 0) {
        return puVar3;
      }
      func_0x0c4349c0(&uStack_40,0,0x1c);
      puVar3 = (undefined4 *)(**(code **)(*piVar30 + 4))(*piVar30,(char)piVar30[2],&uStack_40);
      if ((int)puVar3 < 0) {
        return puVar3;
      }
      func_0x0c4349c0(param_3,0);
      *param_3 = (uint)piStack_48 >> 0x10;
      param_3[1] = uStack_44 & 0xffff;
      param_3[2] = uStack_34;
      param_3[3] = (uint)auStack_30;
      param_3[4] = uStack_2c;
      param_3[5] = uStack_28;
      param_3[6] = (uint)piStack_38 >> 0x18;
      puVar17 = (undefined *)((uint)piStack_48 & 0xff);
      param_3[7] = (uint)(puVar17 < (undefined *)0x5);
      if ((undefined *)0xd < puVar17) {
        if (puVar17 == (undefined *)0x15) {
          param_3[8] = 0x10;
          param_3[0xe] = 0;
          param_3[0xb] = 8;
          param_3[0x11] = 0x18;
          param_3[9] = 8;
          param_3[0xc] = 8;
          param_3[0xf] = 8;
          param_3[0x12] = 8;
          return puVar3;
        }
        return puVar3;
      }
      switch(puVar17) {
      case (undefined *)0x0:
        *(undefined1 *)((int)param_3 + 0x267) = 0;
        uVar32 = (uint)(ushort)param_3[0x26];
        *(undefined2 *)(param_3 + 0x9a) = 0;
        uVar11 = param_3[0x60];
        uVar20 = (uVar32 + uVar11) * 2;
        uVar18 = uVar20;
        if (uVar20 < 0x1e) {
          uVar18 = 0x1e;
        }
        if (uVar18 < (ushort)param_3[0x2f]) {
          if (0xffff < uVar20) {
            uVar18 = 0xffff;
          }
          *(short *)(param_3 + 0x2f) = (short)uVar18;
        }
        if (uVar32 == 0) {
          uVar11 = uVar11 * 0x16 + 300;
        }
        else {
          uVar32 = uVar32 * 10;
          if (uVar32 < 0x32) {
            uVar32 = 0x32;
          }
          if (uVar11 < 500) {
            uVar11 = 0x32;
          }
          else {
            uVar11 = uVar11 / 10;
          }
          uVar11 = uVar11 + uVar32;
        }
        param_3[0x9c] = uVar11;
        param_3[0x9d] = 0;
        param_3[0x9b] = 0;
        iVar4 = puVar3[4];
        param_3[0x41] = 0;
        if ((uint)(iVar4 * 100) <= uVar11) {
          uVar11 = iVar4 * 100;
        }
        param_3[0x9c] = uVar11;
        param_3[0x9e] = uVar11;
        puVar17 = &UNK_0c13da7f;
        bVar35 = (short)param_3[0x37] != *(short *)((int)param_3 + 0xde);
        puVar8 = &UNK_0c13da89;
        if (bVar35) {
          puVar17 = &UNK_0c144559;
          puVar8 = &UNK_0c14456f;
        }
        puVar10 = &UNK_0c13da97;
        if (bVar35) {
          puVar10 = &UNK_0c13eabf;
        }
        puVar19 = &UNK_0c13daa5;
        if (bVar35) {
          puVar19 = &UNK_0c13eadf;
        }
        param_3[0x95] = (uint)puVar17;
        param_3[0x96] = (uint)puVar8;
        param_3[0x97] = (uint)puVar10;
        param_3[0x98] = (uint)puVar19;
        func_0x0c0bde2c(param_3);
        switch((char)param_3[0x4f]) {
        case '\0':
          puVar17 = &UNK_0c13dbf3;
          break;
        case '\x01':
          puVar17 = &UNK_0c13dbc3;
          break;
        case '\x02':
          puVar17 = &UNK_0c13dc87;
          break;
        case '\x03':
          puVar17 = &UNK_0c13dc2b;
          break;
        case '\x04':
          puVar17 = &UNK_0c13dc57;
          break;
        case '\x05':
          puVar17 = &UNK_0c13dba3;
          break;
        case '\x06':
          puVar17 = &UNK_0c13dcb7;
          break;
        case '\a':
          puVar17 = &UNK_0c13dcf3;
          break;
        default:
          goto code_r0x0c0c4898;
        }
code_r0x0c0c4894:
        param_3[0x8f] = (uint)puVar17;
code_r0x0c0c4898:
        uStack_34 = 0;
        break;
      case (undefined *)0x1:
      case (undefined *)0x2:
      case (undefined *)0x4:
      case (undefined *)0x5:
      case (undefined *)0x6:
      case (undefined *)0x7:
      case (undefined *)0x8:
      case (undefined *)0x9:
        puVar5 = (undefined4 *)
                 (*(code *)param_3[0x91])
                           (param_3,*(int *)(in_r12 + (int)piVar30 * 8) -
                                    *(int *)(param_3[0x15] + (int)puVar17 * 8),
                            *(int *)(extraout_r1_00 + in_r12 + 4) -
                            *(int *)(&UNK_0c044830 + param_3[0x15]));
        *puVar3 = puVar5;
        return puVar5;
      case (undefined *)0x3:
        goto code_r0x0c0c4894;
      case (undefined *)0xa:
        break;
      case (undefined *)0xb:
        break;
      case (undefined *)0xc:
      case (undefined *)0xd:
        uVar36 = func_0x0c6c9c4c();
        uVar18 = (int)uVar36 << 8;
        goto code_r0x0c0c48ca;
      default:
        goto LAB_0c044610;
      }
      goto code_r0x0c0c489c;
    }
    uVar7 = 0x2b8;
    goto code_r0x0c044594;
  case (code *)0x19:
    if ((((param_3 == (uint *)0x0) || (puVar3 = (undefined4 *)*piVar30, puVar3 == (undefined4 *)0x0)
         ) || (param_4 = (code *)*puVar3, param_4 == (code *)0x0)) || (puVar3[1] == 0))
    goto code_r0x0c0448da;
    puVar3 = (undefined4 *)(*param_4)(puVar3,&piStack_48);
    if (-1 < (int)puVar3) {
      func_0x0c4349c0(&uStack_40,0,0x1c);
      puVar3 = (undefined4 *)(**(code **)(*piVar30 + 4))(*piVar30,(char)piVar30[2],&uStack_40);
      if (-1 < (int)puVar3) {
        func_0x0c4349c0(param_3,0,0x44);
        param_3[4] = uStack_40;
        param_3[5] = uStack_3c;
        param_3[6] = (uint)(((uint)piStack_48 & 0xff) - 0x2e < 0x11) << 1;
        if (((uint)piStack_48 & 0xff) < 5) {
          uVar18 = 1;
        }
        else {
          uVar18 = 2;
        }
        param_3[8] = uVar18;
        param_3[0xb] = (uint)piStack_38 & 0xffff;
      }
    }
LAB_0c044610:
    return puVar3;
  }
  puVar3 = (undefined4 *)(*param_4)(piVar30,param_3);
  return puVar3;
code_r0x0c0448da:
  uVar7 = 0x316;
  goto code_r0x0c044594;
code_r0x0c0c489c:
  puVar17 = (undefined *)param_3[0x5b];
  bVar25 = puVar17[param_3[0x5a]];
  cVar1 = *(char *)(bVar25 + 0x2c638650);
  *(byte *)(param_3 + 0x5d) = bVar25;
  uVar36 = (ulonglong)CONCAT14(bVar25,param_3[0x5c]);
  param_3[0x5e] = (int)cVar1;
  if (cVar1 < 0) {
    if ((int)(puVar17 + 1) < (int)param_3[0x5c]) {
      uVar18 = 2 - (int)(short)(ushort)(byte)puVar17[param_3[0x5a] + 1] * (int)(short)cVar1;
code_r0x0c0c48ca:
      param_3[0x5e] = uVar18;
      goto code_r0x0c0c48ce;
    }
    goto code_r0x0c0c658c;
  }
code_r0x0c0c48ce:
  if ((int)uVar36 < (int)(puVar17 + param_3[0x5e])) goto code_r0x0c0c658c;
  uVar18 = param_3[4] - (uint)(*(byte *)((int)(uVar36 >> 0x20) + 0x2c6371c8) >> 4);
  param_3[7] = uVar18;
  if ((int)uVar18 < 0) {
    if (*(char *)((int)param_3 + 0x235) == '\0') {
      for (uVar18 = 0; (uVar18 & 0xffff) < (uint)(*(byte *)((byte)param_3[0x5d] + 0x2c6371c8) >> 4);
          uVar18 = uVar18 + 1) {
        *(undefined4 *)(param_3[6] + uVar18 * 4) = 0;
      }
      param_3[7] = 0;
      goto code_r0x0c0c4930;
    }
    uVar18 = 0x81;
    goto code_r0x0c0c48f4;
  }
code_r0x0c0c4930:
  uVar18 = (uint)(byte)param_3[0x5d];
  if (uVar18 == 0x91) {
    if (*(uint **)(*param_3 + 0x2e0) != (uint *)0x0) {
      uVar20 = param_3[7];
      uVar11 = **(uint **)(*param_3 + 0x2e0);
      goto code_r0x0c0c4946;
    }
  }
  else {
    uVar11 = param_3[7];
    uVar20 = *(byte *)(uVar18 + 0x2c6371c8) & 0xf;
code_r0x0c0c4946:
    param_3[8] = uVar20 + uVar11;
  }
  uVar11 = param_3[5];
  if ((int)uVar11 < (int)param_3[8]) {
    uVar18 = 0x82;
    goto code_r0x0c0c48f4;
  }
  uVar32 = param_3[6];
  uVar20 = param_3[7];
  *(undefined1 *)(param_3 + 0x5f) = 1;
  param_3[3] = 0;
  puVar26 = (uint *)(uVar32 + uVar20 * 4);
  switch(uVar18) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    uVar29 = (ushort)((uVar18 & 1) << 0xe);
    uVar16 = uVar29 ^ 0x4000;
    if (uVar18 < 4) {
      *(ushort *)((int)param_3 + 0x12a) = uVar29;
    }
    if (uVar18 < 4) {
      *(ushort *)(param_3 + 0x4b) = uVar16;
    }
    if (uVar18 < 4) {
      *(ushort *)((int)param_3 + 0x126) = uVar29;
    }
    if (uVar18 < 4) {
      *(ushort *)(param_3 + 0x4a) = uVar16;
    }
    bVar35 = ((byte)param_3[0x5d] & 2) == 0;
    if (bVar35) {
      *(ushort *)((int)param_3 + 0x12e) = uVar29;
    }
    if (bVar35) {
      *(ushort *)(param_3 + 0x4c) = uVar16;
    }
code_r0x0c0c4b24:
    func_0x0c0bde2c(param_3);
    break;
  case 6:
  case 7:
    iVar4 = func_0x0c0bee94(param_3,(short)puVar26[1],*(undefined2 *)(uVar32 + uVar20 * 4),
                            (int)param_3 + 0x12a);
    if (iVar4 == 0) {
      *(undefined4 *)((int)param_3 + 0x126) = *(undefined4 *)((int)param_3 + 0x12a);
      func_0x0c0bde2c(param_3);
    }
    break;
  case 8:
  case 9:
    iVar4 = func_0x0c0bee94(param_3,(short)puVar26[1],*(undefined2 *)(uVar32 + uVar20 * 4),
                            (int)param_3 + 0x12e);
    if (iVar4 == 0) goto code_r0x0c0c4b24;
    break;
  case 10:
    func_0x0c476c90((int)*(short *)(uVar32 + uVar20 * 4),(int)(short)puVar26[1],(int)param_3 + 0x12a
                   );
    *(undefined4 *)((int)param_3 + 0x126) = *(undefined4 *)((int)param_3 + 0x12a);
    func_0x0c0bde2c(param_3);
    break;
  case 0xb:
    func_0x0c476c90((int)*(short *)(uVar32 + uVar20 * 4),(int)(short)puVar26[1],(int)param_3 + 0x12e
                   );
    func_0x0c0bde2c(param_3);
    break;
  case 0xc:
    *(int *)(uVar32 + uVar20 * 4) = (int)*(short *)((int)param_3 + 0x12a);
    puVar26[1] = (int)(short)param_3[0x4b];
    break;
  case 0xd:
    *(int *)(uVar32 + uVar20 * 4) = (int)*(short *)((int)param_3 + 0x12e);
    puVar26[1] = (int)(short)param_3[0x4c];
    break;
  case 0xe:
    *(undefined4 *)((int)param_3 + 0x12e) = *(undefined4 *)((int)param_3 + 0x12a);
    func_0x0c0bde2c(param_3);
    break;
  case 0xf:
    func_0x0c0becd6(param_3,puVar26);
    break;
  case 0x10:
    *(short *)(param_3 + 0x48) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    break;
  case 0x11:
    *(short *)((int)param_3 + 0x122) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    break;
  case 0x12:
    *(short *)(param_3 + 0x49) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    break;
  case 0x13:
    iVar4 = *(int *)(uVar32 + uVar20 * 4);
    if (iVar4 == 0) {
      puVar26 = param_3 + 0x2d;
    }
    else {
      if (iVar4 != 1) goto code_r0x0c0c4c48;
      puVar26 = param_3 + 0x24;
    }
    uVar18 = puVar26[1];
    uVar11 = puVar26[2];
    uVar24 = puVar26[3];
    param_3[9] = *puVar26;
    param_3[10] = uVar18;
    param_3[0xb] = uVar11;
    param_3[0xc] = uVar24;
    uVar18 = puVar26[5];
    uVar11 = puVar26[6];
    uVar24 = puVar26[7];
    param_3[0xd] = puVar26[4];
    param_3[0xe] = uVar18;
    param_3[0xf] = uVar11;
    param_3[0x10] = uVar24;
    param_3[0x11] = puVar26[8];
    *(short *)(param_3 + 0x57) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    break;
  case 0x14:
    iVar4 = *(int *)(uVar32 + uVar20 * 4);
    if (iVar4 == 0) {
      iVar4 = 0xb4;
    }
    else {
      if (iVar4 != 1) goto code_r0x0c0c4c48;
      iVar4 = 0x90;
    }
    puVar26 = (uint *)((int)param_3 + iVar4);
    uVar18 = puVar26[1];
    uVar11 = puVar26[2];
    uVar24 = puVar26[3];
    param_3[0x12] = *puVar26;
    param_3[0x13] = uVar18;
    param_3[0x14] = uVar11;
    param_3[0x15] = uVar24;
    uVar18 = puVar26[5];
    uVar11 = puVar26[6];
    uVar24 = puVar26[7];
    param_3[0x16] = puVar26[4];
    param_3[0x17] = uVar18;
    param_3[0x18] = uVar11;
    param_3[0x19] = uVar24;
    param_3[0x1a] = puVar26[8];
    *(short *)((int)param_3 + 0x15e) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    break;
  case 0x15:
    iVar4 = *(int *)(uVar32 + uVar20 * 4);
    if (iVar4 == 0) {
      iVar4 = 0xb4;
    }
    else {
      if (iVar4 != 1) goto code_r0x0c0c4c48;
      iVar4 = 0x90;
    }
    puVar26 = (uint *)((int)param_3 + iVar4);
    uVar18 = puVar26[1];
    uVar11 = puVar26[2];
    uVar24 = puVar26[3];
    param_3[0x1b] = *puVar26;
    param_3[0x1c] = uVar18;
    param_3[0x1d] = uVar11;
    param_3[0x1e] = uVar24;
    uVar18 = puVar26[5];
    uVar11 = puVar26[6];
    uVar24 = puVar26[7];
    param_3[0x1f] = puVar26[4];
    param_3[0x20] = uVar18;
    param_3[0x21] = uVar11;
    param_3[0x22] = uVar24;
    param_3[0x23] = puVar26[8];
    *(short *)(param_3 + 0x58) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    break;
  case 0x16:
    iVar4 = *(int *)(uVar32 + uVar20 * 4);
    if (iVar4 == 0) {
      iVar4 = 0xb4;
    }
    else {
      if (iVar4 != 1) goto code_r0x0c0c4c48;
      iVar4 = 0x90;
    }
    puVar26 = (uint *)((int)param_3 + iVar4);
    uVar18 = puVar26[1];
    uVar11 = puVar26[2];
    uVar24 = puVar26[3];
    param_3[9] = *puVar26;
    param_3[10] = uVar18;
    param_3[0xb] = uVar11;
    param_3[0xc] = uVar24;
    uVar18 = puVar26[5];
    uVar11 = puVar26[6];
    uVar24 = puVar26[7];
    param_3[0xd] = puVar26[4];
    param_3[0xe] = uVar18;
    param_3[0xf] = uVar11;
    param_3[0x10] = uVar24;
    param_3[0x11] = puVar26[8];
    param_3[0x12] = param_3[9];
    param_3[0x13] = param_3[10];
    param_3[0x14] = param_3[0xb];
    param_3[0x15] = param_3[0xc];
    param_3[0x16] = param_3[0xd];
    param_3[0x17] = param_3[0xe];
    param_3[0x18] = param_3[0xf];
    param_3[0x19] = param_3[0x10];
    param_3[0x1a] = param_3[0x11];
    param_3[0x1b] = param_3[9];
    param_3[0x1c] = param_3[10];
    param_3[0x1d] = param_3[0xb];
    param_3[0x1e] = param_3[0xc];
    param_3[0x1f] = param_3[0xd];
    param_3[0x20] = param_3[0xe];
    param_3[0x21] = param_3[0xf];
    param_3[0x22] = param_3[0x10];
    param_3[0x23] = param_3[0x11];
    *(short *)(param_3 + 0x57) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    *(short *)((int)param_3 + 0x15e) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    *(short *)(param_3 + 0x58) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    break;
  case 0x17:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if ((int)uVar18 < 0) {
      param_3[3] = 0x84;
    }
    else {
      if ((int)uVar18 < 0x10000) {
        param_3[0x4d] = uVar18;
      }
      if (0xffff < (int)uVar18) {
        param_3[0x4d] = 0xffff;
      }
    }
    break;
  case 0x18:
    param_3[0x4f] = 1;
    param_3[0x8f] = (uint)&UNK_0c13dbc3;
    break;
  case 0x19:
    param_3[0x4f] = 0;
    param_3[0x8f] = (uint)&UNK_0c13dbf3;
    break;
  case 0x1a:
    param_3[0x4e] = *(uint *)(uVar32 + uVar20 * 4);
    break;
  case 0x1b:
    iVar4 = 1;
    do {
      while( true ) {
        iVar9 = func_0x0c0bdf1c(param_3);
        if (iVar9 == 1) goto code_r0x0c0c4b2a;
        if ((char)param_3[0x5d] != 'X') break;
        iVar4 = iVar4 + 1;
      }
    } while (((char)param_3[0x5d] != 'Y') || (iVar4 = iVar4 + -1, iVar4 != 0));
    break;
  case 0x1c:
    func_0x0c0bdf7c(param_3,puVar26);
    break;
  case 0x1d:
    param_3[0x51] = *(uint *)(uVar32 + uVar20 * 4);
    break;
  case 0x1e:
    param_3[0x52] = *(uint *)(uVar32 + uVar20 * 4);
    break;
  case 0x1f:
    uVar18 = func_0x0c0b50c8(*(undefined4 *)(uVar32 + uVar20 * 4),param_3[0x42]);
    param_3[0x53] = uVar18;
    break;
  case 0x20:
    puVar26[1] = *(uint *)(uVar32 + uVar20 * 4);
    break;
  case 0x21:
  case 0x59:
  case 0x7e:
  case 0x7f:
    break;
  case 0x22:
    param_3[8] = 0;
    break;
  case 0x23:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    *(uint *)(uVar32 + uVar20 * 4) = puVar26[1];
    puVar26[1] = uVar18;
    break;
  case 0x24:
    *(uint *)(uVar32 + uVar20 * 4) = param_3[4];
    break;
  case 0x25:
    iVar4 = *(int *)(uVar32 + uVar20 * 4);
    if ((iVar4 < 1) || ((int)uVar20 < iVar4)) {
      if (*(char *)((int)param_3 + 0x235) != '\0') {
        param_3[3] = 0x86;
      }
      *(undefined4 *)(uVar32 + uVar20 * 4) = 0;
    }
    else {
      *(undefined4 *)(uVar32 + uVar20 * 4) = *(undefined4 *)(uVar32 + (uVar20 - iVar4) * 4);
    }
    break;
  case 0x26:
    iVar4 = *(int *)(uVar32 + uVar20 * 4);
    if ((iVar4 < 1) || ((int)uVar20 < iVar4)) goto code_r0x0c0c4c48;
    iVar9 = uVar20 - iVar4;
    uVar7 = *(undefined4 *)(uVar32 + iVar9 * 4);
    func_0x0c434b28(uVar32 + iVar9 * 4,uVar32 + iVar9 * 4 + 4,(iVar4 + -1) * 4);
    *(undefined4 *)(param_3[6] + (param_3[7] + 0x3fffffff) * 4) = uVar7;
    break;
  case 0x27:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4) & 0xffff;
    if (((ushort)param_3[0x14] <= uVar18) ||
       (uVar11 = puVar26[1] & 0xffff, (ushort)param_3[0xb] <= uVar11)) goto code_r0x0c0c4c48;
    iVar4 = (*(code *)param_3[0x90])
                      (param_3,*(int *)(param_3[0xd] + uVar11 * 8) -
                               *(int *)(param_3[0x16] + uVar18 * 8),
                       *(int *)(param_3[0xd] + uVar11 * 8 + 4) -
                       *(int *)(param_3[0x16] + uVar18 * 8 + 4));
    (*(code *)param_3[0x93])(param_3,param_3 + 0x12,uVar18,iVar4 / 2);
    (*(code *)param_3[0x93])(param_3,param_3 + 9,uVar11,-(iVar4 / 2));
    break;
  case 0x28:
  case 0x7b:
  case 0x83:
  case 0x84:
  case 0x8f:
  case 0x90:
    func_0x0c0be49e(param_3);
    break;
  case 0x29:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if ((uint)(ushort)param_3[0xb] <= (uVar18 & 0xffff)) goto code_r0x0c0c4c48;
    if (*(short *)((int)param_3 + 0x12e) == 0) {
      bVar25 = 0xff;
    }
    else {
      bVar25 = 0xf7;
    }
    if ((short)param_3[0x4c] != 0) {
      bVar25 = bVar25 & 0xef;
    }
    uVar18 = uVar18 & 0xffff;
    *(byte *)(param_3[0xf] + uVar18) = bVar25 & *(byte *)(param_3[0xf] + uVar18);
    break;
  case 0x2a:
    uVar18 = puVar26[1];
    if (uVar18 < param_3[0x6a] + 1) {
      puVar5 = (undefined4 *)param_3[0x66];
      puVar3 = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        puVar3 = puVar5 + uVar18 * 6;
      }
      if ((param_3[0x6a] + 1 == param_3[100]) && (uVar18 == puVar3[3])) {
code_r0x0c0c4f74:
        if (*(char *)(puVar3 + 4) != '\0') {
          uVar18 = param_3[0x6c];
          if ((int)param_3[0x6d] <= (int)uVar18) goto code_r0x0c0c4f80;
          if (0 < *(int *)(uVar32 + uVar20 * 4)) {
            uVar11 = param_3[0x6e];
            *(uint *)(uVar11 + uVar18 * 0x10) = param_3[0x59];
            iVar4 = uVar11 + uVar18 * 0x10;
            *(uint *)(iVar4 + 4) = param_3[0x5b] + 1;
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(uVar32 + uVar20 * 4);
            *(undefined4 **)(iVar4 + 0xc) = puVar3;
            param_3[0x6c] = param_3[0x6c] + 1;
            func_0x0c0bdad8(param_3,*puVar3,puVar3[1]);
            *(undefined1 *)(param_3 + 0x5f) = 0;
            uVar18 = param_3[0x9b] + *(int *)(uVar32 + uVar20 * 4);
            param_3[0x9b] = uVar18;
            if (param_3[0x9c] < uVar18) {
              param_3[3] = 0x8b;
            }
          }
          break;
        }
      }
      else if (puVar5 != (undefined4 *)0x0) {
        puVar27 = puVar5 + param_3[100] * 6;
        for (; puVar3 = puVar5, puVar5 < puVar27; puVar5 = puVar5 + 6) {
          if (uVar18 == puVar5[3]) goto code_r0x0c0c4f74;
        }
        if (puVar27 != puVar5) goto code_r0x0c0c4f74;
      }
    }
    goto code_r0x0c0c4f90;
  case 0x2b:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if ((uVar18 < param_3[0x6a] + 1) &&
       (puVar3 = (undefined4 *)param_3[0x66], puVar3 != (undefined4 *)0x0)) {
      if ((param_3[0x6a] + 1 != param_3[100]) ||
         (puVar5 = puVar3 + uVar18 * 6, uVar18 != (puVar3 + uVar18 * 6)[3])) {
        puVar27 = puVar3 + param_3[100] * 6;
        for (; puVar5 = puVar3, puVar3 < puVar27; puVar3 = puVar3 + 6) {
          if (uVar18 == puVar3[3]) goto code_r0x0c0c5034;
        }
        if (puVar27 == puVar3) goto code_r0x0c0c4f90;
      }
code_r0x0c0c5034:
      if (*(char *)(puVar5 + 4) != '\0') {
        uVar18 = param_3[0x6c];
        if ((int)param_3[0x6d] <= (int)uVar18) goto code_r0x0c0c4f80;
        uVar11 = param_3[0x6e];
        *(uint *)(uVar11 + uVar18 * 0x10) = param_3[0x59];
        iVar4 = uVar11 + uVar18 * 0x10;
        *(uint *)(iVar4 + 4) = param_3[0x5b] + 1;
        *(undefined4 *)(iVar4 + 8) = 1;
        *(undefined4 **)(iVar4 + 0xc) = puVar5;
        param_3[0x6c] = param_3[0x6c] + 1;
        func_0x0c0bdad8(param_3,*puVar5,puVar5[1]);
        *(undefined1 *)(param_3 + 0x5f) = 0;
        break;
      }
    }
code_r0x0c0c4f90:
    param_3[3] = 0x86;
    break;
  case 0x2c:
    if (param_3[0x59] == 3) {
      param_3[3] = 0x9c;
    }
    else {
      puVar26 = (uint *)param_3[0x66];
      if (puVar26 == (uint *)0x0) {
        puVar13 = (uint *)0x0;
      }
      else {
        puVar13 = puVar26 + param_3[100] * 6;
      }
      uVar18 = *(uint *)(uVar32 + uVar20 * 4);
      for (; puVar26 < puVar13; puVar26 = puVar26 + 6) {
        if (uVar18 == puVar26[3]) goto code_r0x0c0c50d6;
      }
      if (puVar26 == puVar13) {
        if (param_3[100] < param_3[0x65]) {
          param_3[100] = param_3[100] + 1;
          goto code_r0x0c0c50d6;
        }
      }
      else {
code_r0x0c0c50d6:
        if (uVar18 < 0x10000) {
          *puVar26 = param_3[0x59];
          puVar26[3] = uVar18;
          puVar26[1] = param_3[0x5b] + 1;
          *(undefined2 *)(puVar26 + 4) = 1;
          puVar26[5] = 0;
          if (param_3[0x6a] < uVar18) {
            param_3[0x6a] = uVar18;
          }
          do {
            iVar4 = func_0x0c0bdf1c(param_3);
            if (iVar4 != 0) goto code_r0x0c0c4b2a;
            cVar1 = (char)param_3[0x5d];
            if (cVar1 == '-') {
              puVar26[2] = param_3[0x5b];
              goto code_r0x0c0c4b2a;
            }
          } while ((cVar1 != -0x77) && (cVar1 != ','));
          goto code_r0x0c0c5118;
        }
      }
      param_3[3] = 0x8c;
    }
    break;
  case 0x2d:
    if ((int)param_3[0x6c] < 1) {
      param_3[3] = 0x88;
    }
    else {
      uVar18 = param_3[0x6e];
      uVar11 = param_3[0x6c] - 1;
      param_3[0x6c] = uVar11;
      iVar4 = uVar18 + uVar11 * 0x10;
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
      *(undefined1 *)(param_3 + 0x5f) = 0;
      if (*(int *)(iVar4 + 8) < 1) {
        func_0x0c0bdad8(param_3,*(undefined4 *)(uVar18 + uVar11 * 0x10),*(undefined4 *)(iVar4 + 4));
      }
      else {
        param_3[0x6c] = param_3[0x6c] + 1;
        param_3[0x5b] = *(uint *)(*(int *)(iVar4 + 0xc) + 4);
      }
    }
    break;
  case 0x2e:
  case 0x2f:
    uVar11 = *(uint *)(uVar32 + uVar20 * 4);
    uVar20 = uVar11 & 0xffff;
    if ((ushort)param_3[0xb] <= uVar20) goto code_r0x0c0c4c48;
    if (uVar18 == 0x2e) {
      iVar4 = 0;
    }
    else {
      iVar9 = (*(code *)param_3[0x90])
                        (param_3,*(undefined4 *)(param_3[0xd] + uVar20 * 8),
                         *(undefined4 *)(param_3[0xd] + uVar20 * 8 + 4));
      iVar4 = (*(code *)param_3[0x8f])(param_3,iVar9,3);
      iVar4 = iVar4 - iVar9;
    }
    (*(code *)param_3[0x93])(param_3,param_3 + 9,uVar20,iVar4);
    uVar2 = (undefined2)uVar11;
    *(undefined2 *)(param_3 + 0x48) = uVar2;
    *(undefined2 *)((int)param_3 + 0x122) = uVar2;
    break;
  case 0x30:
  case 0x31:
    if ((*(int *)(*(int *)(*param_3 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)param_3 + 0x267) != '\0')) {
      if (((char)param_3[0x9a] != '\0') && (*(char *)((int)param_3 + 0x269) != '\0')) break;
      if (uVar18 == 0x30) {
        *(undefined1 *)((int)param_3 + 0x269) = 1;
      }
      else {
        *(undefined1 *)(param_3 + 0x9a) = 1;
      }
    }
    if (*(short *)((int)param_3 + 0x9a) != 0) {
      uStack_24 = param_3[0x27];
      uStack_20 = param_3[0x28];
      sVar34 = 0;
      if (uVar18 == 0x30) {
        bVar25 = 0x10;
      }
      else {
        bVar25 = 8;
      }
      uStack_1c = param_3[0x29];
      if (uVar18 == 0x30) {
        uStack_24 = uStack_24 + 4;
        uStack_1c = uStack_1c + 4;
        uStack_20 = uStack_20 + 4;
      }
      uStack_18 = (uint)(ushort)param_3[0x26];
      piVar30 = (int *)0x0;
      do {
        piVar33 = (int *)((uint)*(ushort *)(param_3[0x2b] + sVar34 * 2) -
                         (uint)(ushort)param_3[0x2c]);
        piVar31 = piVar30;
        if ((int *)(uint)(ushort)param_3[0x26] <= piVar33) {
          piVar33 = (int *)((int)(uint)(ushort)param_3[0x26] - 1);
        }
        do {
          piVar28 = piVar31;
          piVar31 = piVar28;
          if (piVar33 < piVar28) goto code_r0x0c0c5282;
          piVar31 = (int *)((int)piVar28 + 1);
          piVar21 = piVar28;
        } while ((bVar25 & *(byte *)(param_3[0x2a] + (int)piVar28)) == 0);
        for (; piVar31 <= piVar33; piVar31 = (int *)((int)piVar31 + 1)) {
          if ((bVar25 & *(byte *)(param_3[0x2a] + (int)piVar31)) != 0) {
            piStack_48 = piVar31;
            func_0x0c0c4694(&uStack_24,(int)piVar21 + 1,(int)piVar31 + -1);
            piVar21 = piVar31;
          }
        }
        if (piVar28 == piVar21) {
          iVar4 = *(int *)(uStack_20 + (int)piVar21 * 8) - *(int *)(uStack_24 + (int)piVar21 * 8);
          if (iVar4 != 0) {
            for (; piVar30 < piVar21; piVar30 = (int *)((int)piVar30 + 1)) {
              *(int *)(uStack_20 + (int)piVar30 * 8) =
                   *(int *)(uStack_20 + (int)piVar30 * 8) + iVar4;
            }
            while (piVar21 = (int *)((int)piVar21 + 1), piVar21 <= piVar33) {
              *(int *)(uStack_20 + (int)piVar21 * 8) =
                   *(int *)(uStack_20 + (int)piVar21 * 8) + iVar4;
            }
          }
        }
        else {
          piStack_48 = piVar28;
          piStack_38 = piVar21;
          func_0x0c0c4694(&uStack_24,(int)piVar21 + 1U & 0xffff,piVar33);
          if (piVar28 != (int *)0x0) {
            piStack_48 = piVar28;
            func_0x0c0c4694(&uStack_24,piVar30,(int)piVar28 + -1,piStack_38);
          }
        }
code_r0x0c0c5282:
        sVar34 = sVar34 + 1;
        piVar30 = piVar31;
      } while (sVar34 < *(short *)((int)param_3 + 0x9a));
    }
    break;
  case 0x32:
  case 0x33:
    if ((int)param_3[4] < (int)param_3[0x4d]) {
      if (*(char *)((int)param_3 + 0x235) != '\0') {
        param_3[3] = 0x86;
      }
    }
    else {
      piStack_48 = (int *)(auStack_30 + 2);
      iVar4 = func_0x0c0bebf2(param_3,&uStack_2c,&uStack_28,&uStack_24);
      if (iVar4 != 0) break;
      while (uVar18 = param_3[7], 0 < (int)param_3[0x4d]) {
        param_3[7] = uVar18 - 1;
        uVar16 = *(ushort *)(param_3[6] + (uVar18 - 1) * 4);
        if (uVar16 < (ushort)param_3[0x1d]) {
          piStack_48 = (int *)0x1;
          func_0x0c0bdfd8(param_3,uVar16,uStack_2c,uStack_28);
        }
        else if (*(char *)((int)param_3 + 0x235) != '\0') {
          param_3[3] = 0x86;
          goto code_r0x0c0c4b2a;
        }
        param_3[0x4d] = param_3[0x4d] - 1;
      }
    }
    param_3[0x4d] = 1;
    param_3[8] = param_3[7];
    break;
  case 0x34:
  case 0x35:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if ((short)param_3[0x58] == 0) {
      uVar16 = 1;
    }
    else {
      uVar16 = *(ushort *)((int)param_3 + 0x76);
    }
    if ((uVar18 & 0xffff) < (uint)uVar16) {
      piStack_48 = (int *)(auStack_30 + 2);
      iVar4 = func_0x0c0bebf2(param_3,&uStack_2c,&uStack_28,&uStack_24);
      if (iVar4 == 0) {
        iVar4 = (int)(short)uVar18;
        if (iVar4 == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = (1 - (uint)(ushort)param_3[0x23]) +
                   (uint)*(ushort *)(param_3[0x22] + (iVar4 + 0x7fffffff) * 2) & 0xffff;
        }
        if ((short)param_3[0x58] == 0) {
          uVar16 = (ushort)param_3[0x1d];
        }
        else {
          uVar16 = (1 - (short)param_3[0x23]) + *(short *)(param_3[0x22] + iVar4 * 2);
        }
        for (; uVar18 < uVar16; uVar18 = uVar18 + 1 & 0xffff) {
          if ((unaff_r4 != param_3[0x1f]) || ((uint)auStack_30 >> 0x10 != uVar18)) {
            piStack_48 = (int *)0x1;
            func_0x0c0bdfd8(param_3,uVar18,uStack_2c,uStack_28);
            uVar18 = extraout_r1_01;
          }
        }
      }
    }
    else if (*(char *)((int)param_3 + 0x235) != '\0') {
      param_3[3] = 0x86;
    }
    break;
  case 0x36:
  case 0x37:
    if (*(uint *)(uVar32 + uVar20 * 4) < 2) {
      piStack_48 = (int *)(auStack_30 + 2);
      iVar4 = func_0x0c0bebf2(param_3,&uStack_2c,&uStack_28,&uStack_24);
      if (iVar4 == 0) {
        if ((short)param_3[0x58] == 0) {
          uVar16 = (ushort)param_3[0x1d];
        }
        else {
          if (((short)param_3[0x58] != 1) || (*(short *)((int)param_3 + 0x76) < 1)) break;
          uVar16 = *(short *)(param_3[0x22] + (*(short *)((int)param_3 + 0x76) + 0x7fffffff) * 2) +
                   1;
        }
        for (uVar29 = 0; uVar29 < uVar16; uVar29 = uVar29 + 1) {
          if ((unaff_r4 != param_3[0x1f]) || (auStack_30._2_2_ != uVar29)) {
            piStack_48 = (int *)0x0;
            func_0x0c0bdfd8(param_3,uVar29,uStack_2c,uStack_28);
          }
        }
      }
    }
    else if (*(char *)((int)param_3 + 0x235) != '\0') {
      param_3[3] = 0x86;
    }
    break;
  case 0x38:
    func_0x0c0be04c(param_3,puVar26);
    break;
  case 0x39:
    if ((int)param_3[4] < (int)param_3[0x4d]) {
code_r0x0c0c54ec:
      if (*(char *)((int)param_3 + 0x235) != '\0') {
        param_3[3] = 0x86;
      }
    }
    else {
      if (((short)param_3[0x57] == 0) || (*(short *)((int)param_3 + 0x15e) == 0)) {
        bVar35 = true;
      }
      else {
        bVar35 = (short)param_3[0x58] == 0;
      }
      uVar18 = (uint)*(ushort *)((int)param_3 + 0x122);
      if ((ushort)param_3[0xb] <= uVar18) goto code_r0x0c0c54ec;
      if (bVar35) {
        uVar11 = param_3[0xc];
      }
      else {
        uVar11 = param_3[0xe];
      }
      uVar20 = param_3[0xd];
      piVar30 = (int *)(uVar11 + uVar18 * 8);
      piStack_38 = (int *)(uVar18 * 8 + uVar20);
      uVar11 = (uint)(ushort)param_3[0x49];
      if (uVar11 < (ushort)param_3[0x14]) {
        if (bVar35) {
          pcVar23 = (code *)param_3[0x91];
          iVar9 = *(int *)(uVar11 * 8 + param_3[0x15] + 4) - piVar30[1];
          iVar4 = *(int *)(param_3[0x15] + uVar11 * 8) - *piVar30;
        }
        else {
          iVar9 = uVar11 * 8 + param_3[0x17];
          iVar4 = *(int *)(param_3[0x17] + uVar11 * 8) - *piVar30;
          if (param_3[0x38] == param_3[0x39]) {
            pcVar23 = (code *)param_3[0x91];
            iVar9 = *(int *)(iVar9 + 4) - piVar30[1];
          }
          else {
            uStack_3c = param_3[0x39];
            iVar4 = func_0x0c0b50c8();
            iVar9 = func_0x0c0b50c8(*(int *)(iVar9 + 4) - piVar30[1],uStack_3c);
            pcVar23 = (code *)param_3[0x91];
          }
        }
        iVar4 = (*pcVar23)(param_3,iVar4,iVar9);
        uStack_3c = (*(code *)param_3[0x90])
                              (param_3,*(int *)(param_3[0x16] + (uint)(ushort)param_3[0x49] * 8) -
                                       *(int *)(uVar20 + uVar18 * 8),
                               *(int *)(param_3[0x16] + (uint)(ushort)param_3[0x49] * 8 + 4) -
                               piStack_38[1]);
      }
      else {
        iVar4 = 0;
        uStack_3c = 0;
      }
      while (uVar18 = param_3[7], 0 < (int)param_3[0x4d]) {
        param_3[7] = uVar18 - 1;
        uVar18 = *(uint *)(param_3[6] + (uVar18 - 1) * 4);
        if (uVar18 < (ushort)param_3[0x1d]) {
          uStack_40 = uVar18 * 8;
          if (bVar35) {
            pcVar23 = (code *)param_3[0x91];
            iVar14 = *(int *)(param_3[0x1e] + uStack_40 + 4) - piVar30[1];
            iVar9 = *(int *)(param_3[0x1e] + uVar18 * 8) - *piVar30;
          }
          else {
            uVar20 = param_3[0x39];
            uVar11 = param_3[0x20] + uStack_40;
            iVar9 = *(int *)(param_3[0x20] + uVar18 * 8) - *piVar30;
            if (param_3[0x38] == uVar20) {
              pcVar23 = (code *)param_3[0x91];
              iVar14 = *(int *)(uVar11 + 4) - piVar30[1];
            }
            else {
              uStack_44 = uVar11;
              iVar9 = func_0x0c0b50c8();
              iVar14 = func_0x0c0b50c8(*(int *)(uStack_44 + 4) - piVar30[1],uVar20);
              pcVar23 = (code *)param_3[0x91];
            }
          }
          iVar9 = (*pcVar23)(param_3,iVar9,iVar14);
          iVar14 = (*(code *)param_3[0x90])
                             (param_3,*(int *)(param_3[0x1f] + uVar18 * 8) - *piStack_38,
                              *(int *)(uStack_40 + param_3[0x1f] + 4) - piStack_38[1]);
          if ((iVar9 != 0) && (iVar4 != 0)) {
            iVar9 = func_0x0c0b52e8(iVar9,uStack_3c,iVar4);
          }
          (*(code *)param_3[0x93])(param_3,param_3 + 0x1b,uVar18 & 0xffff,iVar9 - iVar14);
        }
        else if (*(char *)((int)param_3 + 0x235) != '\0') goto code_r0x0c0c4c52;
        param_3[0x4d] = param_3[0x4d] - 1;
      }
    }
    param_3[0x4d] = 1;
    param_3[8] = param_3[7];
    break;
  case 0x3a:
  case 0x3b:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    uVar11 = uVar18 & 0xffff;
    if (((ushort)param_3[0x14] <= uVar11) ||
       ((uint)(ushort)param_3[0xb] <= (uint)(ushort)param_3[0x48])) goto code_r0x0c0c4c48;
    iVar4 = uVar11 * 8;
    if (*(short *)((int)param_3 + 0x15e) == 0) {
      uVar20 = param_3[0x15];
      puVar3 = (undefined4 *)(param_3[0xc] + (uint)(ushort)param_3[0x48] * 8);
      uVar7 = puVar3[1];
      *(undefined4 *)(uVar20 + iVar4) = *puVar3;
      ((undefined4 *)(uVar20 + iVar4))[1] = uVar7;
      (*(code *)param_3[0x94])(param_3,param_3 + 0x12,uVar11,puVar26[1]);
      uVar20 = param_3[0x16];
      uVar7 = ((undefined4 *)(param_3[0x15] + iVar4))[1];
      *(undefined4 *)(uVar20 + iVar4) = *(undefined4 *)(param_3[0x15] + iVar4);
      ((undefined4 *)(uVar20 + iVar4))[1] = uVar7;
    }
    iVar4 = (*(code *)param_3[0x90])
                      (param_3,*(int *)(param_3[0x16] + uVar11 * 8) -
                               *(int *)(param_3[0xd] + (uint)(ushort)param_3[0x48] * 8),
                       *(int *)(iVar4 + param_3[0x16] + 4) -
                       *(int *)(param_3[0xd] + (uint)(ushort)param_3[0x48] * 8 + 4));
    (*(code *)param_3[0x93])(param_3,param_3 + 0x12,uVar11,puVar26[1] - iVar4);
    uVar2 = (undefined2)uVar18;
    *(undefined2 *)(param_3 + 0x49) = uVar2;
    *(short *)((int)param_3 + 0x122) = (short)param_3[0x48];
    if ((int)((uint)(byte)param_3[0x5d] << 0x1f) < 0) {
      *(undefined2 *)(param_3 + 0x48) = uVar2;
    }
    break;
  case 0x3c:
    if (((int)param_3[4] < (int)param_3[0x4d]) || ((ushort)param_3[0xb] <= (ushort)param_3[0x48])) {
      if (*(char *)((int)param_3 + 0x235) != '\0') {
        param_3[3] = 0x86;
      }
    }
    else {
      while (uVar18 = param_3[7], 0 < (int)param_3[0x4d]) {
        param_3[7] = uVar18 - 1;
        uVar18 = *(uint *)(param_3[6] + (uVar18 - 1) * 4);
        uVar11 = uVar18 & 0xffff;
        if (uVar11 < (ushort)param_3[0x14]) {
          uVar18 = uVar18 & 0xffff;
          iVar4 = (*(code *)param_3[0x90])
                            (param_3,*(int *)(param_3[0x16] + uVar18 * 8) -
                                     *(int *)(param_3[0xd] + (uint)(ushort)param_3[0x48] * 8),
                             *(int *)(param_3[0x16] + uVar18 * 8 + 4) -
                             *(int *)(param_3[0xd] + (uint)(ushort)param_3[0x48] * 8 + 4));
          (*(code *)param_3[0x93])(param_3,param_3 + 0x12,uVar11,-iVar4);
        }
        else if (*(char *)((int)param_3 + 0x235) != '\0') goto code_r0x0c0c4c52;
        param_3[0x4d] = param_3[0x4d] - 1;
      }
    }
    param_3[0x4d] = 1;
    param_3[8] = param_3[7];
    break;
  case 0x3d:
    param_3[0x4f] = 2;
    param_3[0x8f] = (uint)&UNK_0c13dc87;
    break;
  case 0x3e:
  case 0x3f:
    func_0x0c0be138(param_3,puVar26);
    break;
  case 0x40:
    bVar25 = *(byte *)(param_3[0x5a] + param_3[0x5b] + 1);
    if ((uint)bVar25 < (uVar11 + 1) - param_3[4]) {
      uVar18 = 0;
      puVar26 = puVar26 + -1;
      while (uVar18 = uVar18 + 1, (uVar18 & 0xffff) <= (uint)bVar25) {
        puVar26 = puVar26 + 1;
        *puVar26 = (uint)*(byte *)(param_3[0x5a] + uVar18 + param_3[0x5b] + 1);
      }
      param_3[8] = param_3[8] + (uint)bVar25;
    }
    else {
code_r0x0c0c4f80:
      param_3[3] = 0x82;
    }
    break;
  case 0x41:
    uVar18 = (uint)*(byte *)(param_3[0x5a] + param_3[0x5b] + 1);
    if ((uVar11 + 1) - param_3[4] <= uVar18) goto code_r0x0c0c4f80;
    param_3[0x5b] = param_3[0x5b] + 2;
    puVar13 = puVar26 + uVar18;
    for (; puVar13 != puVar26; puVar26 = puVar26 + 1) {
      uVar11 = func_0x0c0bdab8(param_3);
      *puVar26 = uVar11;
    }
    *(undefined1 *)(param_3 + 0x5f) = 0;
    param_3[8] = param_3[8] + uVar18;
    break;
  case 0x42:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if ((ushort)param_3[0x76] <= uVar18) goto code_r0x0c0c4c48;
    *(uint *)(param_3[0x77] + uVar18 * 4) = puVar26[1];
    break;
  case 0x43:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if ((ushort)param_3[0x76] <= uVar18) {
      if (*(char *)((int)param_3 + 0x235) == '\0') {
        *(undefined4 *)(uVar32 + uVar20 * 4) = 0;
        break;
      }
      goto code_r0x0c0c4c52;
    }
    *(undefined4 *)(uVar32 + uVar20 * 4) = *(undefined4 *)(param_3[0x77] + uVar18 * 4);
    break;
  case 0x44:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if (param_3[0x60] <= uVar18) goto code_r0x0c0c4c48;
    (*(code *)param_3[0x97])(param_3,uVar18,puVar26[1]);
    break;
  case 0x45:
    if (*(uint *)(uVar32 + uVar20 * 4) < param_3[0x60]) {
      uVar7 = (*(code *)param_3[0x96])(param_3);
      *(undefined4 *)(uVar32 + uVar20 * 4) = uVar7;
    }
    else {
      if (*(char *)((int)param_3 + 0x235) != '\0') goto code_r0x0c0c4c52;
      *(undefined4 *)(uVar32 + uVar20 * 4) = 0;
    }
    break;
  case 0x46:
  case 0x47:
    uVar11 = *(uint *)(uVar32 + uVar20 * 4);
    if (uVar11 < (ushort)param_3[0x1d]) {
      if (uVar18 != 0x46) {
        uVar24 = param_3[0x1e];
      }
      else {
        uVar24 = param_3[0x1f];
      }
      if (uVar18 != 0x46) {
        pcVar23 = (code *)param_3[0x91];
      }
      else {
        pcVar23 = (code *)param_3[0x90];
      }
      uVar18 = (*pcVar23)(param_3,*(undefined4 *)(uVar24 + uVar11 * 8),
                          *(undefined4 *)(uVar11 * 8 + uVar24 + 4));
    }
    else {
      uVar18 = (uint)*(byte *)((int)param_3 + 0x235);
      if (uVar18 != 0) {
        uVar18 = 0;
        param_3[3] = 0x86;
      }
    }
    *(uint *)(uVar32 + uVar20 * 4) = uVar18;
    break;
  case 0x48:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4) & 0xffff;
    if ((ushort)param_3[0x1d] <= uVar18) goto code_r0x0c0c4c48;
    iVar4 = (*(code *)param_3[0x90])
                      (param_3,*(undefined4 *)(param_3[0x1f] + uVar18 * 8),
                       *(undefined4 *)(param_3[0x1f] + uVar18 * 8 + 4));
    (*(code *)param_3[0x93])(param_3,param_3 + 0x1b,uVar18,puVar26[1] - iVar4);
    if ((short)param_3[0x58] == 0) {
      puVar5 = (undefined4 *)(param_3[0x1e] + uVar18 * 8);
      puVar3 = (undefined4 *)(param_3[0x1f] + uVar18 * 8);
      uVar7 = puVar3[1];
      *puVar5 = *puVar3;
      puVar5[1] = uVar7;
    }
    break;
  case 0x49:
  case 0x4a:
    func_0x0c0c4588(param_3,puVar26);
    break;
  case 0x4b:
    uVar7 = (*(code *)param_3[0x95])(param_3);
    *(undefined4 *)(uVar32 + uVar20 * 4) = uVar7;
    break;
  case 0x4c:
    if (*(int *)(*(int *)(*param_3 + 0x60) + 0x40) == 0x23) {
      uVar7 = (*(code *)param_3[0x95])(param_3);
      *(undefined4 *)(uVar32 + uVar20 * 4) = uVar7;
    }
    else {
      *(uint *)(uVar32 + uVar20 * 4) = param_3[0x36];
    }
    break;
  case 0x4d:
    *(undefined1 *)(param_3 + 0x50) = 1;
    break;
  case 0x4e:
    *(undefined1 *)(param_3 + 0x50) = 0;
    break;
  case 0x4f:
    param_3[3] = 0x87;
    break;
  case 0x50:
    *(uint *)(uVar32 + uVar20 * 4) = (uint)(*(int *)(uVar32 + uVar20 * 4) < (int)puVar26[1]);
    break;
  case 0x51:
    *(uint *)(uVar32 + uVar20 * 4) = (uint)(*(int *)(uVar32 + uVar20 * 4) <= (int)puVar26[1]);
    break;
  case 0x52:
    *(uint *)(uVar32 + uVar20 * 4) = (uint)((int)puVar26[1] < *(int *)(uVar32 + uVar20 * 4));
    break;
  case 0x53:
    *(uint *)(uVar32 + uVar20 * 4) = (uint)((int)puVar26[1] <= *(int *)(uVar32 + uVar20 * 4));
    break;
  case 0x54:
    *(uint *)(uVar32 + uVar20 * 4) = (uint)(*(uint *)(uVar32 + uVar20 * 4) == puVar26[1]);
    break;
  case 0x55:
    iVar4 = *(int *)(uVar32 + uVar20 * 4) - puVar26[1];
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(int *)(uVar32 + uVar20 * 4) = iVar4;
    break;
  case 0x56:
    uVar18 = (*(code *)param_3[0x8f])(param_3,*(undefined4 *)(uVar32 + uVar20 * 4),3);
    *(uint *)(uVar32 + uVar20 * 4) = (uint)((uVar18 & 0x7f) == 0x40);
    break;
  case 0x57:
    uVar18 = (*(code *)param_3[0x8f])(param_3,*(undefined4 *)(uVar32 + uVar20 * 4),3);
    *(uint *)(uVar32 + uVar20 * 4) = (uint)((uVar18 & 0x7f) == 0);
    break;
  case 0x58:
    if (*(int *)(uVar32 + uVar20 * 4) == 0) {
      iVar4 = 1;
      do {
        while( true ) {
          while( true ) {
            iVar9 = func_0x0c0bdf1c(param_3);
            if (iVar9 == 1) goto code_r0x0c0c4b2a;
            cVar1 = (char)param_3[0x5d];
            if (cVar1 != 'X') break;
            iVar4 = iVar4 + 1;
          }
          if (cVar1 == 'Y') break;
          if ((cVar1 == '\x1b') && (iVar4 == 1)) goto code_r0x0c0c4b2a;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    break;
  case 0x5a:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if ((uVar18 != 0) && (uVar18 = puVar26[1], uVar18 != 0)) {
      uVar18 = 1;
    }
    *(uint *)(uVar32 + uVar20 * 4) = uVar18;
    break;
  case 0x5b:
    if (*(int *)(uVar32 + uVar20 * 4) == 0) {
      uVar18 = puVar26[1];
      if (uVar18 != 0) {
        uVar18 = 1;
      }
    }
    else {
      uVar18 = 1;
    }
    *(uint *)(uVar32 + uVar20 * 4) = uVar18;
    break;
  case 0x5c:
    *(uint *)(uVar32 + uVar20 * 4) = (uint)(*(int *)(uVar32 + uVar20 * 4) == 0);
    break;
  case 0x5d:
  case 0x71:
  case 0x72:
    func_0x0c0be3c0(param_3,puVar26);
    break;
  case 0x5e:
    *(short *)(param_3 + 0x54) = (short)*(undefined4 *)(uVar32 + uVar20 * 4);
    break;
  case 0x5f:
    uVar11 = *(uint *)(uVar32 + uVar20 * 4);
    uVar18 = uVar11;
    if (6 < uVar11) {
      uVar18 = 0x84;
    }
    if (uVar11 < 7) {
      *(short *)((int)param_3 + 0x152) = (short)uVar18;
    }
    if (6 < uVar11) {
      param_3[3] = uVar18;
    }
    break;
  case 0x60:
    *(uint *)(uVar32 + uVar20 * 4) = *(int *)(uVar32 + uVar20 * 4) + puVar26[1];
    break;
  case 0x61:
    *(uint *)(uVar32 + uVar20 * 4) = *(int *)(uVar32 + uVar20 * 4) - puVar26[1];
    break;
  case 0x62:
    uVar18 = puVar26[1];
    if (uVar18 == 0) {
      param_3[3] = 0x85;
    }
    else {
      iVar4 = *(int *)(uVar32 + uVar20 * 4);
      if (iVar4 < 0) {
        iVar9 = -1;
        iVar4 = -iVar4;
      }
      else {
        iVar9 = 1;
      }
      if ((int)uVar18 < 0) {
        uVar18 = -uVar18;
        iVar9 = -iVar9;
      }
      if (iVar4 + 0x40U < 0x20000) {
        uVar11 = iVar4 << 6;
code_r0x0c0c5c3e:
        uVar11 = uVar11 / uVar18;
      }
      else {
        func_0x0c0b526c(iVar4,0x40,&uStack_24);
        uVar11 = uStack_24;
        if (uStack_20 == 0) goto code_r0x0c0c5c3e;
        uVar11 = func_0x0c0b529e(uStack_20,uStack_24,uVar18);
      }
      if (iVar9 == -1) {
        uVar11 = -uVar11;
      }
      *(uint *)(uVar32 + uVar20 * 4) = uVar11;
    }
    break;
  case 99:
    uVar7 = func_0x0c0b52e8(*(undefined4 *)(uVar32 + uVar20 * 4),puVar26[1],0x40);
    *(undefined4 *)(uVar32 + uVar20 * 4) = uVar7;
    break;
  case 100:
    iVar4 = *(int *)(uVar32 + uVar20 * 4);
    if (iVar4 < 0) {
      *(int *)(uVar32 + uVar20 * 4) = -iVar4;
    }
    break;
  case 0x65:
    *(int *)(uVar32 + uVar20 * 4) = -*(int *)(uVar32 + uVar20 * 4);
    break;
  case 0x66:
    *(uint *)(uVar32 + uVar20 * 4) = *(uint *)(uVar32 + uVar20 * 4) & 0xffffffc0;
    break;
  case 0x67:
    *(uint *)(uVar32 + uVar20 * 4) = *(int *)(uVar32 + uVar20 * 4) + 0x3fU & 0xffffffc0;
    break;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    uVar7 = (*(code *)param_3[0x8f])(param_3,*(undefined4 *)(uVar32 + uVar20 * 4),uVar18 & 3);
    *(undefined4 *)(uVar32 + uVar20 * 4) = uVar7;
    break;
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    uVar7 = func_0x0c0bdba2(param_3,*(undefined4 *)(uVar32 + uVar20 * 4),uVar18 & 3);
    *(undefined4 *)(uVar32 + uVar20 * 4) = uVar7;
    break;
  case 0x70:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if (param_3[0x60] <= uVar18) goto code_r0x0c0c4c48;
    uVar11 = param_3[0x61];
    uVar7 = func_0x0c0b50c8(puVar26[1],param_3[0x42]);
    *(undefined4 *)(uVar11 + uVar18 * 4) = uVar7;
    break;
  case 0x73:
  case 0x74:
  case 0x75:
    iVar4 = (*(code *)param_3[0x95])(param_3);
    uVar11 = *(uint *)(uVar32 + uVar20 * 4);
    for (uVar18 = 1; uVar20 = param_3[7], uVar18 <= uVar11; uVar18 = uVar18 + 1) {
      if ((int)uVar20 < 2) {
        if (*(char *)((int)param_3 + 0x235) != '\0') {
          param_3[3] = 0x81;
        }
        param_3[7] = 0;
        break;
      }
      param_3[7] = uVar20 - 2;
      uVar32 = *(uint *)(param_3[6] + (uVar20 - 1) * 4);
      uVar20 = *(uint *)(param_3[6] + (uVar20 - 2) * 4);
      if (uVar32 < param_3[0x60]) {
        uVar24 = (uVar20 << 0x18) >> 0x1c;
        if ((char)param_3[0x5d] == 't') {
          uVar24 = uVar24 + 0x10;
        }
        else if ((char)param_3[0x5d] == 'u') {
          uVar24 = uVar24 + 0x20;
        }
        if (iVar4 == uVar24 + (ushort)param_3[0x54]) {
          uVar20 = uVar20 & 0xf;
          iVar9 = uVar20 - 8;
          if (-1 < iVar9) {
            iVar9 = uVar20 - 7;
          }
          (*(code *)param_3[0x98])
                    (param_3,uVar32,iVar9 << (6 - *(ushort *)((int)param_3 + 0x152) & 0xff));
        }
      }
      else if (*(char *)((int)param_3 + 0x235) != '\0') goto code_r0x0c0c4c52;
    }
    param_3[8] = param_3[7];
    break;
  case 0x76:
    func_0x0c0bdd38(param_3,0x4000,*(undefined4 *)(uVar32 + uVar20 * 4));
    param_3[0x4f] = 6;
    param_3[0x8f] = (uint)&UNK_0c13dcb7;
    break;
  case 0x77:
    func_0x0c0bdd38(param_3,0x2d41,*(undefined4 *)(uVar32 + uVar20 * 4));
    param_3[0x4f] = 7;
    param_3[0x8f] = (uint)&UNK_0c13dcf3;
    break;
  case 0x78:
    if (puVar26[1] != 0) {
      func_0x0c0bdf7c(param_3,puVar26);
    }
    break;
  case 0x79:
    if (puVar26[1] == 0) {
      func_0x0c0bdf7c(param_3,puVar26);
    }
    break;
  case 0x7a:
    param_3[0x4f] = 5;
    param_3[0x8f] = (uint)&UNK_0c13dba3;
    break;
  case 0x7c:
    param_3[0x4f] = 4;
    param_3[0x8f] = (uint)&UNK_0c13dc57;
    break;
  case 0x7d:
    param_3[0x4f] = 3;
    param_3[0x8f] = (uint)&UNK_0c13dc2b;
    break;
  case 0x80:
    if ((((*(int *)(*(int *)(*param_3 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)param_3 + 0x267) == '\0')) || ((char)param_3[0x9a] == '\0')) ||
       (*(char *)((int)param_3 + 0x269) == '\0')) {
      if ((int)param_3[4] < (int)param_3[0x4d]) {
        if (*(char *)((int)param_3 + 0x235) != '\0') {
          param_3[3] = 0x81;
        }
      }
      else {
        while (uVar18 = param_3[7], 0 < (int)param_3[0x4d]) {
          param_3[7] = uVar18 - 1;
          uVar18 = *(uint *)(param_3[6] + (uVar18 - 1) * 4);
          if ((uVar18 & 0xffff) < (uint)(ushort)param_3[0x26]) {
            uVar18 = uVar18 & 0xffff;
            *(byte *)(param_3[0x2a] + uVar18) = *(byte *)(param_3[0x2a] + uVar18) ^ 1;
          }
          else if (*(char *)((int)param_3 + 0x235) != '\0') goto code_r0x0c0c4c52;
          param_3[0x4d] = param_3[0x4d] - 1;
        }
      }
    }
    param_3[0x4d] = 1;
    param_3[8] = param_3[7];
    break;
  case 0x81:
    if (((*(int *)(*(int *)(*param_3 + 0x60) + 0x40) != 0x28) ||
        (*(char *)((int)param_3 + 0x267) == '\0')) ||
       (((char)param_3[0x9a] == '\0' || (*(char *)((int)param_3 + 0x269) == '\0')))) {
      uVar18 = puVar26[1];
      if (((uint)(ushort)param_3[0x26] <= (uint)(ushort)uVar18) ||
         (uVar11 = *(uint *)(uVar32 + uVar20 * 4) & 0xffff, (ushort)param_3[0x26] <= uVar11))
      goto code_r0x0c0c4c48;
      for (; (uVar11 & 0xffff) <= (uint)(ushort)uVar18; uVar11 = uVar11 + 1) {
        *(byte *)(param_3[0x2a] + uVar11) = *(byte *)(param_3[0x2a] + uVar11) | 1;
      }
    }
    break;
  case 0x82:
    if ((((*(int *)(*(int *)(*param_3 + 0x60) + 0x40) != 0x28) ||
         (*(char *)((int)param_3 + 0x267) == '\0')) || ((char)param_3[0x9a] == '\0')) ||
       (*(char *)((int)param_3 + 0x269) == '\0')) {
      uVar18 = puVar26[1];
      if (((uint)(ushort)param_3[0x26] <= (uint)(ushort)uVar18) ||
         (uVar11 = *(uint *)(uVar32 + uVar20 * 4) & 0xffff, (ushort)param_3[0x26] <= uVar11))
      goto code_r0x0c0c4c48;
      for (; (uVar11 & 0xffff) <= (uint)(ushort)uVar18; uVar11 = uVar11 + 1) {
        *(byte *)(param_3[0x2a] + uVar11) = *(byte *)(param_3[0x2a] + uVar11) & 0xfe;
      }
    }
    break;
  case 0x85:
    uVar11 = *(uint *)(uVar32 + uVar20 * 4);
    uVar18 = uVar11 & 0xff;
    if (uVar18 == 0xff) {
      *(undefined1 *)((int)param_3 + 0x155) = 1;
    }
    else {
      if (uVar18 != 0) {
        if (((int)(uVar11 << 0x17) < 0) && ((ushort)param_3[0x40] <= uVar18)) {
          *(undefined1 *)((int)param_3 + 0x155) = 1;
        }
        if ((*(int *)(uVar32 + uVar20 * 4) << 0x16 < 0) && (*(char *)((int)param_3 + 0x11d) != '\0')
           ) {
          *(undefined1 *)((int)param_3 + 0x155) = 1;
        }
        if ((*(int *)(uVar32 + uVar20 * 4) << 0x15 < 0) && (*(char *)((int)param_3 + 0x11e) != '\0')
           ) {
          *(undefined1 *)((int)param_3 + 0x155) = 1;
        }
        if ((*(int *)(uVar32 + uVar20 * 4) << 0x14 < 0) && (uVar18 < (ushort)param_3[0x40])) {
          *(undefined1 *)((int)param_3 + 0x155) = 0;
        }
        if ((*(int *)(uVar32 + uVar20 * 4) << 0x13 < 0) && (*(char *)((int)param_3 + 0x11d) != '\0')
           ) {
          *(undefined1 *)((int)param_3 + 0x155) = 0;
        }
        if ((-1 < *(int *)(uVar32 + uVar20 * 4) << 0x12) ||
           (*(char *)((int)param_3 + 0x11e) == '\0')) break;
      }
      *(undefined1 *)((int)param_3 + 0x155) = 0;
    }
    break;
  case 0x86:
  case 0x87:
    uVar11 = *(uint *)(uVar32 + uVar20 * 4);
    if (((uint)(ushort)param_3[0x14] <= (uVar11 & 0xffff)) ||
       ((uint)(ushort)param_3[0x1d] <= (puVar26[1] & 0xffff))) goto code_r0x0c0c4c48;
    uVar11 = uVar11 & 0xffff;
    uVar20 = puVar26[1] & 0xffff;
    iVar22 = *(int *)(param_3[0x15] + uVar11 * 8 + 4);
    iVar14 = *(int *)(param_3[0x1e] + uVar20 * 8 + 4);
    iVar9 = *(int *)(param_3[0x15] + uVar11 * 8) - *(int *)(param_3[0x1e] + uVar20 * 8);
    iVar4 = iVar22 - iVar14;
    if ((iVar9 == 0) && (iVar4 == 0)) {
      uVar18 = 0;
      iVar9 = 0x4000;
    }
    iVar6 = iVar9;
    if ((uVar18 & 1) != 0) {
      iVar6 = iVar14 - iVar22;
      iVar4 = iVar9;
    }
    func_0x0c476c90(iVar6,iVar4,(int)param_3 + 0x126);
    iVar14 = *(int *)(uVar20 * 8 + param_3[0x1f] + 4);
    iVar22 = *(int *)(uVar11 * 8 + param_3[0x16] + 4);
    iVar9 = *(int *)(param_3[0x16] + uVar11 * 8) - *(int *)(param_3[0x1f] + uVar20 * 8);
    iVar4 = iVar22 - iVar14;
    if ((iVar9 == 0) && (iVar4 == 0)) {
      uVar18 = 0;
      iVar9 = 0x4000;
    }
    iVar6 = iVar9;
    if ((uVar18 & 1) != 0) {
      iVar6 = iVar14 - iVar22;
      iVar4 = iVar9;
    }
    func_0x0c476c90(iVar6,iVar4,(int)param_3 + 0x12a);
    func_0x0c0bde2c(param_3);
    break;
  case 0x88:
    uVar24 = *(uint *)(uVar32 + uVar20 * 4);
    uVar11 = *(uint *)(*(int *)(*param_3 + 0x60) + 0x40);
    uVar18 = uVar11;
    if ((uVar24 & 1) == 0) {
      uVar18 = 0;
    }
    if (((int)(uVar24 << 0x1e) < 0) && (*(char *)((int)param_3 + 0x11d) != '\0')) {
      uVar18 = uVar18 | 0x100;
    }
    if (((int)(uVar24 << 0x1d) < 0) && (*(char *)((int)param_3 + 0x11e) != '\0')) {
      uVar18 = uVar18 | 0x200;
    }
    if (((int)(uVar24 << 0x1c) < 0) && (*(int *)(*param_3 + 0x2e0) != 0)) {
      uVar18 = uVar18 | 0x400;
    }
    if (((int)(uVar24 << 0x1a) < 0) && ((char)param_3[0x99] != '\0')) {
      uVar18 = uVar18 | 0x1000;
    }
    if ((uVar11 == 0x28) && (*(char *)((int)param_3 + 0x265) != '\0')) {
      if ((int)(uVar24 << 0x19) < 0) {
        uVar18 = uVar18 | 0x2000;
      }
      if (((int)(uVar24 << 0x17) < 0) && (*(char *)((int)param_3 + 0x266) != '\0')) {
        uVar18 = uVar18 | 0x8000;
      }
      if ((int)(uVar24 << 0x15) < 0) {
        uVar18 = uVar18 | 0x20000;
      }
      if ((int)(uVar24 << 0x14) < 0) {
        uVar18 = uVar18 | 0x40000;
      }
      if (((int)(uVar24 << 0x13) < 0) && (*(char *)((int)param_3 + 0x26a) != '\0')) {
        uVar18 = uVar18 | 0x80000;
      }
    }
    *(uint *)(uVar32 + uVar20 * 4) = uVar18;
    break;
  case 0x89:
    if (param_3[0x59] == 3) {
      param_3[3] = 0x9c;
    }
    else {
      puVar13 = (uint *)param_3[0x69];
      uVar18 = param_3[0x67];
      if (puVar13 == (uint *)0x0) {
code_r0x0c0c6182:
        if (uVar18 < param_3[0x68]) {
          param_3[0x67] = uVar18 + 1;
          goto code_r0x0c0c61a8;
        }
code_r0x0c0c618a:
        param_3[3] = 0x8d;
      }
      else {
        puVar12 = puVar13 + uVar18 * 6;
        for (; puVar13 < puVar12; puVar13 = puVar13 + 6) {
          if (puVar13[3] == *puVar26) goto code_r0x0c0c61a8;
        }
        if (puVar12 == puVar13) goto code_r0x0c0c6182;
code_r0x0c0c61a8:
        uVar18 = *(uint *)(uVar32 + uVar20 * 4);
        if (0xff < uVar18) goto code_r0x0c0c618a;
        puVar13[3] = uVar18;
        puVar13[1] = param_3[0x5b] + 1;
        *puVar13 = param_3[0x59];
        *(undefined1 *)(puVar13 + 4) = 1;
        uVar18 = *(uint *)(uVar32 + uVar20 * 4);
        if (param_3[0x6b] < uVar18) {
          param_3[0x6b] = uVar18 & 0xff;
        }
        do {
          iVar4 = func_0x0c0bdf1c(param_3);
          if (iVar4 != 0) goto code_r0x0c0c4b2a;
          cVar1 = (char)param_3[0x5d];
          if (cVar1 == '-') {
            puVar13[2] = param_3[0x5b];
            goto code_r0x0c0c4b2a;
          }
        } while ((cVar1 != -0x77) && (cVar1 != ','));
code_r0x0c0c5118:
        param_3[3] = 0x89;
      }
    }
    break;
  case 0x8a:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    uVar11 = puVar26[1];
    puVar26[1] = puVar26[2];
    puVar26[2] = uVar18;
    *(uint *)(uVar32 + uVar20 * 4) = uVar11;
    break;
  case 0x8b:
    if (*(int *)(uVar32 + uVar20 * 4) < (int)puVar26[1]) {
      *(uint *)(uVar32 + uVar20 * 4) = puVar26[1];
    }
    break;
  case 0x8c:
    if ((int)puVar26[1] < *(int *)(uVar32 + uVar20 * 4)) {
      *(uint *)(uVar32 + uVar20 * 4) = puVar26[1];
    }
    break;
  case 0x8d:
    uVar18 = *(uint *)(uVar32 + uVar20 * 4);
    if (-1 < (int)uVar18) {
      param_3[0x56] = uVar18 & 0xffff;
    }
    break;
  case 0x8e:
    uVar18 = puVar26[1];
    uVar11 = uVar18 - 1;
    if (uVar11 < 3) {
      iVar9 = *(int *)(uVar32 + uVar20 * 4);
      iVar4 = 1 << (uVar11 & 0xff);
      if ((iVar9 == 0) || (iVar9 == iVar4)) {
        *(byte *)(param_3 + 0x55) = (byte)param_3[0x55] & ~(byte)iVar4 | (byte)iVar9;
        if ((uVar18 == 3) && (*(int *)(*(int *)(*param_3 + 0x60) + 0x40) == 0x28)) {
          iVar9 = iVar9 + -4;
          if (iVar9 != 0) {
            iVar9 = 1;
          }
          *(char *)((int)param_3 + 0x267) = (char)iVar9;
        }
        break;
      }
    }
code_r0x0c0c4c48:
    if (*(char *)((int)param_3 + 0x235) != '\0') {
code_r0x0c0c4c52:
      param_3[3] = 0x86;
    }
    break;
  case 0x91:
    puVar13 = *(uint **)(*param_3 + 0x2e0);
    if (puVar13 == (uint *)0x0) {
code_r0x0c0c62ee:
      func_0x0c0be49e(param_3);
    }
    else {
      uVar18 = *puVar13;
      if ((uVar11 + 1) - param_3[4] <= uVar18) goto code_r0x0c0c62ba;
      uVar11 = puVar13[2];
      if (uVar11 == 0) {
        puVar13 = puVar26 + uVar18;
        for (; puVar13 != puVar26; puVar26 = puVar26 + 1) {
          *puVar26 = 0;
        }
      }
      else {
        for (uVar20 = 0; uVar18 != uVar20; uVar20 = uVar20 + 1) {
          puVar26[uVar20] = *(int *)(uVar11 + uVar20 * 4) >> 2;
        }
      }
    }
    break;
  case 0x92:
    if (*(int *)(*param_3 + 0x2e0) == 0) goto code_r0x0c0c62ee;
    *(undefined4 *)(uVar32 + uVar20 * 4) = 0x11;
    break;
  default:
    if (uVar18 < 0xe0) {
      if (uVar18 < 0xc0) {
        if (uVar18 < 0xb8) {
          if (uVar18 < 0xb0) goto code_r0x0c0c62ee;
          uVar18 = uVar18 - 0xaf & 0xffff;
          if ((uVar11 + 1) - param_3[4] <= uVar18) goto code_r0x0c0c62ba;
          uVar11 = 1;
          puVar26 = puVar26 + -1;
          do {
            iVar4 = param_3[0x5a] + uVar11;
            uVar11 = uVar11 + 1;
            puVar26 = puVar26 + 1;
            *puVar26 = (uint)*(byte *)(iVar4 + param_3[0x5b]);
          } while ((uVar11 & 0xffff) <= uVar18);
        }
        else {
          uVar18 = uVar18 - 0xb7 & 0xffff;
          if (uVar18 < (uVar11 + 1) - param_3[4]) {
            uVar11 = 0;
            param_3[0x5b] = param_3[0x5b] + 1;
            do {
              uVar20 = func_0x0c0bdab8(param_3);
              puVar26[uVar11] = uVar20;
              uVar11 = uVar11 + 1;
            } while ((uVar11 & 0xffff) < uVar18);
            *(undefined1 *)(param_3 + 0x5f) = 0;
          }
          else {
code_r0x0c0c62ba:
            param_3[3] = 0x82;
          }
        }
      }
      else {
        uVar18 = *(uint *)(uVar32 + uVar20 * 4);
        uVar11 = (uint)(ushort)param_3[0x48];
        if (((uVar18 & 0xffff) < (uint)(ushort)param_3[0x14]) && (uVar11 < (ushort)param_3[0xb])) {
          uVar20 = uVar18 & 0xffff;
          iVar4 = uVar20 * 8;
          if (((short)param_3[0x57] == 0) || (*(short *)((int)param_3 + 0x15e) == 0)) {
            pcVar23 = (code *)param_3[0x91];
            iVar14 = *(int *)(param_3[0x15] + iVar4 + 4) - *(int *)(uVar11 * 8 + param_3[0xc] + 4);
            iVar9 = *(int *)(param_3[0x15] + uVar20 * 8) - *(int *)(param_3[0xc] + uVar11 * 8);
code_r0x0c0c639c:
            uVar11 = (*pcVar23)(param_3,iVar9,iVar14);
          }
          else {
            piVar30 = (int *)(param_3[0x17] + iVar4);
            iVar14 = uVar11 * 8 + param_3[0xe];
            uVar32 = param_3[0x39];
            if (param_3[0x38] != uVar32) {
              piStack_38 = piVar30;
              iVar9 = func_0x0c0b50c8();
              iVar14 = func_0x0c0b50c8(piStack_38[1] - *(int *)(iVar14 + 4),uVar32);
              pcVar23 = (code *)param_3[0x91];
              goto code_r0x0c0c639c;
            }
            uVar7 = (*(code *)param_3[0x91])
                              (param_3,*(int *)(param_3[0x17] + uVar20 * 8) -
                                       *(int *)(param_3[0xe] + uVar11 * 8),
                               piVar30[1] - *(int *)(iVar14 + 4));
            uVar11 = func_0x0c0b50c8(uVar7,param_3[0x38]);
          }
          uVar24 = param_3[0x52];
          uVar32 = uVar11;
          if ((((0 < (int)uVar24) && (uVar15 = param_3[0x53], (int)uVar11 < (int)(uVar24 + uVar15)))
              && ((int)(uVar15 - uVar24) < (int)uVar11)) && (uVar32 = uVar15, (int)uVar11 < 0)) {
            uVar32 = -uVar15;
          }
          if ((int)((uint)(byte)param_3[0x5d] << 0x1d) < 0) {
            uVar11 = (*(code *)param_3[0x8f])(param_3,uVar32);
          }
          else {
            uVar11 = func_0x0c0bdba2(param_3,uVar32,(byte)param_3[0x5d] & 3);
          }
          if ((int)((uint)(byte)param_3[0x5d] << 0x1c) < 0) {
            uVar24 = param_3[0x4e];
            if ((int)uVar32 < 0) {
              if ((int)(uVar11 + uVar24) < 0 == SBORROW4(uVar11,-uVar24)) {
                uVar11 = -uVar24;
              }
            }
            else if ((int)uVar11 < (int)uVar24) {
              uVar11 = uVar24;
            }
          }
          iVar4 = (*(code *)param_3[0x90])
                            (param_3,*(int *)(param_3[0x16] + uVar20 * 8) -
                                     *(int *)(param_3[0xd] + (uint)(ushort)param_3[0x48] * 8),
                             *(int *)(iVar4 + param_3[0x16] + 4) -
                             *(int *)(param_3[0xd] + (uint)(ushort)param_3[0x48] * 8 + 4));
          (*(code *)param_3[0x93])(param_3,param_3 + 0x12,uVar18 & 0xffff,uVar11 - iVar4);
        }
        else if (*(char *)((int)param_3 + 0x235) != '\0') {
          param_3[3] = 0x86;
        }
        *(short *)(param_3 + 0x49) = (short)uVar18;
        *(short *)((int)param_3 + 0x122) = (short)param_3[0x48];
        if ((int)((uint)(byte)param_3[0x5d] << 0x1b) < 0) {
          *(short *)(param_3 + 0x48) = (short)uVar18;
        }
      }
    }
    else {
      func_0x0c0be20a(param_3,puVar26);
    }
  }
code_r0x0c0c4b2a:
  if (param_3[3] != 0) {
    if ((param_3[3] != 0x80) || (puVar3 = (undefined4 *)param_3[0x69], puVar3 == (undefined4 *)0x0))
    goto code_r0x0c0c6542;
    puVar5 = puVar3 + param_3[0x67] * 6;
    while( true ) {
      if (puVar5 <= puVar3) goto code_r0x0c0c6542;
      if ((*(char *)(puVar3 + 4) != '\0') && ((char)param_3[0x5d] == *(char *)(puVar3 + 3))) break;
      puVar3 = puVar3 + 6;
    }
    uVar18 = param_3[0x6c];
    if ((int)uVar18 < (int)param_3[0x6d]) {
      uVar11 = param_3[0x6e];
      *(uint *)(uVar11 + uVar18 * 0x10) = param_3[0x59];
      iVar4 = uVar11 + uVar18 * 0x10;
      *(uint *)(iVar4 + 4) = param_3[0x5b] + 1;
      *(undefined4 *)(iVar4 + 8) = 1;
      *(undefined4 **)(iVar4 + 0xc) = puVar3;
      iVar4 = func_0x0c0bdad8(param_3,*puVar3,puVar3[1]);
      if (iVar4 == 1) goto code_r0x0c0c6542;
      goto code_r0x0c0c657c;
    }
    uVar18 = 0x86;
code_r0x0c0c48f4:
    param_3[3] = uVar18;
code_r0x0c0c6542:
    return (undefined4 *)param_3[3];
  }
  param_3[4] = param_3[8];
  if ((char)param_3[0x5f] != '\0') {
    param_3[0x5b] = param_3[0x5b] + param_3[0x5e];
  }
  uStack_34 = uStack_34 + 1;
  if (1000000 < uStack_34) {
    return (undefined4 *)0x8b;
  }
code_r0x0c0c657c:
  if ((int)param_3[0x5c] <= (int)param_3[0x5b]) {
    if ((int)param_3[0x6c] < 1) {
      return (undefined4 *)0x0;
    }
code_r0x0c0c658c:
    uVar18 = 0x83;
    goto code_r0x0c0c48f4;
  }
  if ((char)param_3[0x7b] != '\0') {
    return (undefined4 *)0x0;
  }
  goto code_r0x0c0c489c;
}


