//  @ 0xc2d3e04  (thumb)

/* WARNING: Instruction at (ram,0x0c35441c) overlaps instruction at (ram,0x0c35441a)
    */
/* WARNING: Removing unreachable block (ram,0x0c3541cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0c2d3e04(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar8;
  char *pcVar9;
  char *unaff_r5;
  char *pcVar10;
  char *unaff_r6;
  char *unaff_r8;
  int *unaff_r9;
  char *unaff_r10;
  int iVar11;
  bool bVar12;
  undefined8 extraout_d0;
  undefined1 in_q2 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_68;
  int iStack_64;
  
  uVar14 = CONCAT44(unaff_r5,unaff_r6);
  uVar13 = func_0x0c06b0e8(6,0x2c68580b,0x2c68b3f7,0x2c6e11fd);
  pcVar2 = (char *)uVar13;
  if (*param_1 != '\0') {
    pcVar2 = (char *)func_0x0c06b0e8(3,0x2c69264e,0x2c68b3f7,0x2c6e11fd,*param_1);
LAB_0c2d3e42:
                    /* WARNING: Read-only address (ram,0x0c2d3e58) is written */
    return pcVar2;
  }
  pcVar9 = *(char **)(param_1 + 0x18);
  if (*pcVar9 != '\x11') {
    pcVar2 = (char *)func_0x0c06b0e8(3,0x2c68585a,0x2c68b3f7,0x2c6e11fd);
    return pcVar2;
  }
  uVar8 = (byte)pcVar9[1] - 0xe;
  switch(uVar8) {
  case 0:
    pcVar2 = (char *)func_0x0c071170();
    if (*unaff_r6 != '\0') goto code_r0x0c35448e;
    uVar8 = 0;
    unaff_r5 = pcVar2;
    if (pcVar2 != (char *)0x0) goto code_r0x0c354408;
    uVar5 = 0x89;
    goto code_r0x0c3543de;
  case 1:
    if (0xfffffff4 < uVar8) {
      _UNK_0c2d3e58 = &UNK_0c3543f6;
                    /* WARNING: Read-only address (ram,0x0c2d3e58) is written */
    }
    unaff_r5 = *(char **)(pcVar9 + 8);
    unaff_r10 = pcVar9 + 0xc;
    while (unaff_r5 != unaff_r10) {
      unaff_r9 = *(int **)(unaff_r5 + 0x14);
      unaff_r8 = unaff_r5 + 0x10;
code_r0x0c3541f6:
      for (; *(int **)(unaff_r8 + 8) != unaff_r9; unaff_r9 = unaff_r9 + 2) {
        (**(code **)(*(int *)*unaff_r9 + 8))();
      }
      func_0x0c14aeac();
      pcVar2 = *(char **)(unaff_r5 + 4);
      pcVar10 = unaff_r5;
      if (*(char **)(unaff_r5 + 4) == (char *)0x0) {
        do {
          unaff_r5 = *(char **)(pcVar10 + 8);
          bVar12 = pcVar10 != *(char **)unaff_r5;
          pcVar10 = unaff_r5;
        } while (bVar12);
      }
      else {
        do {
          unaff_r5 = pcVar2;
          pcVar2 = *(char **)unaff_r5;
        } while (*(char **)unaff_r5 != (char *)0x0);
      }
    }
    func_0x0c4727b8(*(undefined4 *)(pcVar9 + 0xc));
    pcVar2 = (char *)func_0x0c4908d4(pcVar9,0x18);
    return pcVar2;
  case 2:
    unaff_r10 = (char *)func_0x0c35f55e(pcVar9);
    if ((unaff_r10 != (char *)0x0) &&
       (unaff_r10 = (char *)func_0x0c35f55e(pcVar9), unaff_r10 != (char *)0x0)) {
      uVar13 = func_0x0c1520f8(pcVar9);
      goto code_r0x0c353e74;
    }
    uVar13 = CONCAT44(3,unaff_r10);
    goto code_r0x0c353e90;
  case 3:
    uVar5 = VectorGetElement(extraout_d0,3,2,0);
    VectorMultiplyAccumulate(in_q2,uVar5,2);
    pcVar2 = unaff_r5;
    break;
  case 4:
code_r0x0c354408:
    *(uint *)(pcVar2 + 0x30) = uVar8;
    *(uint *)(pcVar2 + 0x28) = uVar8;
    *(uint *)(pcVar2 + 0xc) = uVar8;
    *(char **)pcVar2 = pcVar9;
    uVar5 = func_0x0c152346();
    *(undefined4 *)(unaff_r5 + 4) = uVar5;
    pcVar2 = unaff_r5;
    break;
  case 5:
code_r0x0c353e74:
    iVar11 = (int)((ulonglong)uVar13 >> 0x20);
    uVar14 = func_0x0c1520f8(pcVar9);
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if (iVar11 != 3) {
      uVar3 = func_0x0c15235c(pcVar9,uVar5,(int)uVar13,iVar11,1);
      piVar4 = (int *)func_0x0c4916d8(0x20);
      func_0x0c470a24(piVar4,pcVar9,(int)uVar14,uVar5,0);
      iVar11 = func_0x0c370404(pcVar9,uVar3,0,piVar4,uStack_68,iStack_64);
      (**(code **)(*piVar4 + 4))(piVar4);
      uVar5 = extraout_r1_00;
      goto code_r0x0c353f02;
    }
code_r0x0c353e90:
    func_0x0c35e5e0(3,0x2c709cc8,0x2c709d63,0x467,0x2c709d63);
    if (unaff_r10 == (char *)0x0) {
      return (char *)0x0;
    }
    iVar11 = 0;
    uVar5 = extraout_r1;
code_r0x0c353f02:
    func_0x0c35baf8(pcVar9,uVar5,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    func_0x0c35baf8(pcVar9,extraout_r1_01,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    if (iVar11 == 0) {
                    /* WARNING: Read-only address (ram,0x0c2d3e58) is written */
                    /* WARNING: Read-only address (ram,0x0c2d3e58) is written */
      return (char *)0x0;
    }
    pcVar2 = (char *)func_0x0c426040(*(undefined4 *)(iVar11 + 4));
    return pcVar2;
  case 6:
    goto code_r0x0c3541f6;
  default:
    goto LAB_0c2d3e42;
  }
  if (*(int *)(unaff_r10 + 4) == -7) {
    if (*(int *)(unaff_r10 + 0xc) == -7) {
      if (*(int *)(unaff_r10 + 0x14) == -7) {
        uVar13 = func_0x0c35c2f8(pcVar9,0,*(undefined4 *)(unaff_r10 + 0x10));
        cVar1 = *unaff_r6;
        *(int *)(pcVar2 + 0x2c) = (int)uVar13;
        if (cVar1 != '\0') goto code_r0x0c35448e;
        if ((int)uVar13 == 0) {
          uVar5 = 0x95;
        }
        else {
          iVar11 = func_0x0c35c2f8(pcVar9,(int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)unaff_r10,
                                   *(undefined4 *)(unaff_r10 + 4));
          if (*unaff_r6 != '\0') goto code_r0x0c35448e;
          if (iVar11 == 0) {
            uVar5 = 0x98;
          }
          else {
            func_0x0c35e5e0(1,0x2c709e6b,0x2c709e5a,0x99,iVar11);
            if (*unaff_r6 != '\0') goto code_r0x0c35448e;
            iVar6 = func_0x0c07110c(1,0x58);
            *(int *)(pcVar2 + 8) = iVar6;
            if (iVar6 == 0) {
              uVar5 = 0x9a;
            }
            else {
              if (*unaff_r6 != '\0') goto code_r0x0c35448e;
              iVar6 = func_0x0c091b30(iVar6,iVar11);
              if (iVar6 == 0) {
                func_0x0c14c12c(pcVar9,iVar11);
                iVar11 = func_0x0c35c2f8(pcVar9,extraout_r1_02,*(undefined4 *)(unaff_r10 + 8),
                                         *(undefined4 *)(unaff_r10 + 0xc));
                if (*unaff_r6 != '\0') goto code_r0x0c35448e;
                if (iVar11 == 0) {
                  uVar5 = 0x9e;
                }
                else {
                  iVar6 = *(int *)(pcVar2 + 8);
                  if (iVar6 != 0) {
                    iVar7 = func_0x0c0665d8(0x2c70b7e8,iVar11,4);
                    if (iVar7 == 0) {
                      uVar5 = 0x2c;
                      iVar7 = 1;
                    }
                    else {
                      uVar5 = 0x2734;
                      iVar7 = iVar11;
                    }
                    func_0x0c138714(*(undefined4 *)(iVar6 + 0x18),uVar5,iVar7);
                    func_0x0c14c12c(pcVar9,iVar11);
                    *(char **)(pcVar2 + 0x48) = pcVar2 + 0x48;
                    *(char **)(pcVar2 + 0x4c) = pcVar2 + 0x48;
                    pcVar9 = pcVar2 + 0x40;
                    *(char **)(pcVar2 + 0x40) = pcVar9;
                    *(char **)(pcVar2 + 0x44) = pcVar9;
                    *(undefined4 *)(pcVar2 + 0x40) = *(undefined4 *)(iStack_64 + 8);
                    *(undefined4 **)(pcVar2 + 0x44) = (undefined4 *)(iStack_64 + 8);
                    *(char **)(*(int *)(iStack_64 + 8) + 4) = pcVar9;
                    *(char **)(iStack_64 + 8) = pcVar9;
                    if ((char *)0xfffffff4 < unaff_r8) {
                      *unaff_r9 = *unaff_r9 + 1;
                    }
                    *(int **)(pcVar2 + 0x18) = unaff_r9;
                    *(char **)(pcVar2 + 0x1c) = unaff_r8;
                    if (unaff_r8 == (char *)0xffffffff) {
                      unaff_r9[10] = (int)pcVar2;
                    }
                    return *(char **)(pcVar2 + 0x18);
                  }
                  uVar5 = 0xa6;
                }
              }
              else {
                uVar5 = 0x9b;
              }
            }
          }
        }
      }
      else {
        uVar5 = 0x92;
      }
    }
    else {
      uVar5 = 0x91;
    }
  }
  else {
    uVar5 = 0x90;
  }
code_r0x0c3543de:
  func_0x0c14da0e(pcVar9,0x2c709e43,0x2c709e33,uVar5);
  func_0x0c35f0d4(pcVar9);
  *unaff_r6 = '\x01';
code_r0x0c35448e:
  func_0x0c070790(pcVar2);
  func_0x0c35baf8(pcVar9);
                    /* WARNING: Read-only address (ram,0x0c2d3e58) is written */
  return (char *)0x0;
}


