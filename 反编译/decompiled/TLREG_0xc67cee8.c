/* TLREG @ 0xc67cee8 */

/* WARNING: Removing unreachable block (ram,0x0c67d7f6) */
/* WARNING: Removing unreachable block (ram,0x0c67d806) */

undefined4 TLREG(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int unaff_r5;
  int *unaff_r7;
  undefined4 uVar7;
  uint uVar8;
  int *unaff_r9;
  char *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar9;
  
  piVar6 = (int *)(uint)*(ushort *)(unaff_r7 + 0xd);
  iVar2 = func_0x0c1357d8(uRam0c67d75c,0);
  if ((iVar2 < 0) && (iVar2 = func_0x0c11063c(uRam0c67d91c,0x1ff), iVar2 < 0)) {
    puVar4 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c67d778,uRam0c67d75c,*puVar4);
    goto code_r0x0c67d4a4;
  }
  if (unaff_r7[1] == 2) {
    uVar7 = *(undefined4 *)(*unaff_r7 + 4);
    iVar2 = func_0x0c4c956c(uVar7,uRam0c67d760);
    if (iVar2 == 0) {
      func_0x0c67d2e0();
      iVar2 = *unaff_r9;
      *unaff_r11 = 0xffffffff;
      if (iVar2 != 0) {
        func_0x0c13904c();
        *unaff_r9 = 0;
      }
      goto code_r0x0c67d4a4;
    }
    iVar2 = func_0x0c4c956c(uVar7,uRam0c67d764);
    if (((iVar2 == 0) && (func_0x0c67d2e0(), *unaff_r9 != 0)) && (unaff_r7[3] == 0)) {
      func_0x0c13904c();
      *unaff_r9 = 0;
    }
  }
  iVar2 = func_0x0c139090(0x1000);
  *piVar6 = iVar2;
  if (iVar2 == 0) goto code_r0x0c67d4a4;
  uVar9 = func_0x0c110aec(uRam0c67d768,0x616,0x1a4);
  iVar2 = (int)uVar9;
  if (iVar2 < 0) {
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c67d92c,uRam0c67d924,iVar2);
  }
  else {
    iVar3 = func_0x0c110578(iVar2,(int)((ulonglong)uVar9 >> 0x20),0,0);
    piVar1 = piRam0c67d76c;
    unaff_r7[0xc] = unaff_r5;
    unaff_r7[0xd] = 1;
    iVar5 = unaff_r7[3];
    *piVar1 = iVar3;
    unaff_r7[1] = iVar5;
    if ((iVar5 != 0) && (*unaff_r9 != 0)) {
      func_0x0c112694(iVar2,uRam0c67d770,0x10);
      iVar3 = func_0x0c112694(iVar2,*unaff_r9,unaff_r7[1]);
      uVar7 = uRam0c67d774;
      unaff_r7[3] = iVar3;
      unaff_r7[1] = iVar3;
      func_0x0c112694(iVar2,uVar7,0xe);
      func_0x0c112ad0(iVar2);
      if (unaff_r7[1] < 0) {
        func_0x0c0f9e9c(iVar2);
        puVar4 = (undefined4 *)func_0x0c124610();
        func_0x0c130d74(3,uRam0c67d93c,unaff_r7[1],*puVar4);
        goto code_r0x0c67d7d0;
      }
      iVar3 = *unaff_r9;
      *piVar1 = unaff_r7[1] + *piVar1;
      func_0x0c13904c(iVar3);
      *unaff_r9 = 0;
    }
    if (*unaff_r10 == '\0') {
      unaff_r7[1] = 0;
      do {
        if (*pcRam0c67d744 != '\0') {
          *pcRam0c67d744 = (char)unaff_r7[1];
          while (iVar3 = func_0x0c1112f0(), 0 < iVar3) {
            iVar3 = func_0x0c112694(iVar2,*piVar6);
            unaff_r7[3] = iVar3;
            if (iVar3 < 0) {
              unaff_r7[1] = iVar3;
              func_0x0c0f9e9c(iVar2);
              puVar4 = (undefined4 *)func_0x0c124610();
              func_0x0c130d74(3,uRam0c67d920,unaff_r7[1],*puVar4);
              goto code_r0x0c67d7d0;
            }
            *piVar1 = *piVar1 + iVar3;
          }
          func_0x0c112ad0();
        }
        iVar3 = func_0x0c110d70(unaff_r7 + 0xc,1,0xffffffff);
        if ((-1 < iVar3) && (unaff_r7[0xe] << 0x1f < 0)) {
          while (iVar3 = func_0x0c1112f0(), 0 < iVar3) {
            iVar3 = func_0x0c112694(iVar2,*piVar6);
            unaff_r7[3] = iVar3;
            if (iVar3 < 0) {
              unaff_r7[1] = iVar3;
              func_0x0c0f9e9c(iVar2);
              puVar4 = (undefined4 *)func_0x0c124610();
              func_0x0c130d74(3,uRam0c67d938,unaff_r7[1],*puVar4);
              goto code_r0x0c67d7d0;
            }
            *piVar1 = *piVar1 + iVar3;
          }
          func_0x0c112ad0();
          if (iRam0c67d77c < *piVar1) {
            func_0x0c0f9e9c(iVar2);
            do {
              iVar2 = func_0x0c67d184(uRam0c67d75c,uRam0c67d780,*piVar6,0x1000);
              if (iVar2 < 0x14) break;
              *unaff_r7 = iVar2;
              func_0x0c12ac34(*piVar6);
            } while (*unaff_r7 != 0x14);
            uVar8 = unaff_r7[4];
            *unaff_r7 = unaff_r7[5];
            func_0x0c4c89d4(unaff_r7 + 0x12,0,0x40);
            func_0x0c1803ec(uRam0c67d784);
            iVar2 = func_0x0c1357d8(uRam0c67d788,0);
            if (iVar2 == 0) {
              func_0x0c12a890(unaff_r7 + 0x12,uRam0c67d78c,uVar8 + 1,
                              *unaff_r7 + (uint)(0xfffffffe < uVar8));
              func_0x0c11133c(uRam0c67d788,unaff_r7 + 0x12);
            }
            uVar9 = func_0x0c110aec(uRam0c67d768,0x616,0x1a4);
            iVar2 = (int)uVar9;
            if (iVar2 < 0) {
              func_0x0c124610();
              func_0x0c130d74(3,uRam0c67d928,uRam0c67d924,iVar2);
              goto code_r0x0c67d7d0;
            }
            iVar3 = func_0x0c110578(iVar2,(int)((ulonglong)uVar9 >> 0x20),0,0);
            *piVar1 = iVar3;
          }
        }
      } while (*unaff_r10 == '\0');
    }
    while (iVar3 = func_0x0c1112f0(), 0 < iVar3) {
      iVar3 = func_0x0c112694(iVar2,*piVar6);
      unaff_r7[3] = iVar3;
      if (iVar3 < 0) {
        func_0x0c0f9e9c(iVar2);
        goto code_r0x0c67d7d0;
      }
      *piVar1 = *piVar1 + iVar3;
    }
    func_0x0c112ad0();
    func_0x0c0f9e9c(iVar2);
  }
code_r0x0c67d7d0:
  func_0x0c13904c(*piVar6);
  *piVar6 = 0;
code_r0x0c67d4a4:
  func_0x0c0f9e9c();
  if (*unaff_r9 != 0) {
    func_0x0c13904c();
    *unaff_r9 = 0;
  }
  uVar7 = uRam0c67d750;
  *unaff_r11 = 0xffffffff;
  func_0x0c130d74(4,uVar7);
  return 1;
}

