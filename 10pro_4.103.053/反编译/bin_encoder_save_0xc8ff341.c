// bin_encoder_save @ 0xc8ff341  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * bin_encoder_save(void)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *unaff_r5;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 unaff_r8;
  undefined4 uVar15;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  uVar9 = unaff_r7[1];
  uVar10 = unaff_r7[2];
  uVar11 = unaff_r7[3];
  uVar12 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r9;
  unaff_r7[3] = unaff_r8;
  unaff_r7[2] = uVar12;
  unaff_r7[1] = uVar11;
  *unaff_r7 = uVar10;
  unaff_r7[-1] = uVar9;
  cVar1 = unaff_r5[0x11];
  puVar6 = unaff_r7 + -4;
  *(undefined1 *)puVar6 = 0;
  unaff_r7[-3] = 0;
  uVar9 = _DAT_0c81fce0;
  if (cVar1 == '\x02') {
    unaff_r7[-6] = _DAT_0c81fcdc;
    uVar10 = _DAT_0c81fcec;
    *(undefined1 *)puVar6 = 1;
    func_0x0ca4ef40(3,0,uVar10,uVar9);
    puVar13 = (undefined1 *)func_0x0c81f560(puVar6,0);
    return puVar13;
  }
  if (cVar1 != '\0') {
    return unaff_r5;
  }
  func_0x0ca46938(_DAT_0c81fcd8,0x100,_DAT_0c81fcd4,_DAT_0c81fcd0);
  uVar9 = _DAT_0c81fcf0;
  iVar5 = _DAT_0c81fcd8;
  iVar7 = 0xb;
  puVar13 = unaff_r5 + 0x10;
  do {
    unaff_r5 = unaff_r5 + 1;
    iVar3 = func_0x0ca46938(iVar5 + iVar7,0x100 - iVar7,uVar9,*unaff_r5);
    iVar7 = iVar7 + iVar3;
  } while (unaff_r5 != puVar13);
  unaff_r7[-6] = _DAT_0c81fcdc;
  unaff_r7[-5] = iVar5;
  func_0x0ca4ef40(6,0,_DAT_0c81fce4,_DAT_0c81fce0);
  pcVar2 = _DAT_0c81fce8;
  iVar5 = _DAT_0c81fcd8;
  uVar9 = unaff_r7[-1];
  uVar10 = *unaff_r7;
  uVar11 = unaff_r7[1];
  uVar12 = unaff_r7[2];
  uVar14 = unaff_r7[3];
  uVar15 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r10;
  unaff_r7[3] = uVar15;
  unaff_r7[2] = uVar14;
  unaff_r7[1] = uVar12;
  *unaff_r7 = uVar11;
  unaff_r7[-1] = uVar10;
  unaff_r7[-2] = uVar9;
  iVar7 = _DAT_0c823918;
  piVar8 = *(int **)(_DAT_0c823918 + 0x40);
  unaff_r7[-0xd] = 0;
  unaff_r7[-0xc] = 0;
  if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
    unaff_r7[-0x12] = _DAT_0c8238fc;
    func_0x0ca4ef40(3,0,_DAT_0c823910,_DAT_0c823904);
LAB_0c8238e2:
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0ca4eed4(iVar5,0x2f);
    if (iVar3 == 0) {
      unaff_r7[-0x12] = _DAT_0c8238fc;
      unaff_r7[-0x11] = iVar5;
      func_0x0ca4ef40(3,0,_DAT_0c823914,_DAT_0c823904);
      goto LAB_0c8238e2;
    }
    iVar3 = iVar3 + 1;
    iVar4 = func_0x0c597140(**(undefined4 **)(iVar7 + 0x40),iVar3);
    uVar9 = _DAT_0c823900;
    if (iVar4 == 0) {
      unaff_r7[-0x12] = _DAT_0c8238fc;
      unaff_r7[-0x11] = iVar5;
      func_0x0ca4ef40(6,0,uVar9,_DAT_0c823904);
      iVar5 = func_0x0c8d4558(iVar7,*(undefined4 *)(iVar7 + 0x40),iVar5,iVar3);
      if (-1 < iVar5) {
        unaff_r7[-0xb] = 0xc;
        uVar9 = _DAT_0c823908;
        unaff_r7[-10] = unaff_r7 + -9;
        unaff_r7[-9] = iVar7;
        unaff_r7[-8] = 0;
        unaff_r7[-7] = 0;
        unaff_r7[-6] = 0;
        unaff_r7[-5] = 0;
        unaff_r7[-4] = 0;
        unaff_r7[-3] = 0;
        func_0x0c8f7474(uVar9,unaff_r7 + -0xb,1);
        func_0x0c8d4568(iVar7);
        unaff_r7[-0xc] = iVar3;
        *(undefined1 *)(unaff_r7 + -0xd) = 0;
        goto joined_r0x0c8238c0;
      }
    }
    else {
      puVar6 = *(undefined4 **)(iVar7 + 0x40);
      unaff_r7[-0x10] = iVar3;
      uVar9 = *puVar6;
      unaff_r7[-0x12] = _DAT_0c8238fc;
      unaff_r7[-0x11] = uVar9;
      func_0x0ca4ef40(3,0,_DAT_0c82390c,_DAT_0c823904);
    }
  }
  unaff_r7[-0xc] = iVar3;
  *(undefined1 *)(unaff_r7 + -0xd) = 1;
joined_r0x0c8238c0:
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(unaff_r7 + -0xd,0);
  }
  return (undefined1 *)0x0;
}


