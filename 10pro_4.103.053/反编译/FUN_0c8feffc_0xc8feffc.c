// FUN_0c8feffc @ 0xc8feffc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c8a6718) */

void FUN_0c8feffc(char *param_1)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  int unaff_r4;
  uint uVar6;
  uint uVar7;
  int unaff_r5;
  ushort *puVar8;
  int *piVar9;
  int *piVar10;
  undefined1 auStack_f0 [8];
  undefined1 uStack_e8;
  char *pcStack_a0;
  
  if (*param_1 != '\0') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x114);
  if (*pcVar5 == '\x02') {
    if (pcVar5[1] == '\0') {
      if (pcVar5[0x10] != '\x01') {
        FUN_0ca4ef40(6,0,0x2ccd6998,0x2ccd64ec);
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccd6958,0x2ccd64ec);
      iVar4 = FUN_0c8fcb78();
      if (iVar4 != 0) {
        FUN_0ca4ef40(4,0,0x2ccc3fe0,0x2ccc3704);
        return;
      }
      if (cRam20116d0c == '\0') {
        iVar4 = FUN_0ca53f70(0x2cbcdc4c);
        if (iVar4 == 0) {
          FUN_0ca4ef40(6,0,0x2ccc400c,0x2ccc3704);
          FUN_0ca2a488(0x2cbcdc4c);
        }
        FUN_0ca4ef40(6,0,0x2ccc4030,0x2ccc3704);
        uRam20116d14 = 0x2ccc4050;
        uRam20116d0e = 0;
        uRam20116d10 = 0x2ccd683c;
        FUN_0c8f1664();
        uVar3 = uRam20116d88;
        FUN_0c280a18(0x20116e38);
        FUN_0c2789f0(uRam20116d00);
        FUN_0c280bc0(0x20116e38,&UNK_0c8a58d1,86400000,0);
        iVar4 = FUN_0c8a4fe8(uVar3);
        if (iVar4 != 0) {
          FUN_0c8a522c(uVar3);
          FUN_0c8fa5b8();
          uRam20116eb9 = 1;
          uRam20116ea0 = FUN_0ca4fa14(0);
          uRam20116ea8 = FUN_0c8fadf4();
          uRam20116eb8 = uVar3;
        }
        uRam20116d0d = 4;
        cRam20116d0c = 1;
        uRam20116d18 = 0;
        FUN_0c280bc0(0x20116d20,&UNK_0c8a5361);
        return;
      }
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x23e,0);
  }
  FUN_0ca3dfe4(0x2ccd6538,0x23f,0);
  *(undefined2 *)(&stack0xfffffff0 + (int)pcVar5) = 0;
  *(undefined4 *)(unaff_r5 + 0x4c) = 0;
  if (SBORROW4(unaff_r4,0xcd)) {
    func_0x0c596e18(&stack0xfffffff4,unaff_r4,0x2c);
    (*pcRam200eae94)(&stack0xfffffff4);
    return;
  }
  cVar1 = **(char **)(pcVar5 + 0x14);
  if (cVar1 != '\0') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec,0x2ce052e8,cVar1);
    return;
  }
  pcVar5 = *(char **)(*(char **)(pcVar5 + 0x14) + 0x114);
  if (*pcVar5 == '\x02') {
    if (pcVar5[1] == 'P') {
      if (pcVar5[0x10] == '\x02') {
        FUN_0ca4ef40(6,0,0x2ccd69c0,0x2ccd64ec,0x2ce052e8);
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccd69ec,0x2ccd64ec,0x2ce052e8);
      func_0x0c596e18(auStack_f0,0,200);
      auStack_f0[0] = 8;
      uStack_e8 = 8;
      iVar4 = FUN_0c903338(auStack_f0);
      if (iVar4 < 0) {
        FUN_0ca4ef40(3,0,0x2ccd6a0c,0x2ccd64ec,0x2ce052e8);
      }
      FUN_0c8f7d38();
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x21b,0);
  }
  iVar4 = FUN_0ca3dfe4(0x2ccd6538,0x21c,0);
  *(short *)(pcVar5 + unaff_r5) = (short)iVar4;
  *(undefined4 *)(unaff_r5 + 0x4c) = 0;
  if (SBORROW4(*(int *)(unaff_r5 + 0x1c),0xcd)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcStack_a0 = *(char **)(iVar4 + 0x1c);
  if (((pcStack_a0 == (char *)0x0) || (*pcStack_a0 != '\0')) ||
     (iVar4 = *(int *)(pcStack_a0 + 0x114), iVar4 == 0)) {
    return;
  }
  uVar6 = (uint)*(ushort *)(iVar4 + 0xc);
  if ((uVar6 != 0) && (piVar9 = *(int **)(iVar4 + 0x10), piVar9 != (int *)0x0)) {
    FUN_0ca46c70(0x2ccd6a34);
    iVar4 = FUN_0ca46f2c(0x2ccd6a34,0x2cc736a8);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6a54,0x2ccd64ec,0x2ce05360);
    }
    else {
      piVar10 = piVar9 + uVar6 * 2;
      do {
        while (((*piVar9 == 0 || (puVar8 = (ushort *)piVar9[1], puVar8 == (ushort *)0x0)) ||
               (uVar2 = *puVar8, uVar2 < 2))) {
          piVar9 = piVar9 + 2;
          if (piVar9 == piVar10) goto LAB_0c8ff1f6;
        }
        FUN_0ca47ba0(iVar4,0x2ccd6a80);
        uVar7 = 0;
        puVar8 = puVar8 + 1;
        do {
          if ((uVar7 != 0) && (FUN_0ca47704(0x2cbdab6c,1,2,iVar4), (uVar7 & 0xf) == 0)) {
            FUN_0ca47704(0x2ccd6a84,1,5,iVar4);
          }
          puVar8 = (ushort *)((int)puVar8 + 1);
          uVar7 = uVar7 + 1;
          FUN_0ca47ba0(iVar4,0x2ccbd79c,*(undefined1 *)puVar8);
        } while ((uVar7 & 0xffff) < (uVar2 - 1 & 0xffff));
        piVar9 = piVar9 + 2;
        FUN_0ca47704(0x2ccd6a8c,1,4,iVar4);
      } while (piVar9 != piVar10);
LAB_0c8ff1f6:
      FUN_0ca47014(iVar4);
      FUN_0ca4ef40(6,0,0x2ccd6a94,0x2ccd64ec,0x2ce05360,uVar6);
    }
  }
  return;
}


