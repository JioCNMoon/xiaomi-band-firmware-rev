/* media_parse_uorb @ 0xc689468 */

/* WARNING: Possible PIC construction at 0x0c689484: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68948c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6894b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6894c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c689488) */
/* WARNING: Removing unreachable block (ram,0x0c6894b8) */
/* WARNING: Removing unreachable block (ram,0x0c689290) */
/* WARNING: Removing unreachable block (ram,0x0c68929e) */
/* WARNING: Removing unreachable block (ram,0x0c6892aa) */
/* WARNING: Removing unreachable block (ram,0x0c6892b8) */
/* WARNING: Removing unreachable block (ram,0x0c689472) */
/* WARNING: Removing unreachable block (ram,0x0c689478) */
/* WARNING: Removing unreachable block (ram,0x0c68947c) */
/* WARNING: Removing unreachable block (ram,0x0c689480) */
/* WARNING: Removing unreachable block (ram,0x0c6892c4) */
/* WARNING: Removing unreachable block (ram,0x0c6892cc) */
/* WARNING: Removing unreachable block (ram,0x0c68946a) */
/* WARNING: Removing unreachable block (ram,0x0c689470) */
/* WARNING: Removing unreachable block (ram,0x0c68948c) */

undefined4 media_parse_uorb(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  int in_r3;
  byte *pbVar9;
  byte *unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar10;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  int in_stack_00000034;
  int in_stack_00000044;
  undefined1 in_stack_0000004c;
  
  do {
    func_0x0c688ee4(unaff_r11,in_stack_00000014,in_stack_00000044 + in_r3);
    if ((in_stack_00000034 == 0) || ((unaff_r7 != 0 && (iVar3 = func_0x0c688af4(), iVar3 != 0)))) {
code_r0x0c689194:
      if (in_stack_00000010 << 0x1f < 0) {
        func_0x0c67f01c(in_stack_0000001c,0,0xd);
        *(int *)(unaff_r7 + 0x24) = in_stack_00000028;
        *(uint *)(unaff_r7 + 0x28) = unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x2c) = in_stack_0000000c;
        *(undefined4 *)(unaff_r7 + 0x30) = in_stack_00000018;
        *(int *)(unaff_r7 + 0x20) = in_stack_00000034;
        return 6;
      }
      if (in_stack_00000010 << 0x1c < 0) {
        if ((int)unaff_r9 < 0) {
          func_0x0c6894bc(*puRam0c6894d0);
          return *puRam0c6894dc;
        }
        iVar3 = 3;
      }
      else {
        if ((int)unaff_r9 < 0) {
          func_0x0c688fe8(in_stack_0000001c,in_stack_0000000c,in_stack_00000008);
          uVar4 = func_0x0c688fa4(in_stack_0000004c,in_stack_0000001c);
          iVar3 = *(int *)(in_stack_00000044 + (0x3fffffff - unaff_r9) * 4);
          piVar5 = (int *)(in_stack_00000044 + (0x3fffffff - unaff_r9) * 4);
          if (iVar3 != 0) {
            iVar3 = 0;
            piVar7 = piVar5;
            do {
              piVar7 = piVar7 + 1;
              iVar3 = iVar3 + 1;
            } while (*piVar7 != 0);
          }
          *(int **)(unaff_r7 + 0x34) = piVar5;
          *(int *)(unaff_r7 + 0x28) = iVar3;
          *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
          *(undefined4 *)(unaff_r7 + 0x30) = 4;
        }
        iVar3 = 3;
      }
code_r0x0c689234:
      func_0x0c67f068(in_stack_0000001c,0,0);
      func_0x0c67f068(in_stack_0000001c,0,1);
      func_0x0c67f01c(in_stack_0000001c,0,0xf);
      func_0x0c67f068(in_stack_0000001c,0,0xf);
      if (iVar3 == 2) {
        func_0x0c688ba4();
      }
      return 7;
    }
code_r0x0c689370:
    if (unaff_r5 == 0) {
      if ((unaff_r10 == 0) || (in_stack_00000010 << 0x1f < 0)) {
        iVar3 = func_0x0c67fbcc();
        if (iVar3 == 0) {
          return 8;
        }
        return 9;
      }
      iVar3 = 2;
      goto code_r0x0c689234;
    }
    while( true ) {
      unaff_r9 = 0;
      uVar10 = 0;
      pbVar9 = unaff_r4 + unaff_r5;
      do {
        unaff_r4 = pbVar9 + 1;
        uVar2 = (uint)*pbVar9;
        uVar1 = uVar10 & 0xff;
        uVar10 = uVar10 + 7;
        unaff_r9 = unaff_r9 | (uVar2 & 0x7f) << uVar1;
        pbVar9 = unaff_r4;
      } while ((int)(uVar2 << 0x18) < 0);
      if ((uVar10 < 0x20) && ((int)(uVar2 << 0x19) < 0)) {
        unaff_r9 = unaff_r9 | -(1 << (uVar10 & 0xff));
      }
      unaff_r5 = 0;
      uVar10 = 0;
      do {
        uVar2 = (uint)*pbVar9;
        uVar1 = uVar10 & 0xff;
        uVar10 = uVar10 + 7;
        unaff_r5 = unaff_r5 | (uVar2 & 0x7f) << uVar1;
        puVar8 = (undefined4 *)(uVar2 << 0x18);
        pbVar9 = pbVar9 + 1;
      } while ((int)puVar8 < 0);
      if ((0x1f < uVar10) || (-1 < (int)(uVar2 << 0x19))) break;
      puVar8 = (undefined4 *)-(1 << (uVar10 & 0xff));
      unaff_r5 = unaff_r5 | (uint)puVar8;
      if (unaff_r9 != 0) goto code_r0x0c68938e;
      unaff_r10 = 1;
    }
    if (unaff_r9 == 0) {
      unaff_r10 = 1;
      goto code_r0x0c689370;
    }
code_r0x0c68938e:
    if ((int)unaff_r9 < 1) {
      piVar5 = (int *)(in_stack_00000044 + (0x3fffffff - unaff_r9) * 4);
      iVar3 = *(int *)(in_stack_00000044 + (0x3fffffff - unaff_r9) * 4);
      if ((unaff_r7 == 0) || (in_stack_00000020 != 0)) {
        if (iVar3 == 0) goto code_r0x0c689194;
      }
      else {
        in_stack_00000034 = in_stack_00000028;
        while( true ) {
          if (iVar3 == 0) goto code_r0x0c689194;
          iVar3 = func_0x0c688af4();
          if (iVar3 != 0) break;
          piVar5 = piVar5 + 1;
          iVar3 = *piVar5;
        }
      }
      goto code_r0x0c689370;
    }
    if (unaff_r11 == 0xff) {
      in_r3 = 0;
    }
    else {
      switch(in_stack_00000024) {
      case 0:
      case 3:
        in_r3 = unaff_r9 * -4;
        break;
      default:
        uVar10 = 0xc689495;
        pcVar6 = (code *)func_0x0c12bd0c();
        do {
          *(uint *)((int)register0x00000054 + -4) = uVar10;
          *(undefined4 **)((int)register0x00000054 + -8) = puVar8;
          (*pcVar6)();
          func_0x0c12bd0c();
          func_0x0c688da8();
          uVar10 = 0xc6894ad;
          func_0x0c12bd0c();
          *(uint *)((int)register0x00000054 + -0xc) = uVar10;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
          *(undefined4 **)register0x00000054 = puVar8;
          pcVar6 = (code *)*puRam0c6894b8;
          uVar10 = 0xc6894b9;
          puVar8 = puRam0c6894b8;
        } while( true );
      case 2:
        in_r3 = unaff_r9 * -2;
        break;
      case 4:
        in_r3 = unaff_r9 * -8;
      }
    }
  } while( true );
}

