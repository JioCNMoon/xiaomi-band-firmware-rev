// FUN_0c090b8c @ 0xc090b8c  (thumb)

/* WARNING: Instruction at (ram,0x0c111030) overlaps instruction at (ram,0x0c11102e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte ******* FUN_0c090b8c(byte *******param_1)

{
  undefined2 uVar1;
  byte *******pppppppbVar2;
  undefined2 *puVar3;
  byte ******ppppppbVar4;
  byte *******pppppppbVar5;
  byte *******pppppppbVar6;
  undefined *puVar7;
  byte bVar8;
  byte *******pppppppbVar9;
  int iVar10;
  byte *******pppppppbVar11;
  byte *******unaff_r4;
  byte *******unaff_r5;
  byte *******unaff_r6;
  byte *******pppppppbVar12;
  byte *******pppppppbVar13;
  byte *******pppppppbVar14;
  byte *******pppppppbVar15;
  byte *******pppppppbVar16;
  byte *******pppppppbVar17;
  byte *****unaff_r8;
  byte *unaff_r9;
  undefined2 *unaff_r11;
  byte *******pppppppbVar18;
  undefined4 in_lr;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr14;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 unaff_d13;
  undefined4 in_stack_ffffffbc;
  ushort in_stack_ffffffc0;
  byte *******pppppppbStack_28;
  byte *******pppppppbStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined1 auStack_18 [16];
  
  pppppppbVar2 = (byte *******)&pppppppbStack_28;
  pppppppbVar6 = (byte *******)&pppppppbStack_28;
  if (-1 < (int)param_1) goto LAB_0c090bc4;
  if ((int)((int)param_1 + 0x8a) < 0 != SCARRY4((int)param_1,0x8a)) {
    if (-3000 < (int)param_1) {
LAB_0c090bc4:
      FUN_0c068350(&pppppppbStack_28,0x20,0x2c6242be);
      pppppppbVar2 = (byte *******)swim_record(&pppppppbStack_28);
      pppppppbVar6 = (byte *******)0x2c623be3;
      if (pppppppbVar2 != (byte *******)0x0) {
        pppppppbVar6 = pppppppbVar2;
      }
      return pppppppbVar6;
    }
    if ((int)param_1 < -0xbc6) {
      if (param_1 == (byte *******)0xfffff002) {
        return (byte *******)0x2c624200;
      }
      if (param_1 == (byte *******)0xfffff010) {
        return (byte *******)0x2c623de9;
      }
      if (param_1 == (byte *******)0xfffff001) {
        return (byte *******)0x2c6263e1;
      }
      goto LAB_0c090bc4;
    }
    pppppppbVar9 = (byte *******)((int)param_1 + 0xbc6);
    puVar7 = &UNK_0c090e30;
    switch(pppppppbVar9) {
    case (byte *******)0x0:
      param_1 = (byte *******)0xb;
    case (byte *******)0x4:
      break;
    case (byte *******)0x1:
      goto FUN_0c110e80;
    case (byte *******)0x2:
      goto FUN_0c110bc4;
    case (byte *******)0x3:
      goto FUN_0c111020;
    case (byte *******)0x5:
      goto FUN_0c110e9c;
    case (byte *******)0x6:
      goto FUN_0c110e98;
    case (byte *******)0x7:
      goto FUN_0c110e94;
    case (byte *******)0x8:
      goto page_category;
    case (byte *******)0x9:
      goto FUN_0c110e8c;
    case (byte *******)0xa:
      goto FUN_0c110e88;
    case (byte *******)0xb:
      goto FUN_0c110e84;
    case (byte *******)0xc:
      goto FUN_0c111034;
    case (byte *******)0xd:
      goto code_r0x0c110e6e;
    case (byte *******)0xe:
      goto FUN_0c110e78;
    default:
      goto LAB_0c090bc4;
    }
FUN_0c110ea8:
    FUN_0c110ddc();
    pppppppbVar5 = _FUN_0c110ee8;
    unaff_r5 = param_1;
FUN_0c110eb0:
    unaff_r4 = (byte *******)*pppppppbVar5;
    param_1 = (byte *******)unaff_r4[3];
FUN_0c110eb4:
    FUN_0c476708(param_1);
FUN_0c110eb8:
    param_1 = (byte *******)unaff_r4[2];
    if (param_1 != (byte *******)0x0) {
FUN_0c110ebc:
      pppppppbVar9 = (byte *******)*param_1;
      pppppppbVar11 = (byte *******)param_1[1];
FUN_0c110ec0:
      pppppppbVar5 = param_1;
      if (unaff_r5 != pppppppbVar9) goto FUN_0c110ed4;
FUN_0c110ec4:
      unaff_r4[2] = (byte ******)pppppppbVar11;
      goto code_r0x0c110ec6;
    }
    goto code_r0x0c110eda;
  }
  pppppppbVar9 = (byte *******)((int)param_1 + 0x8a);
  bVar21 = SBORROW4((int)pppppppbVar9,0x89);
  bVar19 = (int)((int)param_1 + 1) < 0;
  bVar20 = pppppppbVar9 == (byte *******)0x89;
  pppppppbVar5 = param_1;
  pppppppbVar11 = param_1;
  pppppppbVar16 = (byte *******)&pppppppbStack_28;
  pppppppbVar17 = (byte *******)&pppppppbStack_28;
  pppppppbVar13 = (byte *******)&pppppppbStack_28;
  pppppppbVar14 = (byte *******)&pppppppbStack_28;
  pppppppbVar15 = (byte *******)&pppppppbStack_28;
  pppppppbVar12 = (byte *******)&pppppppbStack_28;
  pppppppbVar18 = (byte *******)&pppppppbStack_28;
  switch(pppppppbVar9) {
  case (byte *******)0x0:
    goto FUN_0c110fc8;
  case (byte *******)0x1:
  case (byte *******)0x2:
  case (byte *******)0x4:
  case (byte *******)0x5:
  case (byte *******)0x6:
  case (byte *******)0x7:
  case (byte *******)0x8:
  case (byte *******)0x9:
  case (byte *******)0xa:
  case (byte *******)0xb:
  case (byte *******)0xc:
  case (byte *******)0xe:
  case (byte *******)0xf:
  case (byte *******)0x10:
  case (byte *******)0x12:
  case (byte *******)0x13:
  case (byte *******)0x14:
  case (byte *******)0x15:
  case (byte *******)0x16:
  case (byte *******)0x17:
  case (byte *******)0x1d:
  case (byte *******)0x24:
  case (byte *******)0x2a:
  case (byte *******)0x2b:
  case (byte *******)0x33:
  case (byte *******)0x34:
  case (byte *******)0x35:
  case (byte *******)0x37:
  case (byte *******)0x38:
  case (byte *******)0x39:
  case (byte *******)0x3a:
  case (byte *******)0x3b:
  case (byte *******)0x3c:
  case (byte *******)0x3d:
  case (byte *******)0x3e:
  case (byte *******)0x40:
  case (byte *******)0x41:
  case (byte *******)0x42:
  case (byte *******)0x44:
  case (byte *******)0x45:
  case (byte *******)0x46:
  case (byte *******)0x47:
  case (byte *******)0x48:
  case (byte *******)0x49:
  case (byte *******)0x4b:
  case (byte *******)0x4c:
  case (byte *******)0x4d:
  case (byte *******)0x4e:
  case (byte *******)0x4f:
  case (byte *******)0x50:
  case (byte *******)0x51:
  case (byte *******)0x52:
  case (byte *******)0x53:
  case (byte *******)0x54:
  case (byte *******)0x55:
  case (byte *******)0x56:
  case (byte *******)0x57:
  case (byte *******)0x58:
  case (byte *******)0x59:
  case (byte *******)0x5a:
  case (byte *******)0x5b:
  case (byte *******)0x5c:
  case (byte *******)0x5d:
  case (byte *******)0x5e:
  case (byte *******)0x5f:
  case (byte *******)0x60:
  case (byte *******)0x61:
  case (byte *******)0x65:
  case (byte *******)0x67:
  case (byte *******)0x69:
  case (byte *******)0x7b:
  case (byte *******)0x80:
  case (byte *******)0x82:
FUN_0c110bc4:
    *unaff_r11 = (short)param_1;
    if (((((uint)unaff_r9 & 0xff00) == 0x800) && (cRam200bc1f8 != '\0')) &&
       (puVar3 = (undefined2 *)FUN_0c10e820(10), puVar3 != (undefined2 *)0x0)) {
      puVar3[4] = (short)unaff_r9;
      *puVar3 = 0x502;
      FUN_0c1166b8();
      FUN_0c110210(uRam200bb7f8,12000);
      if (bRam200bbc30 == 0) {
        iVar10 = 0x200bbbec;
        for (bVar8 = 0; bVar8 < bRam200bbbed; bVar8 = bVar8 + 1) {
          if ((*(char *)(iVar10 + 5) == -0x40) && (*(char *)(iVar10 + 6) == '0')) {
            pppppppbStack_28 = (byte *******)0x0;
            func_0x0c4349c0(&pppppppbStack_24,0,0x1c);
            uStack_20 = 3000;
            pppppppbStack_28 = (byte *******)0x0;
            uVar1 = *(undefined2 *)unaff_r4;
            *unaff_r11 = 0x11;
            pppppppbStack_24 = (byte *******)&pppppppbStack_28;
            pppppppbVar6 = (byte *******)FUN_0c44e4e4(uVar1,0x11,0);
            if (pppppppbVar6 != (byte *******)0x0) {
              return pppppppbVar6;
            }
            FUN_0c110210(uRam200bb7f8,12000);
            pppppppbVar6 = (byte *******)(uint)bRam200bbc30;
            *(undefined2 *)unaff_r5 = *(undefined2 *)unaff_r8;
            func_0x0c4349f0();
            return pppppppbVar6;
          }
          iVar10 = iVar10 + 5;
        }
      }
    }
    FUN_0c06b0e8(3,0x2c64d82c,0x2c64f040);
    return (byte *******)0x3;
  case (byte *******)0x3:
    goto FUN_0c111018;
  case (byte *******)0xd:
    goto FUN_0c110eb4;
  case (byte *******)0x11:
    goto FUN_0c111010;
  case (byte *******)0x18:
    goto FUN_0c110ea8;
  case (byte *******)0x19:
FUN_0c110ed4:
    do {
      param_1 = (byte *******)pppppppbVar5[1];
      bVar20 = param_1 == (byte *******)0x0;
FUN_0c110ed8:
      pppppppbVar11 = pppppppbVar5;
      if (bVar20) goto code_r0x0c110eda;
FUN_0c110ecc:
      bVar20 = unaff_r5 == (byte *******)*param_1;
FUN_0c110ed0:
      pppppppbVar5 = param_1;
    } while (!bVar20);
    pppppppbVar9 = (byte *******)param_1[1];
  case (byte *******)0x20:
    pppppppbVar11[1] = (byte ******)pppppppbVar9;
code_r0x0c110ec6:
    FUN_0c07bbb2();
code_r0x0c110eda:
    param_1 = (byte *******)unaff_r4[3];
FUN_0c110edc:
    param_1 = (byte *******)FUN_0c480378(param_1);
FUN_0c110ee0:
    return param_1;
  case (byte *******)0x1a:
    goto FUN_0c11100c;
  case (byte *******)0x1b:
    goto FUN_0c110ebc;
  case (byte *******)0x1c:
    goto code_r0x0c110ff6;
  case (byte *******)0x1e:
    goto FUN_0c110fec;
  case (byte *******)0x1f:
    goto FUN_0c110fb8;
  case (byte *******)0x21:
    VectorComplexMultiplyAccumulate(in_d2,in_d3,unaff_d13,0,2);
  case (byte *******)0x77:
FUN_0c110f9c:
    param_1 = pppppppbStack_24;
    unaff_r4 = pppppppbVar5;
    if (bVar20) {
FUN_0c110fb4:
      param_1 = (byte *******)FUN_0c10fcfc(param_1);
FUN_0c110fb8:
      pppppppbVar11 = (byte *******)(uStack_20 & 0xffff);
      pppppppbVar5 = param_1;
code_r0x0c110fba:
      param_1 = (byte *******)((uint)pppppppbVar5 | (uint)pppppppbVar11);
      pppppppbVar13 = pppppppbVar6;
FUN_0c110fbc:
      unaff_r4 = (byte *******)((uint)param_1 & 0xffff);
      bVar20 = unaff_r4 == (byte *******)0x0;
      pppppppbVar14 = pppppppbVar13;
FUN_0c110fc0:
      pppppppbVar15 = pppppppbVar14;
      if (!bVar20) {
        unaff_r4 = (byte *******)0xff;
      }
FUN_0c110fc4:
      pppppppbVar12 = pppppppbVar15;
    }
    else {
FUN_0c110fa0:
      *(byte *)((int)unaff_r5 + 3) = (byte)unaff_r6;
      *(byte *)((int)unaff_r5 + 0xb) = (byte)unaff_r6;
      pppppppbVar12 = (byte *******)&pppppppbStack_28;
    }
FUN_0c110fa4:
    param_1 = unaff_r4;
    FUN_0c110ea4((undefined1 *)((int)pppppppbVar12 + 4));
FUN_0c110fac:
FUN_0c110fb0:
    return param_1;
  case (byte *******)0x22:
    goto FUN_0c110ec0;
  case (byte *******)0x23:
    goto FUN_0c110eb8;
  case (byte *******)0x25:
    goto FUN_0c110f90;
  case (byte *******)0x26:
    goto FUN_0c110f8c;
  case (byte *******)0x27:
    break;
  case (byte *******)0x28:
    VectorTableLookup(unaff_r8,unaff_r5,1);
    break;
  case (byte *******)0x29:
    goto FUN_0c110e78;
  case (byte *******)0x2c:
    goto FUN_0c111020;
  case (byte *******)0x2d:
    goto FUN_0c110fdc;
  case (byte *******)0x2e:
    goto FUN_0c110fac;
  case (byte *******)0x2f:
    goto page_pick;
  case (byte *******)0x30:
    goto FUN_0c110f84;
  case (byte *******)0x31:
    goto FUN_0c110ec4;
  case (byte *******)0x32:
    goto FUN_0c110fc4;
  case (byte *******)0x36:
    goto FUN_0c11101c;
  case (byte *******)0x3f:
    goto FUN_0c110fcc;
  case (byte *******)0x43:
    goto code_r0x0c110fd8;
  case (byte *******)0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *******)0x62:
    if (bVar20) {
      param_1 = (byte *******)&pppppppbStack_24;
      goto FUN_0c110f80;
    }
    unaff_r4 = (byte *******)0x0;
FUN_0c110fcc:
    param_1 = unaff_r4;
    goto FUN_0c110fac;
  case (byte *******)0x63:
    goto FUN_0c110fc0;
  case (byte *******)0x64:
    goto FUN_0c110fb4;
  case (byte *******)0x66:
    goto FUN_0c110f88;
  case (byte *******)0x68:
    goto FUN_0c110fe4;
  case (byte *******)0x6a:
    goto code_r0x0c110fd4;
  case (byte *******)0x6b:
    goto FUN_0c111008;
  case (byte *******)0x6c:
FUN_0c110fec:
    unaff_r5 = (byte *******)0x200bbc2a;
FUN_0c110ff0:
    unaff_r4 = (byte *******)(uint)*(byte *)unaff_r5;
    bVar20 = unaff_r4 == (byte *******)0x0;
FUN_0c110ff4:
    if (bVar20) {
      return unaff_r4;
    }
code_r0x0c110ff6:
    unaff_r9 = (byte *)0x200bbc1f;
    unaff_r6 = (byte *******)0x200a1968;
FUN_0c110ffc:
    unaff_r4 = (byte *******)(uint)*unaff_r9;
FUN_0c111000:
    unaff_r8 = (byte *****)(uint)*(byte *)unaff_r6;
FUN_0c111004:
    if (unaff_r4 == (byte *******)0x1) {
      unaff_r4 = (byte *******)0x1;
      if (unaff_r8 == (byte *****)0x1) {
        iVar10 = FUN_0c10e568(0x410);
        if (iVar10 != 0) {
          uRam200bbd18 = 0x2a;
          puVar3 = (undefined2 *)FUN_0c10e820(0x18);
          if (puVar3 != (undefined2 *)0x0) {
            *puVar3 = 0x600;
            *(undefined1 *)(puVar3 + 4) = 6;
            FUN_0c1166b8();
            FUN_0c110210(pppppppbRam200bb7e8,12000);
            unaff_r4 = (byte *******)(uint)bRam200bbc30;
            if (unaff_r4 == (byte *******)0x0) {
              *unaff_r9 = bRam200bbc30;
              if (bRam200bbc16 != 0) goto FUN_0c111008;
              unaff_r4 = (byte *******)FUN_0c110498(1);
            }
            goto code_r0x0c11100a;
          }
        }
        unaff_r4 = (byte *******)0x3;
      }
    }
    else {
FUN_0c111008:
      unaff_r4 = (byte *******)0x0;
    }
code_r0x0c11100a:
    param_1 = (byte *******)(uint)*(byte *)unaff_r6;
FUN_0c11100c:
    if (param_1 == (byte *******)0x1) {
FUN_0c111010:
      param_1 = (byte *******)(uint)bRam200bbc16;
FUN_0c111014:
      if (param_1 == (byte *******)0x1) {
FUN_0c111018:
        if (unaff_r4 != (byte *******)0x0) {
          return unaff_r4;
        }
FUN_0c11101c:
        pppppppbVar9 = (byte *******)0x1f;
        param_1 = (byte *******)0x200bbd18;
FUN_0c111020:
        *(short *)param_1 = (short)pppppppbVar9;
        pppppppbVar6 = (byte *******)on_stop();
        if (pppppppbVar6 != (byte *******)0x0) {
          return pppppppbVar6;
        }
code_r0x0c11102c:
        puVar7 = (undefined *)0x2ee0;
        param_1 = pppppppbRam200bb7e8;
FUN_0c111034:
        FUN_0c110210(param_1,puVar7);
        unaff_r4 = (byte *******)(uint)bRam200bbc30;
      }
    }
    if (unaff_r4 == (byte *******)0x0) {
      uRam200bbd18 = 1;
      unaff_r4 = (byte *******)FUN_0c44e440();
      if (unaff_r4 == (byte *******)0x0) {
        FUN_0c110210(uRam200bb7ec,12000);
        FUN_0c110fd8(0x200bb7ec);
        FUN_0c110fd8(0x200bb7e8);
        FUN_0c110fd8(0x200bb7f0);
        FUN_0c110fd8(0x200bb7f8);
        FUN_0c110fd8(0x200bb7fc);
        FUN_0c11bb30();
        *(byte *)unaff_r5 = 0;
        uRam200bbbe6 = 0;
        uRam200bbc32 = 0;
        uRam200bbc14 = 0;
      }
      else {
        FUN_0c06b0e8(3,0x2c64d887,unaff_r4);
      }
    }
    return unaff_r4;
  case (byte *******)0x6d:
    goto FUN_0c110ff0;
  case (byte *******)0x6e:
    goto FUN_0c110fb0;
  case (byte *******)0x6f:
    goto FUN_0c110ed0;
  case (byte *******)0x70:
    goto FUN_0c110ffc;
  case (byte *******)0x71:
    goto FUN_0c111014;
  case (byte *******)0x72:
FUN_0c110f80:
    param_1 = (byte *******)FUN_0c454bb0(param_1);
FUN_0c110f84:
    unaff_r6 = param_1;
    if (param_1 == (byte *******)0x0) {
FUN_0c110f88:
      pppppppbVar5 = (byte *******)(uint)*(byte *)(unaff_r5 + 3);
      *(byte *)((int)unaff_r5 + 9) = (byte)param_1;
FUN_0c110f8c:
      param_1 = (byte *******)((int)pppppppbVar5 + 1);
FUN_0c110f90:
FUN_0c110f94:
      *(byte *)(unaff_r5 + 3) = (byte)param_1;
      pppppppbVar5 = (byte *******)FUN_0c44e7e0();
      bVar20 = pppppppbVar5 == (byte *******)0xd;
      goto FUN_0c110f9c;
    }
    unaff_r4 = (byte *******)0xff;
FUN_0c110fc8:
    param_1 = unaff_r4;
    goto FUN_0c110fac;
  case (byte *******)0x73:
    goto FUN_0c110f94;
  case (byte *******)0x74:
    goto FUN_0c110edc;
  case (byte *******)0x75:
    if (cRam200bbcef == '\x01') {
      cRam200bbcef = '\0';
    }
    if ((cRam200bbce5 == '\x01') && (cRam200bbce8 == '\0')) {
      return (byte *******)0x0;
    }
    iVar10 = FUN_0c454bb0(&stack0xffffffbc);
    if (iVar10 != 0) {
      return (byte *******)0xff;
    }
    uRam200bbcea = 1;
    cRam200bbcf0 = cRam200bbcf0 + '\x01';
    sRam200bbcfc = sRam200bbcfc + 1;
    iVar10 = FUN_0c44e7e0(0,&UNK_0c18da45,&stack0xffffffbc);
    if ((cRam200bbcee == '\0') && (iVar10 != 0xd)) {
      cRam200bbd04 = cRam200bbcee;
      sRam200bbd00 = sRam200bbd00 + 1;
      sRam200bbd02 = sRam200bbd02 + 1;
    }
    else {
      iVar10 = FUN_0c10fcfc(in_stack_ffffffbc);
      if (iVar10 == 0) {
        pppppppbVar6 = (byte *******)(uint)in_stack_ffffffc0;
        goto code_r0x0c110f50;
      }
    }
    pppppppbVar6 = (byte *******)0xff;
code_r0x0c110f50:
    FUN_0c110ea4(&stack0xffffffbc);
    return pppppppbVar6;
  case (byte *******)0x76:
    goto FUN_0c110fbc;
  case (byte *******)0x78:
    goto FUN_0c111000;
  case (byte *******)0x79:
    coprocessor_function2(0,7,0,in_cr14,in_cr4,in_cr6);
    goto FUN_0c110ecc;
  case (byte *******)0x7a:
    goto FUN_0c110eb0;
  case (byte *******)0x7c:
    goto FUN_0c110ecc;
  case (byte *******)0x7d:
    FUN_0c480378(*param_1);
    FUN_0c110ddc(*unaff_r5);
    while( true ) {
      unaff_r6 = (byte *******)*unaff_r5;
      FUN_0c476708(unaff_r6[3]);
      ppppppbVar4 = unaff_r6[2];
      if (ppppppbVar4 == (byte ******)0x0) {
        unaff_r4 = (byte *******)0x0;
page_category:
      }
      else {
        unaff_r8 = *ppppppbVar4;
        unaff_r6[2] = (byte ******)ppppppbVar4[1];
        FUN_0c07bbb2();
        unaff_r4 = (byte *******)0x1;
      }
      param_1 = (byte *******)unaff_r6[2];
      while (param_1 != (byte *******)0x0) {
        param_1 = (byte *******)param_1[1];
FUN_0c110e94:
      }
      FUN_0c480378(unaff_r6[3]);
      if (unaff_r4 == (byte *******)0x0) break;
FUN_0c110e80:
      param_1 = (byte *******)*unaff_r8;
FUN_0c110e84:
      *(short *)(unaff_r8 + 1) = (short)unaff_r9;
FUN_0c110e88:
      FUN_0c480384(param_1);
FUN_0c110e8c:
    }
    unaff_r6 = (byte *******)*unaff_r5;
    do {
      FUN_0c476708(unaff_r6[3]);
      if (unaff_r6[2] == (byte ******)0x0) {
        unaff_r4 = (byte *******)0x0;
FUN_0c110e98:
      }
      else {
        unaff_r4 = (byte *******)0x1;
        unaff_r6[2] = (byte ******)unaff_r6[2][1];
        FUN_0c07bbb2();
      }
      param_1 = (byte *******)unaff_r6[2];
      while (param_1 != (byte *******)0x0) {
        param_1 = (byte *******)param_1[1];
FUN_0c110e9c:
      }
      FUN_0c480378(unaff_r6[3]);
    } while (unaff_r4 != (byte *******)0x0);
    param_1 = unaff_r6 + 3;
code_r0x0c110e6e:
    FUN_0c110ddc(param_1);
    param_1 = (byte *******)*unaff_r5;
    break;
  case (byte *******)0x7e:
    goto FUN_0c110fa4;
  case (byte *******)0x7f:
    goto FUN_0c110e7c;
  case (byte *******)0x81:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *******)0x83:
    unaff_r4[7] = (byte ******)param_1;
    goto code_r0x0c11102c;
  case (byte *******)0x84:
    goto FUN_0c111004;
  case (byte *******)0x85:
    goto FUN_0c110ee0;
  case (byte *******)0x86:
    goto FUN_0c110ed8;
  case (byte *******)0x87:
    goto FUN_0c110ff4;
  case (byte *******)0x88:
    goto FUN_0c110fa0;
  case (byte *******)0x89:
    pppppppbVar2 = (byte *******)auStack_18;
    pppppppbVar5 = (byte *******)0xb;
    bVar19 = false;
    pppppppbVar9 = pppppppbStack_28;
    pppppppbVar16 = (byte *******)puStack_1c;
code_r0x0c110fd4:
    pppppppbVar11 = param_1;
    pppppppbVar6 = pppppppbVar16;
    if (bVar19 != bVar21) {
      param_1 = (byte *******)((uint)param_1 >> 0x10);
      pppppppbVar17 = pppppppbVar16;
      pppppppbVar18 = pppppppbVar2;
code_r0x0c110fd8:
      *(undefined4 *)((int)pppppppbVar18 + -4) = in_lr;
      *(byte ********)((int)pppppppbVar18 + -8) = pppppppbVar17;
      pppppppbVar5 = (byte *******)*param_1;
FUN_0c110fdc:
      if (pppppppbVar5 != (byte *******)0x0) {
page_pick:
        param_1 = (byte *******)FUN_0c110ddc(param_1,&UNK_0c090bec,pppppppbVar9);
      }
FUN_0c110fe4:
      return param_1;
    }
    goto code_r0x0c110fba;
  default:
    goto LAB_0c090bc4;
  }
  param_1 = (byte *******)FUN_0c07bbb2(param_1);
FUN_0c110e78:
  *unaff_r5 = (byte ******)0x0;
FUN_0c110e7c:
  return param_1;
}


