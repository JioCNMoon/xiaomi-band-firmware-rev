// FUN_0c120e10 @ 0xc120e10  (thumb)

/* WARNING: Instruction at (ram,0x0c120dee) overlaps instruction at (ram,0x0c120dec)
    */
/* WARNING: Removing unreachable block (ram,0x0c120dee) */
/* WARNING: Removing unreachable block (ram,0x0c121162) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c120e10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  char in_NG;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  
  if (in_NG != '\0') goto LAB_0c120d44;
  unaff_r4 = (int *)0xa;
  unaff_r7 = (unaff_r5 - (unaff_r6 + 0x3c)) + 0xee;
  coprocessor_function2(0xc,0xf,3,in_cr2,in_cr1,in_cr4);
  do {
    func_0x0c4349f0(unaff_r7 + 0x34,unaff_r7 + 0x18,4);
    *(char *)(unaff_r7 + 0x38) = (char)unaff_r10;
    func_0x0c4349f0(unaff_r7 + 0x39,unaff_r9,unaff_r10);
    FUN_0c110cc0(unaff_r7 + 0x34,unaff_r10 + 5,unaff_r7 + 0x74,0x800);
    *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0x12);
    on_item_scroll_end(unaff_r7 + 0x74);
    uVar8 = *(uint *)(unaff_r7 + 8);
    if (((uVar8 < 2) || (*(char *)(unaff_r7 + 0x72 + uVar8) != -0x70)) ||
       (*(char *)(unaff_r7 + 0x73 + uVar8) != '\0')) {
      media_data_get_song_memory(0,unaff_r8);
    }
    else {
      *(undefined4 *)(unaff_r7 + 8) = 0;
      func_0x0c4349c0(unaff_r7 + 0x34,0,0x40);
      func_0x0c4349c0(unaff_r7 + 0x74,*(undefined4 *)(unaff_r7 + 8),300);
      *(undefined2 *)(unaff_r7 + 0x12) = 300;
      FUN_0c110cc0(unaff_r7 + 0x1c,5,unaff_r7 + 0x74,0x800);
      uVar8 = (uint)*(ushort *)(unaff_r7 + 0x12);
      if (((uVar8 < 2) || (*(char *)(unaff_r7 + 0x72 + uVar8) != -0x70)) ||
         (*(char *)(unaff_r7 + 0x73 + uVar8) != '\0')) {
        cVar4 = *(char *)((int)unaff_r4 + 9);
        if (cVar4 != '\0') {
          cVar4 = '\0';
        }
      }
      else {
        *(undefined2 *)(unaff_r7 + 0x10) = 0x8fdf;
        for (iVar7 = 0; iVar7 < (int)(uVar8 - 2); iVar7 = iVar7 + 1) {
          iVar6 = FUN_0c06674e(unaff_r7 + 0x74 + iVar7,unaff_r7 + 0x10,2);
          if (iVar6 == 0) {
            cVar4 = *(char *)(unaff_r7 + 0x76 + iVar7);
            goto LAB_0c120f4c;
          }
        }
        cVar4 = '\0';
      }
LAB_0c120f4c:
      media_data_get_song_memory(cVar4,unaff_r8);
      FUN_0c110cc0(_FUN_0c121298,5,unaff_r7 + 0x74,0x800);
    }
    FUN_0c070790(unaff_r9);
    while( true ) {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r5 == 4) {
        cVar4 = *(char *)(unaff_r7 + 0x17);
        cVar1 = *(char *)(unaff_r7 + 0x16);
        cVar2 = *(char *)(unaff_r7 + 0x14);
        cVar3 = *(char *)(unaff_r7 + 0x15);
        FUN_0c06b0e8(4,0x2c651bb8,0x2c6537ee,cRam200bd0d0);
        if ((*(char *)((int)unaff_r4 + 9) == '\0') &&
           ((((cVar3 != cRam200bd0d0 && (cRam200bd0d0 != '\0')) ||
             (((cVar1 != cRam200bd0d1 && (cRam200bd0d1 != '\0')) ||
              ((cVar2 != cRam200bd0cf && (cRam200bd0cf != '\0')))))) ||
            ((cVar4 != cRam200bd0d2 && (cRam200bd0d2 != '\0')))))) {
          piVar5 = (int *)FUN_0c071170(0xc);
          if (piVar5 != (int *)0x0) {
            iVar7 = *unaff_r4;
            *piVar5 = 0;
            piVar5[2] = iVar7;
            *(undefined2 *)(piVar5 + 1) = 0;
          }
          iVar7 = FUN_0c11f9fc(0x200bd17c,0xd,piVar5);
          if (iVar7 < 0) {
            if (*piVar5 != 0) {
              FUN_0c070790();
              *piVar5 = 0;
            }
            FUN_0c070790(piVar5);
          }
        }
        FUN_0c110cc0(uRam0c120e14,5,_FUN_0c120e10,0x800);
        func_0x0c4349c0(_FUN_0c120e10,0,0xff);
        if ((*unaff_r4 != 7) || (*(char *)((int)unaff_r4 + 9) == '\0')) {
          FUN_0c110834(0);
        }
        return;
      }
      param_3 = 0x40;
      param_2 = 0;
LAB_0c120d44:
      func_0x0c4349c0(unaff_r7 + 0x34,param_2,param_3);
      unaff_r8 = **(undefined4 **)(unaff_r7 + 0xc);
      *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
      iVar7 = func_0x0c434888(unaff_r8);
      unaff_r10 = (uint)(iVar7 << 0x17) >> 0x18;
      unaff_r9 = FUN_0c2c8974(unaff_r8,0);
      if (unaff_r9 != 0) break;
      FUN_0c06b0e8(3,0x2c64fef1,0x2c6537ee,0x2c651baf);
    }
  } while( true );
}


