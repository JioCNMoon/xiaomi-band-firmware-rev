//  @ 0xc090b8c  (thumb)

/* WARNING: Instruction at (ram,0x0c111030) overlaps instruction at (ram,0x0c11102e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c11105c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c111068: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c111074: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c110fa6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c110f52: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c11106c) */
/* WARNING: Removing unreachable block (ram,0x0c111060) */
/* WARNING: Removing unreachable block (ram,0x0c111078) */
/* WARNING: Type propagation algorithm not settling */

byte ******* FUN_0c090b8c(byte *******param_1)

{
  undefined2 uVar1;
  byte *****pppppbVar2;
  byte *******pppppppbVar3;
  undefined2 *puVar4;
  byte ******ppppppbVar5;
  byte *******pppppppbVar6;
  undefined *puVar7;
  byte bVar8;
  byte *******pppppppbVar9;
  int iVar10;
  byte *******pppppppbVar11;
  byte *******pppppppbVar12;
  byte *******unaff_r4;
  byte *******unaff_r5;
  byte *******unaff_r6;
  byte *****pppppbVar13;
  byte *****pppppbVar14;
  byte *****pppppbVar15;
  byte *****pppppbVar16;
  byte *****pppppbVar17;
  byte *****pppppbVar18;
  byte *****unaff_r8;
  byte *unaff_r9;
  undefined2 *unaff_r11;
  byte *******pppppppbVar19;
  byte *****pppppbVar20;
  byte *****pppppbVar21;
  byte *****pppppbVar22;
  byte *****pppppbVar23;
  byte *****pppppbVar24;
  byte *****pppppbVar25;
  byte *******pppppppbVar26;
  byte *****pppppbVar27;
  byte *****pppppbVar28;
  byte *****pppppbVar29;
  byte *****pppppbVar30;
  byte *****pppppbVar31;
  byte *****pppppbVar32;
  byte *****pppppbVar33;
  byte *****pppppbVar34;
  byte *****pppppbVar35;
  byte *****pppppbVar36;
  byte *****pppppbVar37;
  byte *****pppppbVar38;
  undefined *in_lr;
  bool bVar39;
  bool bVar40;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr14;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 unaff_d13;
  byte *******pppppppbStack_48;
  byte ******in_stack_ffffffbc;
  ushort in_stack_ffffffc0;
  byte *****pppppbStack_28;
  byte *******pppppppbStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined1 auStack_18 [16];
  
  pppppppbVar6 = (byte *******)&pppppbStack_28;
  pppppbVar24 = (byte *****)&pppppbStack_28;
  pppppbVar38 = (byte *****)&pppppbStack_28;
  pppppbVar20 = (byte *****)&pppppbStack_28;
  pppppbVar28 = (byte *****)&pppppbStack_28;
  pppppbVar13 = (byte *****)&pppppbStack_28;
  if (-1 < (int)param_1) goto LAB_0c090bc4;
  if ((int)((int)param_1 + 0x8a) < 0 != SCARRY4((int)param_1,0x8a)) {
    if (-3000 < (int)param_1) {
LAB_0c090bc4:
      func_0x0c068350(&pppppbStack_28,0x20,0x2c6242be);
      pppppppbVar3 = (byte *******)swim_record(&pppppbStack_28);
      pppppppbVar6 = (byte *******)0x2c623be3;
      if (pppppppbVar3 != (byte *******)0x0) {
        pppppppbVar6 = pppppppbVar3;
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
    pppppppbVar3 = (byte *******)&pppppbStack_28;
    pppppbVar37 = (byte *****)&pppppbStack_28;
    pppppppbVar19 = (byte *******)&pppppbStack_28;
    pppppbVar33 = (byte *****)&pppppbStack_28;
    switch(pppppppbVar9) {
    case (byte *******)0x0:
      unaff_r4 = unaff_r4 + 1;
      param_1 = (byte *******)0xb;
      pppppppbVar3 = (byte *******)&pppppbStack_28;
      pppppppbVar19 = (byte *******)&pppppbStack_28;
      break;
    case (byte *******)0x1:
      goto code_r0x0c110e80;
    case (byte *******)0x2:
      goto code_r0x0c110bc4;
    case (byte *******)0x3:
      goto code_r0x0c111020;
    case (byte *******)0x4:
      break;
    case (byte *******)0x5:
      goto code_r0x0c110e9c;
    case (byte *******)0x6:
      goto code_r0x0c110e98;
    case (byte *******)0x7:
      goto code_r0x0c110e94;
    case (byte *******)0x8:
      goto code_r0x0c110e90;
    case (byte *******)0x9:
      goto code_r0x0c110e8c;
    case (byte *******)0xa:
      goto code_r0x0c110e88;
    case (byte *******)0xb:
      goto code_r0x0c110e84;
    case (byte *******)0xc:
      goto code_r0x0c111034;
    case (byte *******)0xd:
      goto code_r0x0c110e6e;
    case (byte *******)0xe:
      goto code_r0x0c110e78;
    default:
      goto LAB_0c090bc4;
    }
    goto code_r0x0c110ea4;
  }
  pppppppbVar9 = (byte *******)((int)param_1 + 0x8a);
  bVar39 = (int)((int)param_1 + 1) < 0;
  bVar40 = pppppppbVar9 == (byte *******)0x89;
  pppppppbVar11 = param_1;
  pppppppbVar12 = param_1;
  pppppbVar17 = (byte *****)&pppppbStack_28;
  pppppbVar18 = (byte *****)&pppppbStack_28;
  pppppbVar14 = (byte *****)&pppppbStack_28;
  pppppbVar15 = (byte *****)&pppppbStack_28;
  pppppbVar16 = (byte *****)&pppppbStack_28;
  pppppppbVar3 = (byte *******)&pppppbStack_28;
  pppppppbVar26 = (byte *******)&pppppbStack_28;
  pppppbVar27 = (byte *****)&pppppbStack_28;
  pppppbVar29 = (byte *****)&pppppbStack_28;
  pppppbVar30 = (byte *****)&pppppbStack_28;
  pppppbVar31 = (byte *****)&pppppbStack_28;
  pppppbVar32 = (byte *****)&pppppbStack_28;
  pppppbVar33 = (byte *****)&pppppbStack_28;
  pppppbVar34 = (byte *****)&pppppbStack_28;
  pppppbVar2 = (byte *****)&pppppbStack_28;
  pppppbVar35 = (byte *****)&pppppbStack_28;
  pppppbVar36 = (byte *****)&pppppbStack_28;
  pppppbVar37 = (byte *****)&pppppbStack_28;
  pppppbVar25 = (byte *****)&pppppbStack_28;
  pppppbVar21 = (byte *****)&pppppbStack_28;
  pppppbVar22 = (byte *****)&pppppbStack_28;
  pppppbVar23 = (byte *****)&pppppbStack_28;
  pppppppbVar19 = (byte *******)&pppppbStack_28;
  switch(pppppppbVar9) {
  case (byte *******)0x0:
    goto code_r0x0c110fc8;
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
code_r0x0c110bc4:
    *unaff_r11 = (short)param_1;
    if (((((uint)unaff_r9 & 0xff00) == 0x800) && (cRam200bc1f8 != '\0')) &&
       (puVar4 = (undefined2 *)func_0x0c10e820(10), puVar4 != (undefined2 *)0x0)) {
      puVar4[4] = (short)unaff_r9;
      *puVar4 = 0x502;
      func_0x0c1166b8();
      func_0x0c110210(uRam200bb7f8,12000);
      if (bRam200bbc30 == 0) {
        iVar10 = 0x200bbbec;
        for (bVar8 = 0; bVar8 < bRam200bbbed; bVar8 = bVar8 + 1) {
          if ((*(char *)(iVar10 + 5) == -0x40) && (*(char *)(iVar10 + 6) == '0')) {
            pppppbStack_28 = (byte *****)0x0;
            func_0x0c4349c0(&pppppppbStack_24,0,0x1c);
            uStack_20 = 3000;
            pppppbStack_28 = (byte *****)0x0;
            uVar1 = *(undefined2 *)unaff_r4;
            *unaff_r11 = 0x11;
            pppppppbStack_24 = (byte *******)&pppppbStack_28;
            pppppppbVar6 = (byte *******)func_0x0c44e4e4(uVar1,0x11,0);
            if (pppppppbVar6 != (byte *******)0x0) {
              return pppppppbVar6;
            }
            func_0x0c110210(uRam200bb7f8,12000);
            pppppppbVar6 = (byte *******)(uint)bRam200bbc30;
            *(undefined2 *)unaff_r5 = *(undefined2 *)unaff_r8;
            func_0x0c4349f0();
            return pppppppbVar6;
          }
          iVar10 = iVar10 + 5;
        }
      }
    }
    func_0x0c06b0e8(3,0x2c64d82c,0x2c64f040);
    return (byte *******)0x3;
  case (byte *******)0x3:
    goto code_r0x0c111018;
  case (byte *******)0xd:
    goto code_r0x0c110eb4;
  case (byte *******)0x11:
    goto code_r0x0c111010;
  case (byte *******)0x18:
    goto code_r0x0c110ea8;
  case (byte *******)0x19:
    goto code_r0x0c110ed4;
  case (byte *******)0x1a:
    goto code_r0x0c11100c;
  case (byte *******)0x1b:
    goto code_r0x0c110ebc;
  case (byte *******)0x1c:
    goto code_r0x0c110ff6;
  case (byte *******)0x1e:
    goto code_r0x0c110fec;
  case (byte *******)0x1f:
    goto code_r0x0c110fb8;
  case (byte *******)0x20:
    goto code_r0x0c110ee4;
  case (byte *******)0x21:
    VectorComplexMultiplyAccumulate(in_d2,in_d3,unaff_d13,0,2);
    break;
  case (byte *******)0x22:
    goto code_r0x0c110ec0;
  case (byte *******)0x23:
    goto code_r0x0c110eb8;
  case (byte *******)0x25:
    goto code_r0x0c110f90;
  case (byte *******)0x26:
    goto code_r0x0c110f8c;
  case (byte *******)0x27:
    goto code_r0x0c110e74;
  case (byte *******)0x28:
    VectorTableLookup(unaff_r8,unaff_r5,1);
    goto code_r0x0c110e74;
  case (byte *******)0x29:
    goto code_r0x0c110e78;
  case (byte *******)0x2c:
    goto code_r0x0c111020;
  case (byte *******)0x2d:
    goto code_r0x0c110fdc;
  case (byte *******)0x2e:
    goto code_r0x0c110fac;
  case (byte *******)0x2f:
    goto code_r0x0c110fe0;
  case (byte *******)0x30:
    goto code_r0x0c110f84;
  case (byte *******)0x31:
    goto code_r0x0c110ec4;
  case (byte *******)0x32:
    goto code_r0x0c110fc4;
  case (byte *******)0x36:
    goto code_r0x0c11101c;
  case (byte *******)0x3f:
    goto code_r0x0c110fcc;
  case (byte *******)0x43:
    goto code_r0x0c110fd8;
  case (byte *******)0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *******)0x62:
    if (bVar40) {
      param_1 = (byte *******)&pppppppbStack_24;
      goto code_r0x0c110f80;
    }
    unaff_r4 = (byte *******)0x0;
code_r0x0c110fcc:
    param_1 = unaff_r4;
    goto code_r0x0c110fac;
  case (byte *******)0x63:
    goto code_r0x0c110fc0;
  case (byte *******)0x64:
    goto code_r0x0c110fb4;
  case (byte *******)0x66:
    goto code_r0x0c110f88;
  case (byte *******)0x68:
    goto code_r0x0c110fe4;
  case (byte *******)0x6a:
    goto code_r0x0c110fd4;
  case (byte *******)0x6b:
    goto code_r0x0c111008;
  case (byte *******)0x6c:
    pppppppbVar6 = (byte *******)&pppppppbStack_48;
    pppppppbStack_48 = param_1;
code_r0x0c110fec:
    unaff_r5 = (byte *******)0x200bbc2a;
    pppppppbVar26 = pppppppbVar6;
code_r0x0c110ff0:
    unaff_r4 = (byte *******)(uint)*(byte *)unaff_r5;
    bVar40 = unaff_r4 == (byte *******)0x0;
    pppppbVar27 = (byte *****)pppppppbVar26;
code_r0x0c110ff4:
    pppppbVar28 = pppppbVar27;
    if (bVar40) {
      return unaff_r4;
    }
code_r0x0c110ff6:
    unaff_r9 = (byte *)0x200bbc1f;
    unaff_r6 = (byte *******)0x200a1968;
    pppppbVar29 = pppppbVar28;
code_r0x0c110ffc:
    unaff_r4 = (byte *******)(uint)*unaff_r9;
    pppppbVar30 = pppppbVar29;
code_r0x0c111000:
    unaff_r8 = (byte *****)(uint)*(byte *)unaff_r6;
    pppppbVar31 = pppppbVar30;
code_r0x0c111004:
    pppppbVar32 = pppppbVar31;
    if (unaff_r4 == (byte *******)0x1) {
      unaff_r4 = (byte *******)0x1;
      if (unaff_r8 == (byte *****)0x1) {
        iVar10 = func_0x0c10e568(0x410);
        if (iVar10 != 0) {
          uRam200bbd18 = 0x2a;
          puVar4 = (undefined2 *)func_0x0c10e820(0x18);
          if (puVar4 != (undefined2 *)0x0) {
            *puVar4 = 0x600;
            *(undefined1 *)(puVar4 + 4) = 6;
            func_0x0c1166b8();
            func_0x0c110210(pppppppbRam200bb7e8,12000);
            unaff_r4 = (byte *******)(uint)bRam200bbc30;
            if (unaff_r4 == (byte *******)0x0) {
              *unaff_r9 = bRam200bbc30;
              if (bRam200bbc16 != 0) goto code_r0x0c111008;
              unaff_r4 = (byte *******)func_0x0c110498(1);
            }
            goto code_r0x0c11100a;
          }
        }
        unaff_r4 = (byte *******)0x3;
      }
    }
    else {
code_r0x0c111008:
      unaff_r4 = (byte *******)0x0;
      pppppbVar31 = pppppbVar32;
    }
code_r0x0c11100a:
    param_1 = (byte *******)(uint)*(byte *)unaff_r6;
    pppppbVar33 = pppppbVar31;
code_r0x0c11100c:
    pppppbVar34 = pppppbVar33;
    if (param_1 == (byte *******)0x1) {
code_r0x0c111010:
      param_1 = (byte *******)(uint)bRam200bbc16;
      pppppbVar2 = pppppbVar34;
code_r0x0c111014:
      pppppbVar33 = pppppbVar2;
      pppppbVar35 = pppppbVar33;
      if (param_1 == (byte *******)0x1) {
code_r0x0c111018:
        pppppbVar36 = pppppbVar35;
        if (unaff_r4 != (byte *******)0x0) {
          return unaff_r4;
        }
code_r0x0c11101c:
        pppppppbVar9 = (byte *******)0x1f;
        param_1 = (byte *******)0x200bbd18;
        pppppbVar37 = pppppbVar36;
code_r0x0c111020:
        *(short *)param_1 = (short)pppppppbVar9;
        pppppppbVar6 = (byte *******)func_0x0c116790();
        pppppbVar38 = pppppbVar37;
        if (pppppppbVar6 != (byte *******)0x0) {
          return pppppppbVar6;
        }
code_r0x0c11102c:
        puVar7 = (undefined *)0x2ee0;
        param_1 = pppppppbRam200bb7e8;
        pppppbVar33 = pppppbVar38;
code_r0x0c111034:
        func_0x0c110210(param_1,puVar7);
        unaff_r4 = (byte *******)(uint)bRam200bbc30;
      }
    }
    if (unaff_r4 == (byte *******)0x0) {
      uRam200bbd18 = 1;
      unaff_r4 = (byte *******)func_0x0c44e440();
      if (unaff_r4 == (byte *******)0x0) {
        param_1 = (byte *******)0x200bb7ec;
        func_0x0c110210(uRam200bb7ec,12000);
        in_lr = &UNK_0c111061;
        pppppbVar18 = pppppbVar33;
        pppppbVar25 = pppppbVar33;
code_r0x0c110fd8:
        *(undefined **)((int)pppppbVar25 + -4) = in_lr;
        *(byte ******)((int)pppppbVar25 + -8) = pppppbVar18;
        pppppppbVar11 = (byte *******)*param_1;
code_r0x0c110fdc:
        if (pppppppbVar11 != (byte *******)0x0) {
code_r0x0c110fe0:
          param_1 = (byte *******)func_0x0c110ddc();
        }
code_r0x0c110fe4:
        return param_1;
      }
      func_0x0c06b0e8(3,0x2c64d887,unaff_r4);
    }
    return unaff_r4;
  case (byte *******)0x6d:
    goto code_r0x0c110ff0;
  case (byte *******)0x6e:
    goto code_r0x0c110fb0;
  case (byte *******)0x6f:
    goto code_r0x0c110ed0;
  case (byte *******)0x70:
    goto code_r0x0c110ffc;
  case (byte *******)0x71:
    goto code_r0x0c111014;
  case (byte *******)0x72:
code_r0x0c110f80:
    param_1 = (byte *******)func_0x0c454bb0(param_1);
code_r0x0c110f84:
    unaff_r6 = param_1;
    if (param_1 != (byte *******)0x0) {
      unaff_r4 = (byte *******)0xff;
code_r0x0c110fc8:
      param_1 = unaff_r4;
code_r0x0c110fac:
code_r0x0c110fb0:
      return param_1;
    }
code_r0x0c110f88:
    pppppppbVar11 = (byte *******)(uint)*(byte *)(unaff_r5 + 3);
    *(byte *)((int)unaff_r5 + 9) = (byte)param_1;
code_r0x0c110f8c:
    param_1 = (byte *******)((int)pppppppbVar11 + 1);
code_r0x0c110f90:
code_r0x0c110f94:
    *(byte *)(unaff_r5 + 3) = (byte)param_1;
    pppppppbVar11 = (byte *******)func_0x0c44e7e0();
    bVar40 = pppppppbVar11 == (byte *******)0xd;
    break;
  case (byte *******)0x73:
    goto code_r0x0c110f94;
  case (byte *******)0x74:
    goto code_r0x0c110edc;
  case (byte *******)0x75:
    pppppppbVar19 = (byte *******)&pppppppbStack_48;
    pppppppbVar3 = (byte *******)&pppppppbStack_48;
    if (cRam200bbcef == '\x01') {
      cRam200bbcef = '\0';
    }
    if ((cRam200bbce5 == '\x01') && (cRam200bbce8 == '\0')) {
      return (byte *******)0x0;
    }
    iVar10 = func_0x0c454bb0(&stack0xffffffbc);
    if (iVar10 != 0) {
      return (byte *******)0xff;
    }
    uRam200bbcea = 1;
    cRam200bbcf0 = cRam200bbcf0 + '\x01';
    sRam200bbcfc = sRam200bbcfc + 1;
    iVar10 = func_0x0c44e7e0(0,&UNK_0c18da45,&stack0xffffffbc);
    if ((cRam200bbcee == '\0') && (iVar10 != 0xd)) {
      cRam200bbd04 = cRam200bbcee;
      sRam200bbd00 = sRam200bbd00 + 1;
      sRam200bbd02 = sRam200bbd02 + 1;
code_r0x0c110f40:
      unaff_r4 = (byte *******)0xff;
    }
    else {
      iVar10 = func_0x0c10fcfc(in_stack_ffffffbc);
      if (iVar10 != 0) goto code_r0x0c110f40;
      unaff_r4 = (byte *******)(uint)in_stack_ffffffc0;
    }
    param_1 = (byte *******)&stack0xffffffbc;
    in_lr = &UNK_0c110f57;
    goto code_r0x0c110ea4;
  case (byte *******)0x76:
    goto code_r0x0c110fbc;
  case (byte *******)0x77:
    break;
  case (byte *******)0x78:
    goto code_r0x0c111000;
  case (byte *******)0x79:
    coprocessor_function2(0,7,0,in_cr14,in_cr4,in_cr6);
    goto code_r0x0c110ecc;
  case (byte *******)0x7a:
    goto code_r0x0c110eb0;
  case (byte *******)0x7c:
    goto code_r0x0c110ecc;
  case (byte *******)0x7d:
    func_0x0c480378(*param_1);
    func_0x0c110ddc(*unaff_r5);
    while( true ) {
      unaff_r6 = (byte *******)*unaff_r5;
      func_0x0c476708(unaff_r6[3]);
      ppppppbVar5 = unaff_r6[2];
      if (ppppppbVar5 == (byte ******)0x0) {
        unaff_r4 = (byte *******)0x0;
code_r0x0c110e90:
      }
      else {
        unaff_r8 = *ppppppbVar5;
        unaff_r6[2] = (byte ******)ppppppbVar5[1];
        func_0x0c07bbb2();
        unaff_r4 = (byte *******)0x1;
      }
      param_1 = (byte *******)unaff_r6[2];
      while (param_1 != (byte *******)0x0) {
        param_1 = (byte *******)param_1[1];
code_r0x0c110e94:
      }
      func_0x0c480378(unaff_r6[3]);
      if (unaff_r4 == (byte *******)0x0) break;
code_r0x0c110e80:
      param_1 = (byte *******)*unaff_r8;
code_r0x0c110e84:
      *(short *)(unaff_r8 + 1) = (short)unaff_r9;
code_r0x0c110e88:
      func_0x0c480384(param_1);
code_r0x0c110e8c:
    }
    unaff_r6 = (byte *******)*unaff_r5;
    do {
      func_0x0c476708(unaff_r6[3]);
      if (unaff_r6[2] == (byte ******)0x0) {
        unaff_r4 = (byte *******)0x0;
code_r0x0c110e98:
      }
      else {
        unaff_r4 = (byte *******)0x1;
        unaff_r6[2] = (byte ******)unaff_r6[2][1];
        func_0x0c07bbb2();
      }
      param_1 = (byte *******)unaff_r6[2];
      while (param_1 != (byte *******)0x0) {
        param_1 = (byte *******)param_1[1];
code_r0x0c110e9c:
      }
      func_0x0c480378(unaff_r6[3]);
    } while (unaff_r4 != (byte *******)0x0);
    param_1 = unaff_r6 + 3;
code_r0x0c110e6e:
    func_0x0c110ddc(param_1);
    param_1 = (byte *******)*unaff_r5;
code_r0x0c110e74:
    param_1 = (byte *******)func_0x0c07bbb2(param_1);
code_r0x0c110e78:
    *unaff_r5 = (byte ******)0x0;
code_r0x0c110e7c:
    return param_1;
  case (byte *******)0x7e:
    goto code_r0x0c110fa4;
  case (byte *******)0x7f:
    goto code_r0x0c110e7c;
  case (byte *******)0x81:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *******)0x83:
    unaff_r4[7] = (byte ******)param_1;
    goto code_r0x0c11102c;
  case (byte *******)0x84:
    goto code_r0x0c111004;
  case (byte *******)0x85:
    goto code_r0x0c110ee0;
  case (byte *******)0x86:
    goto code_r0x0c110ed8;
  case (byte *******)0x87:
    goto code_r0x0c110ff4;
  case (byte *******)0x88:
    goto code_r0x0c110fa0;
  case (byte *******)0x89:
    pppppbVar24 = (byte *****)auStack_18;
    pppppppbVar11 = (byte *******)0xb;
    bVar39 = false;
    unaff_r5 = pppppppbStack_24;
    pppppbVar17 = (byte *****)puStack_1c;
code_r0x0c110fd4:
    pppppppbVar6 = param_1;
    pppppbVar13 = pppppbVar17;
    pppppbVar20 = pppppbVar24;
    if (bVar39 == SBORROW4((int)pppppppbVar9,0x89)) goto code_r0x0c110fba;
    param_1 = (byte *******)((uint)param_1 >> 0x10);
    pppppbVar18 = pppppbVar17;
    pppppbVar25 = pppppbVar24;
    goto code_r0x0c110fd8;
  default:
    goto LAB_0c090bc4;
  }
  param_1 = pppppppbStack_24;
  unaff_r4 = pppppppbVar11;
  if (bVar40) {
code_r0x0c110fb4:
    param_1 = (byte *******)func_0x0c10fcfc(param_1);
code_r0x0c110fb8:
    pppppppbVar6 = (byte *******)(uStack_20 & 0xffff);
    pppppppbVar11 = param_1;
code_r0x0c110fba:
    param_1 = (byte *******)((uint)pppppppbVar11 | (uint)pppppppbVar6);
    pppppbVar14 = pppppbVar13;
    pppppbVar21 = pppppbVar20;
code_r0x0c110fbc:
    unaff_r4 = (byte *******)((uint)param_1 & 0xffff);
    bVar40 = unaff_r4 == (byte *******)0x0;
    pppppbVar15 = pppppbVar14;
    pppppbVar22 = pppppbVar21;
code_r0x0c110fc0:
    pppppbVar16 = pppppbVar15;
    pppppbVar23 = pppppbVar22;
    if (!bVar40) {
      unaff_r4 = (byte *******)0xff;
    }
code_r0x0c110fc4:
    pppppppbVar3 = (byte *******)pppppbVar16;
    pppppppbVar19 = (byte *******)pppppbVar23;
  }
  else {
code_r0x0c110fa0:
    *(byte *)((int)unaff_r5 + 3) = (byte)unaff_r6;
    *(byte *)((int)unaff_r5 + 0xb) = (byte)unaff_r6;
    pppppppbVar3 = (byte *******)&pppppbStack_28;
    pppppppbVar19 = (byte *******)&pppppbStack_28;
  }
code_r0x0c110fa4:
  param_1 = (byte *******)((int)pppppppbVar3 + 4);
  in_lr = &UNK_0c110fab;
code_r0x0c110ea4:
  *(undefined **)((int)pppppppbVar19 + -4) = in_lr;
  *(byte ********)((int)pppppppbVar19 + -8) = pppppppbVar3;
  *(byte ********)((int)pppppppbVar19 + -0xc) = unaff_r5;
  *(byte ********)((int)pppppppbVar19 + -0x10) = unaff_r4;
code_r0x0c110ea8:
  func_0x0c110ddc();
  pppppppbVar11 = (byte *******)0x200bcc08;
  unaff_r5 = param_1;
code_r0x0c110eb0:
  unaff_r4 = (byte *******)*pppppppbVar11;
  param_1 = (byte *******)unaff_r4[3];
code_r0x0c110eb4:
  func_0x0c476708(param_1);
code_r0x0c110eb8:
  param_1 = (byte *******)unaff_r4[2];
  if (param_1 != (byte *******)0x0) {
code_r0x0c110ebc:
    pppppppbVar9 = (byte *******)*param_1;
    pppppppbVar12 = (byte *******)param_1[1];
code_r0x0c110ec0:
    pppppppbVar11 = param_1;
    if (unaff_r5 == pppppppbVar9) {
code_r0x0c110ec4:
      unaff_r4[2] = (byte ******)pppppppbVar12;
    }
    else {
code_r0x0c110ed4:
      do {
        param_1 = (byte *******)pppppppbVar11[1];
        bVar40 = param_1 == (byte *******)0x0;
code_r0x0c110ed8:
        pppppppbVar12 = pppppppbVar11;
        if (bVar40) goto code_r0x0c110eda;
code_r0x0c110ecc:
        bVar40 = unaff_r5 == (byte *******)*param_1;
code_r0x0c110ed0:
        pppppppbVar11 = param_1;
      } while (!bVar40);
      pppppppbVar9 = (byte *******)param_1[1];
code_r0x0c110ee4:
      pppppppbVar12[1] = (byte ******)pppppppbVar9;
    }
    func_0x0c07bbb2();
  }
code_r0x0c110eda:
  param_1 = (byte *******)unaff_r4[3];
code_r0x0c110edc:
  param_1 = (byte *******)func_0x0c480378(param_1);
code_r0x0c110ee0:
  return param_1;
}


