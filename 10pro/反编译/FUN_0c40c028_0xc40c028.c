// FUN_0c40c028 @ 0xc40c028  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c40bf58) overlaps instruction at (ram,0x0c40bf56)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c40c028(undefined4 param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  short *psVar14;
  short sVar15;
  undefined2 *puVar16;
  int unaff_r10;
  uint uVar17;
  ushort uVar18;
  undefined4 in_cr2;
  undefined8 in_d4;
  undefined8 unaff_d12;
  int iStack00000134;
  int iStack0000013c;
  int iStack00000144;
  int in_stack_0000016c;
  
  VectorHalvingAdd(in_d4,unaff_d12,1,0);
  puVar11 = *(undefined4 **)(*(int *)((param_2 >> 0x11) + 0x1c) + 4);
  uVar9 = puVar11[2];
  coprocessor_store(0,in_cr2,unaff_r10 + 0x30);
  if (0xd0 < (int)puVar11[1]) {
    iRam0c40c02c = 0x200cef44;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  func_0x0c4c86e0(uVar9,1,*(undefined4 *)((param_2 >> 0x11) + 0x14),*puVar11,param_1);
  iVar8 = 2;
  puVar11 = (undefined4 *)&stack0x00000174;
  puVar13 = (undefined4 *)&stack0x00000168;
  do {
    uVar4 = func_0x0c4c86e0(uVar9,iVar8);
    *puVar13 = uVar4;
    uVar4 = func_0x0c4c86e0(uVar9,iVar8 + 3);
    iVar8 = iVar8 + 1;
    *puVar11 = uVar4;
    puVar11 = puVar11 + 1;
    puVar13 = puVar13 + 1;
  } while (iVar8 != 5);
  uVar18 = 0;
  iVar8 = iRam0c40c02c + -0x1a0;
  do {
    if (*(char *)(iVar8 + 1) != '\0') {
      sVar15 = 0;
      uVar10 = *(uint *)(iVar8 + 4);
      do {
        sVar15 = sVar15 + 1;
        bVar1 = 9 < uVar10;
        uVar10 = uVar10 / 10;
      } while (bVar1);
      uVar18 = uVar18 + sVar15;
    }
    iVar8 = iVar8 + 0x68;
  } while (iRam0c40c02c != iVar8);
  uVar10 = 0;
  uVar17 = 0;
  iStack0000013c = 0;
  puVar12 = (undefined2 *)0x200cedaa;
  iStack00000144 = 0x2cd1af00;
  iStack00000134 = 0;
  do {
    if ((*(char *)((int)puVar12 + -5) != '\0') && (uVar17 < 3)) {
      uVar9 = *(undefined4 *)(&stack0x00000168 + uVar17 * 4);
      iVar8 = func_0x0c4c86e0(uVar9,0);
      if (iVar8 == 0) {
        if (uVar17 == 2) {
LAB_0c40bea2:
          iVar8 = in_stack_0000016c;
          if (in_stack_0000016c != 0) {
            iVar3 = func_0x0c3fb834();
            iVar5 = (iStack00000134 - iStack0000013c) / 2;
            if (iVar3 == 0) {
              func_0x0c4c9188(iVar8,2,iVar5,0xf);
            }
            else {
              func_0x0c4c9188(iVar8,2,-iVar5,0xf);
            }
          }
        }
      }
      else {
        if (uVar18 < 0xc) {
          uVar4 = 0x2010cef8;
        }
        else {
          uVar4 = 0x2010cee0;
        }
        func_0x0c3ff898(iVar8,uVar4,0xff,0);
        iVar3 = func_0x0c3fb834();
        if (iVar3 == 0) {
          func_0x0c4c8830(iVar8,1,0);
        }
        else {
          func_0x0c4c8830(iVar8,3,0);
        }
        func_0x0c4c8a70(iVar8,0xffffff,0);
        uVar7 = *(uint *)(puVar12 + -1);
        if (uVar7 == 0) {
          func_0x0c4c8d60(iVar8,0x2cbc09d8);
          func_0x0c4c8090(iVar8);
        }
        else {
          uVar6 = 99999;
          if (uVar7 < 100000) {
            uVar6 = uVar7;
          }
          func_0x0c4c8d60(iVar8,0x2cb75ab0,uVar6);
          func_0x0c4c8090(iVar8);
        }
        if (uVar17 == 0) {
                    /* WARNING: Read-only address (ram,0x0c40c02c) is FUN_0c506d60 */
          iStack00000134 = func_0x0c4c8100(iVar8);
          iVar8 = func_0x0c3fb834();
          if (iVar8 == 0) {
            func_0x0c4c9188(uVar9,1,*(undefined4 *)(iStack00000144 + 4),0xf);
          }
          else {
            func_0x0c4c9188(uVar9,3,0xfffffff5,0xf);
          }
          func_0x0c4c8420(uVar9,iStack00000134 + 0x28);
        }
        else {
                    /* WARNING: Read-only address (ram,0x0c40c02c) is FUN_0c506d60 */
          if (uVar17 != 1) {
            iStack0000013c = func_0x0c4c8100(iVar8);
            iVar8 = func_0x0c3fb834();
            if (iVar8 == 0) {
              func_0x0c4c9188(uVar9,3,*(int *)(iStack00000144 + 4) + -2,0xf);
            }
            else {
              func_0x0c4c9188(uVar9,1,0xd,0xf);
            }
            func_0x0c4c8420(uVar9,iStack0000013c + 0x28);
            goto LAB_0c40bea2;
          }
          iVar8 = func_0x0c4c8100(iVar8);
          func_0x0c4c8420(uVar9,iVar8 + 0x28);
        }
      }
      iVar8 = *(int *)(&stack0x00000174 + uVar17 * 4);
      if (iVar8 != 0) {
        func_0x0c4c9188(iVar8,1,0x14,*(undefined4 *)(iStack00000144 + 8));
      }
      uVar7 = uVar10 & 0xff;
      if ((int)uVar10 < 2) {
        iVar3 = func_0x0c4c86e0(iVar8,0);
        func_0x0c98ad78(iVar3,1);
        uVar9 = func_0x0c98e208(iVar3,0);
        uVar4 = func_0x0c40b3f0(uVar7);
        func_0x0c98abcc(iVar3,1,0,uVar4);
        if (*(int *)(puVar12 + -1) == 0) {
LAB_0c40c0ec:
          uVar7 = 0;
          do {
            uVar6 = uVar7 & 0xffff;
            uVar7 = uVar7 + 1;
            func_0x0c98e370(iVar3,uVar9,uVar6,0);
          } while (uVar7 != 0x30);
        }
        else {
LAB_0c40bf86:
          uVar7 = 0;
          puVar16 = puVar12;
          do {
            uVar6 = uVar7 & 0xffff;
            puVar16 = puVar16 + 1;
            uVar7 = uVar7 + 1;
            func_0x0c98e370(iVar3,uVar9,uVar6,*puVar16);
          } while (uVar7 != 0x30);
        }
LAB_0c40bfa6:
        func_0x0c98dfb0(iVar3);
      }
      else {
        uVar9 = func_0x0c4c86e0(uVar9,1);
        func_0x0c4c7fa0(uVar9,*(undefined4 *)(uVar10 * 4 + 0x2cd1af50));
        iVar3 = func_0x0c4c86e0(iVar8,0);
        cVar2 = cRam2010da84;
        if (uVar7 == *(byte *)(iVar3 + 0x18)) {
LAB_0c40bf52:
          cRam2010da84 = cVar2;
          func_0x0c98ad78(iVar3,1);
          uVar9 = func_0x0c98e208(iVar3,0);
          uVar4 = func_0x0c40b3f0(uVar7);
          func_0x0c98abcc(iVar3,1,0,uVar4);
          if (*(int *)(puVar12 + -1) == 0) {
            if (uVar10 != 2) goto LAB_0c40c0ec;
            uVar7 = 0;
            do {
              uVar6 = uVar7 & 0xffff;
              uVar7 = uVar7 + 1;
              func_0x0c98e370(iVar3,uVar9,uVar6,0);
            } while (uVar7 != 0x18);
          }
          else {
            if (uVar10 != 2) goto LAB_0c40bf86;
            sVar15 = 0;
            psVar14 = (short *)0x200cee7a;
            do {
              while (psVar14 = psVar14 + 1, *psVar14 == 0) {
                func_0x0c98e370(iVar3,uVar9,sVar15);
                sVar15 = sVar15 + 1;
                if (psVar14 == (short *)0x200ceeaa) goto LAB_0c40bfa6;
              }
              func_0x0c98e370(iVar3,uVar9,sVar15,100);
              sVar15 = sVar15 + 1;
            } while (psVar14 != (short *)0x200ceeaa);
          }
          goto LAB_0c40bfa6;
        }
        if (cRam2010da84 == '\0') {
          cRam2010da84 = 1;
          func_0x0c4c8de8();
          iVar3 = FUN_unresolved(iVar8,uVar7);
          func_0x0c4c9188(iVar3,9,0,0);
          func_0x0c98dfb0(iVar3);
          goto LAB_0c40bf52;
        }
      }
      uVar17 = uVar17 + 1 & 0xff;
    }
    uVar10 = uVar10 + 1;
    iStack00000144 = iStack00000144 + 0x10;
    puVar12 = puVar12 + 0x34;
    if (uVar10 == 4) {
      return;
    }
  } while( true );
}


