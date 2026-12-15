// FUN_0c8ff090 @ 0xc8ff090  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8ff090(char *param_1)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  ushort *puVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  char *pcStack_88;
  
  if (*param_1 != '\0') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec,0x2ce052e8,*param_1);
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x114);
  if (*pcVar3 == '\x02') {
    if (pcVar3[1] == 'P') {
      if (pcVar3[0x10] != '\x02') {
        FUN_0ca4ef40(6,0,0x2ccd69ec,0x2ccd64ec,0x2ce052e8);
        func_0x0c596e18(auStack_d8,0,200);
        auStack_d8[0] = 8;
        uStack_d0 = 8;
        iVar2 = FUN_0c903338(auStack_d8);
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2ccd6a0c,0x2ccd64ec,0x2ce052e8);
        }
        FUN_0c8f7d38();
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccd69c0,0x2ccd64ec,0x2ce052e8);
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x21b,0);
  }
  iVar2 = FUN_0ca3dfe4(0x2ccd6538,0x21c,0);
  *(short *)(pcVar3 + unaff_r5) = (short)iVar2;
  *(undefined4 *)(unaff_r5 + 0x4c) = 0;
  if (SBORROW4(*(int *)(unaff_r5 + 0x1c),0xcd)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcStack_88 = *(char **)(iVar2 + 0x1c);
  if (((pcStack_88 == (char *)0x0) || (*pcStack_88 != '\0')) ||
     (iVar2 = *(int *)(pcStack_88 + 0x114), iVar2 == 0)) {
    return;
  }
  uVar4 = (uint)*(ushort *)(iVar2 + 0xc);
  if ((uVar4 != 0) && (piVar7 = *(int **)(iVar2 + 0x10), piVar7 != (int *)0x0)) {
    FUN_0ca46c70(0x2ccd6a34);
    iVar2 = FUN_0ca46f2c(0x2ccd6a34,0x2cc736a8);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6a54,0x2ccd64ec,0x2ce05360);
    }
    else {
      piVar8 = piVar7 + uVar4 * 2;
      do {
        while (((*piVar7 != 0 && (puVar6 = (ushort *)piVar7[1], puVar6 != (ushort *)0x0)) &&
               (uVar1 = *puVar6, 1 < uVar1))) {
          FUN_0ca47ba0(iVar2,0x2ccd6a80);
          uVar5 = 0;
          puVar6 = puVar6 + 1;
          do {
            if ((uVar5 != 0) && (FUN_0ca47704(0x2cbdab6c,1,2,iVar2), (uVar5 & 0xf) == 0)) {
              FUN_0ca47704(0x2ccd6a84,1,5,iVar2);
            }
            puVar6 = (ushort *)((int)puVar6 + 1);
            uVar5 = uVar5 + 1;
            FUN_0ca47ba0(iVar2,0x2ccbd79c,*(undefined1 *)puVar6);
          } while ((uVar5 & 0xffff) < (uVar1 - 1 & 0xffff));
          piVar7 = piVar7 + 2;
          FUN_0ca47704(0x2ccd6a8c,1,4,iVar2);
          if (piVar7 == piVar8) goto LAB_0c8ff1f6;
        }
        piVar7 = piVar7 + 2;
      } while (piVar7 != piVar8);
LAB_0c8ff1f6:
      FUN_0ca47014(iVar2);
      FUN_0ca4ef40(6,0,0x2ccd6a94,0x2ccd64ec,0x2ce05360,uVar4);
    }
  }
  return;
}


