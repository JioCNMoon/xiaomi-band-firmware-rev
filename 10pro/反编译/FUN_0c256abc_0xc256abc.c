// FUN_0c256abc @ 0xc256abc  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c316b6c) overlaps instruction at (ram,0x0c316b6a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: stack */

int * FUN_0c256abc(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  int *piVar7;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int *unaff_r8;
  undefined *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  uint *puVar15;
  bool bVar16;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr15;
  longlong lVar17;
  longlong lVar18;
  undefined1 auStack_b4 [8];
  undefined1 auStack_ac [4];
  undefined *puStack_a8;
  undefined *puStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined1 auStack_20 [4];
  int *piStack_1c;
  int iStack_8;
  undefined4 uStack_4;
  
  puVar12 = (undefined4 *)auStack_20;
  puVar8 = auStack_20;
  param_2 = param_2 & 0xffff;
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    return (int *)0x1;
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x10d) << 0x1d) < 0) {
    return (int *)0x8;
  }
  piVar1 = &iStack_8;
  if (0x271f < param_2) {
    if (param_2 == 0x4e24) {
      param_1[0x39] = param_3;
    }
    else if (param_2 < 0x4e25) {
      if (param_2 != 0x4e21) goto LAB_0c256b40;
      param_1[0x11] = param_3;
    }
    else if (param_2 == 0x4e2e) {
      param_1[0x13] = param_3;
    }
    else if (1 < param_2 - 0x7539) goto LAB_0c256b40;
    goto LAB_0c256b32;
  }
  piStack_1c = piVar1;
  iStack_8 = param_3;
  uStack_4 = param_4;
  if (0x2711 < param_2) {
    puVar5 = (undefined *)(param_2 - 0x2712);
    bVar16 = (int)(param_2 - 0x271f) < 0;
    puVar4 = &UNK_0c256b58;
    puVar9 = auStack_20;
    puVar10 = auStack_20;
    puVar11 = auStack_20;
    puVar13 = (undefined4 *)auStack_20;
    puVar14 = auStack_20;
    puVar15 = (uint *)auStack_20;
    switch(puVar5) {
    case (undefined *)0x1:
    case (undefined *)0x2:
    case (undefined *)0x4:
    case (undefined *)0x5:
    case (undefined *)0x6:
    case (undefined *)0x7:
    case (undefined *)0x8:
    case (undefined *)0xb:
    case (undefined *)0xc:
      do {
        if (bVar16) {
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
          halt_baddata();
        }
        if ((int)param_1 + -0xb5 < 0) {
          func_0x0c130d20();
          return unaff_r5;
        }
        if ((int)param_1 + -0xb5 < 0) {
          coprocessor_moveto2(0xc,0xb,0xc256b58,param_1,in_cr3);
          if (((int)piVar1 >> 1) + -0xd0 < 0) {
            coprocessor_function2(1,7,0,in_cr15,in_cr1,in_cr4);
          }
          else {
            do {
              piVar7 = (int *)((int)unaff_r5 >> 1);
              if (piVar7 < (int *)0xd0) {
                func_0x0c130ab8();
                func_0x0c31357c();
                func_0x0c4c8980(&stack0x00000004,0,0x21);
                func_0x0c4c85b0();
                func_0x0c317178();
                func_0x0c130ab8(piVar7 + 0x30,&stack0x00000004,0x40);
                func_0x0c4c85b0();
                func_0x0c317178();
                func_0x0c130ab8(piVar7 + 0x40,&stack0x00000004,0x40);
                iVar2 = func_0x0c313564(0x2cb5d41c,&stack0x00000004);
                if (iVar2 < 0) {
                  func_0x0c130d20(4,0x2cb5d430,0x2cd0104c,0x4a);
                  func_0x0c130ab8(&stack0x00000004,0x2cb42b40,0x20);
                }
                func_0x0c3135e4(&piStack_1c,0x20);
                piVar1 = piVar7 + 8;
                func_0x0c130ab8(piVar1,&stack0x00000004);
                func_0x0c130a40(piVar1,0x2cbc09d8,0x20);
                func_0x0c130a40(piVar1,&piStack_1c,0x20);
                uVar3 = func_0x0c3135a4(0x2cb5d44c);
                iVar2 = func_0x0c130c74(uVar3,0x2f);
                func_0x0c130ab8(piVar7 + 0x10,iVar2 + 1,0x20);
                ssh(uVar3);
                func_0x0c130ab8(piVar7,0x2cb3ec40,0x20);
                func_0x0c130ab8(piVar7 + 0x20,0x2cbf28f0,0x20);
                return (int *)0x0;
              }
              if (piVar7 < (int *)0xb5) {
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
                halt_baddata();
              }
            } while (piVar7 < (int *)0xb5);
            if (piVar7 < (int *)0xb5) {
              func_0x0c130d20(3,0x2cb5d3cc,0x2cd0106c,0x81);
              return unaff_r5;
            }
            if (piVar7 < (int *)0xb5) {
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
              halt_baddata();
            }
code_r0x0c316ae8:
            puStack_30 = puVar5;
            piStack_2c = piVar7;
            puStack_28 = auStack_20;
            rotateY(0x2cb5d474);
            func_0x0c12a810(0x2cb5d4a4,param_1 + 0x18);
            func_0x0c12a810(0x2cb5d4b8,param_1 + 0x40);
            func_0x0c12a810(0x2cb5d4cc,param_1 + 0x10);
            piVar1 = param_1 + 0x28;
code_r0x0c316b16:
            func_0x0c12a810(0x2cb5d4e0,piVar1);
            func_0x0c12a810(0x2cb5d4f4,param_1);
            func_0x0c12a810(0x2cb5d508,param_1 + 0x20);
            piVar1 = param_1 + 8;
          }
          goto code_r0x0c316b32;
        }
        piVar7 = param_1;
        if ((int)param_1 + -0xb5 < 0) goto code_r0x0c316ae8;
        if ((int)param_1 + -0xb5 < 0) goto code_r0x0c316b16;
        bVar16 = (int)param_1 + -0xb5 < 0;
      } while (bVar16);
      if (-1 < (int)param_1 + -0xb5) {
        *(undefined1 **)(param_2 - 0x2706) = auStack_20;
code_r0x0c316b62:
        puStack_30 = puVar5;
        piStack_2c = param_1;
        puStack_28 = auStack_20;
        FUN_0c195de8(param_1 + 0x1be);
        func_0x0c1a6ad8(param_1 + 0x1c0);
        func_0x0c1a6d58(param_1 + 0x216);
        func_0x0c18c208(param_1 + 0x24e);
        piVar1 = (int *)FUN_0c192514(param_1 + 0x29e);
        return piVar1;
      }
      if ((int)param_1 + -0xb5 < 0) {
        puVar4 = unaff_r9;
        if ((int)param_1 + -0xb5 < 0) goto code_r0x0c316b62;
      }
      else {
        puVar4 = (undefined *)0x0;
        puVar12 = (undefined4 *)auStack_b4;
        unaff_r6 = param_1 + 0x1c0;
        unaff_r5 = param_1 + 0x216;
        puVar8 = auStack_ac;
        puStack_a8 = &UNK_0c256b58;
        piVar7 = param_1 + 0x24e;
        func_0x0c1a5e4c(unaff_r6);
        func_0x0c1a6bc8(unaff_r5);
        unaff_r10 = param_1 + 0x1be;
        unaff_r8 = piVar1;
        unaff_r11 = piVar7;
      }
      FUN_0c18c1e0(piVar7);
      FUN_0c1924c4(param_1 + 0x29e);
      *puVar12 = puVar4;
      func_0x0c18c230(unaff_r11,&UNK_0c252541,param_1 + 0x29e,puVar4);
      puVar5 = puVar4;
      puVar9 = puVar8;
      unaff_r9 = puVar4;
      puVar13 = puVar12;
    case (undefined *)0xd:
      func_0x0c1a6bd8(unaff_r5,unaff_r9,puVar4,puVar5);
      puVar10 = puVar9;
      puVar14 = (undefined1 *)puVar13;
    case (undefined *)0x3:
      func_0x0c1a5f00(unaff_r5,&UNK_0c24c439,unaff_r11);
      puVar11 = puVar10;
      puVar15 = (uint *)puVar14;
    case (undefined *)0x0:
      func_0x0c1a5ef0(unaff_r5,unaff_r9);
      func_0x0c1a68b4(unaff_r6,unaff_r5);
      func_0x0c195c2c(unaff_r10);
      piVar1 = (int *)func_0x0c195c40(unaff_r10,unaff_r8,*(undefined4 *)(puVar11 + 4),unaff_r9);
      if (piVar1 != (int *)0x0) {
        *puVar15 = (uint)unaff_r8;
        puVar15[1] = (uint)piVar1;
        func_0x0c130d20(3,0x2cb5d560,0x2cd0115c,0x66);
        return piVar1;
      }
      *puVar15 = 0;
      func_0x0c1a5f10(unaff_r6,unaff_r10,0xc255d75,0xc255d01);
      func_0x0c1a6098(unaff_r6,unaff_r8);
      lVar17 = func_0x0c313660();
      while( true ) {
        piVar1 = (int *)func_0x0c1a6344(unaff_r6);
        if (piVar1 == (int *)0x0) {
          return (int *)0x0;
        }
        lVar18 = func_0x0c313660();
        uVar6 = (uint)((ulonglong)(lVar18 - lVar17) >> 0x20);
        bVar16 = 10000 < (uint)(lVar18 - lVar17);
        if (uVar6 != 0 || uVar6 < bVar16) break;
        if (((uint)piVar1 & 0xffffff7f) != 0xffff9700) {
          func_0x0c19336c(piVar1,puVar11 + 8,0x80);
          *puVar15 = -(int)piVar1;
          puVar15[1] = (uint)(puVar11 + 8);
          func_0x0c130d20(3,0x2cb5d5b4,0x2cd01140,0x49);
          if (-1 < (int)piVar1) {
            return piVar1;
          }
          goto code_r0x0c316cd2;
        }
        func_0x0c135d0c(1000,uVar6 - !bVar16);
      }
      *puVar15 = 10000;
      func_0x0c130d20(3,0x2cb5d588,0x2cd01140,0x3c);
      piVar1 = (int *)0xffffff92;
code_r0x0c316cd2:
      *puVar15 = (uint)piVar1;
      func_0x0c130d20(3,0x2cb5d5e0,0x2cd0115c,0x6f);
      return piVar1;
    case (undefined *)0x9:
    case (undefined *)0xa:
code_r0x0c316b32:
      func_0x0c12a810(0x2cb5d51c,piVar1);
      piVar1 = (int *)rotateY(0x2cb5d530);
      return piVar1;
    }
    goto LAB_0c256b40;
  }
  if ((param_2 - 3 & 0xffff) < 0xe) {
    switch(param_2) {
    case 3:
      *(byte *)((int)param_1 + 0x10d) =
           *(byte *)((int)param_1 + 0x10d) & 0xfe | (byte)((uint)(param_3 << 0x1e) >> 0x1f);
      break;
    default:
      goto LAB_0c256b40;
    case 6:
      param_1[0x36] = param_3;
      break;
    case 7:
      param_1[0x37] = param_3;
      break;
    case 8:
      break;
    case 0xd:
      param_1[0x38] = param_3;
      break;
    case 0x10:
      if (param_3 < 1) {
        param_3 = 100;
      }
      iVar2 = func_0x0c26d2d4(param_3);
      param_1[0x40] = iVar2;
    }
LAB_0c256b32:
    piVar1 = (int *)0x0;
  }
  else {
LAB_0c256b40:
    piVar1 = (int *)0x6;
  }
  return piVar1;
}


