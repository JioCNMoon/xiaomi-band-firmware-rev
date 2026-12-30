// FUN_0c40bb9c @ 0xc40bb9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40bb9c(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_r4;
  uint uVar10;
  uint *unaff_r7;
  undefined2 *puVar11;
  short *psVar12;
  short sVar13;
  undefined2 *puVar14;
  uint uVar15;
  
  func_0x0c4c8628();
  func_0x0c4c9188();
  link_timeout();
  if (*(char *)(unaff_r7[4] + 0x69) == '\0') {
    if (*(char *)(unaff_r7[4] + 0xd1) != '\0') goto LAB_0c40bc80;
LAB_0c40c210:
    if (*(char *)(unaff_r7[4] + 0x139) == '\0') goto LAB_0c40bdac;
  }
  else {
    uVar2 = func_0x0c4c81e0();
    unaff_r7[unaff_r4 + 0x11] = uVar2;
    chartDataSetsParse();
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x19;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x1919;
    func_0x0c4c8cb8(uVar2,unaff_r7[0xc],0);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8628(uVar2,0x11d,0x1e);
    *(uint *)(uVar2 + 0x18) = unaff_r4 + 1;
    func_0x0c4c83f0(uVar2,_FUN_0c40bc74,0);
    func_0x0c4c8960(uVar2,0x4000);
    uVar3 = FUN_0c40b5c0(uVar2,1);
    FUN_0c98ad78(uVar3,1);
    func_0x0c4c8628(uVar3,0x11d,0x1e);
    func_0x0c4c9188(uVar3,7,0);
    link_timeout(uVar3);
    unaff_r4 = unaff_r4 + 1 & 0xff;
    if (*(char *)(unaff_r7[4] + 0xd1) == '\0') goto LAB_0c40c210;
LAB_0c40bc80:
    uVar2 = func_0x0c4c81e0();
    unaff_r7[unaff_r4 + 0x11] = uVar2;
    chartDataSetsParse();
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x19;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x1919;
    func_0x0c4c8cb8(uVar2,unaff_r7[0xc],0);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8628(uVar2,0x11d,0x1e);
    uVar3 = _FUN_0c40c028;
    *(uint *)(uVar2 + 0x18) = unaff_r4 + 1;
    func_0x0c4c83f0(uVar2,uVar3,0,2);
    func_0x0c4c8960(uVar2,0x4000);
    uVar3 = FUN_0c40b5c0(uVar2,2);
    FUN_0c98ad78(uVar3,1);
    func_0x0c4c8628(uVar3,0x11d,0x1e);
    func_0x0c4c9188(uVar3,7,0);
    link_timeout(uVar3);
    if ((*(char *)(unaff_r7[4] + 0x139) == '\0') || (unaff_r4 = unaff_r4 + 1 & 0xff, unaff_r4 == 3))
    goto LAB_0c40bdac;
  }
  uVar2 = func_0x0c4c81e0();
  unaff_r7[unaff_r4 + 0x11] = uVar2;
  chartDataSetsParse();
  *(undefined1 *)((int)unaff_r7 + 0x32) = 0x19;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x1919;
  func_0x0c4c8cb8(uVar2,unaff_r7[0xc],0);
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c8628(uVar2,0x11d,0x1e);
  uVar3 = _FUN_0c40c028;
  *(uint *)(uVar2 + 0x18) = unaff_r4 + 1;
  func_0x0c4c83f0(uVar2,uVar3,0,2);
  func_0x0c4c8960(uVar2,0x4000);
  uVar3 = FUN_0c40b5c0(uVar2,3);
  FUN_0c98ad78(uVar3,1);
  func_0x0c4c8628(uVar3,0x11d,0x1e);
  func_0x0c4c9188(uVar3,7,0);
  link_timeout(uVar3);
LAB_0c40bdac:
  uVar2 = 0;
  iVar4 = 0x200ceda4;
  do {
    if (*(char *)(iVar4 + 1) != '\0') {
      uVar15 = 0;
      uVar10 = *(uint *)(iVar4 + 4);
      do {
        uVar15 = uVar15 + 1 & 0xffff;
        bVar1 = 9 < uVar10;
        uVar10 = uVar10 / 10;
      } while (bVar1);
      uVar2 = uVar2 + uVar15 & 0xffff;
    }
    iVar4 = iVar4 + 0x68;
  } while (iVar4 != 0x200cef44);
  uVar10 = 0;
  uVar15 = 0;
  unaff_r7[2] = uVar2;
  unaff_r7[3] = 0;
  puVar11 = (undefined2 *)0x200cedaa;
  unaff_r7[5] = 0x2cd1af00;
  unaff_r7[1] = 0;
  do {
    if ((*(char *)((int)puVar11 + -5) != '\0') && (uVar15 < 3)) {
      uVar2 = unaff_r7[uVar15 + 0xe];
      iVar4 = func_0x0c4c86e0(uVar2,0);
      if (iVar4 == 0) {
        if (uVar15 == 2) {
LAB_0c40bea2:
          uVar8 = unaff_r7[0xf];
          if (uVar8 != 0) {
            uVar9 = unaff_r7[1];
            uVar7 = unaff_r7[3];
            iVar4 = FUN_0c3fb834();
            iVar5 = (int)(uVar9 - uVar7) / 2;
            if (iVar4 == 0) {
              func_0x0c4c9188(uVar8,2,iVar5,0xf);
            }
            else {
              func_0x0c4c9188(uVar8,2,-iVar5,0xf);
            }
          }
        }
      }
      else {
        if (unaff_r7[2] < 0xc) {
          uVar3 = 0x2010cef8;
        }
        else {
          uVar3 = 0x2010cee0;
        }
        FUN_0c3ff898(iVar4,uVar3,0xff,0);
        iVar5 = FUN_0c3fb834();
        if (iVar5 == 0) {
          func_0x0c4c8830(iVar4,1,0);
        }
        else {
          func_0x0c4c8830(iVar4,3,0);
        }
        *(undefined2 *)(unaff_r7 + 0xd) = 0xffff;
        *(undefined1 *)((int)unaff_r7 + 0x36) = 0xff;
        func_0x0c4c8a70(iVar4,unaff_r7[0xd],0);
        uVar8 = *(uint *)(puVar11 + -1);
        if (uVar8 == 0) {
          func_0x0c4c8d60(iVar4,0x2cbc09d8);
          func_0x0c4c8090(iVar4);
        }
        else {
          uVar7 = 99999;
          if (uVar8 < 100000) {
            uVar7 = uVar8;
          }
          func_0x0c4c8d60(iVar4,0x2cb75ab0,uVar7);
          func_0x0c4c8090(iVar4);
        }
        if (uVar15 == 0) {
          uVar8 = func_0x0c4c8100(iVar4);
          unaff_r7[1] = uVar8;
          iVar4 = FUN_0c3fb834();
          if (iVar4 == 0) {
            func_0x0c4c9188(uVar2,1,*(undefined4 *)(unaff_r7[5] + 4),0xf);
          }
          else {
            func_0x0c4c9188(uVar2,3,0xfffffff5,0xf);
          }
          func_0x0c4c8420(uVar2,unaff_r7[1] + 0x28);
        }
        else {
          if (uVar15 != 1) {
            uVar8 = func_0x0c4c8100(iVar4);
            unaff_r7[3] = uVar8;
            iVar4 = FUN_0c3fb834();
            if (iVar4 == 0) {
              func_0x0c4c9188(uVar2,3,*(int *)(unaff_r7[5] + 4) + -2,0xf);
            }
            else {
              func_0x0c4c9188(uVar2,1,0xd,0xf);
            }
            func_0x0c4c8420(uVar2,unaff_r7[3] + 0x28);
            goto LAB_0c40bea2;
          }
          iVar4 = func_0x0c4c8100(iVar4);
          func_0x0c4c8420(uVar2,iVar4 + 0x28);
        }
      }
      uVar8 = unaff_r7[uVar15 + 0x11];
      if (uVar8 != 0) {
        func_0x0c4c9188(uVar8,1,0x14,*(undefined4 *)(unaff_r7[5] + 8));
      }
      uVar7 = uVar10 & 0xff;
      if ((int)uVar10 < 2) {
        iVar4 = func_0x0c4c86e0(uVar8,0);
        FUN_0c98ad78(iVar4,1);
        uVar3 = FUN_0c98e208(iVar4,0);
        uVar6 = FUN_0c40b3f0(uVar7);
        FUN_0c98abcc(iVar4,1,0,uVar6);
        if (*(int *)(puVar11 + -1) == 0) {
LAB_0c40c0ec:
          uVar2 = 0;
          do {
            uVar8 = uVar2 & 0xffff;
            uVar2 = uVar2 + 1;
            FUN_0c98e370(iVar4,uVar3,uVar8,0);
          } while (uVar2 != 0x30);
        }
        else {
LAB_0c40bf86:
          uVar2 = 0;
          puVar14 = puVar11;
          do {
            uVar8 = uVar2 & 0xffff;
            puVar14 = puVar14 + 1;
            uVar2 = uVar2 + 1;
            FUN_0c98e370(iVar4,uVar3,uVar8,*puVar14);
          } while (uVar2 != 0x30);
        }
LAB_0c40bfa6:
        link_timeout(iVar4);
      }
      else {
        uVar3 = func_0x0c4c86e0(uVar2,1);
        func_0x0c4c7fa0(uVar3,*(undefined4 *)(uVar10 * 4 + 0x2cd1af50));
        iVar4 = func_0x0c4c86e0(uVar8,0);
        if (uVar7 == *(byte *)(iVar4 + 0x18)) {
LAB_0c40bf52:
          FUN_0c98ad78(iVar4,1);
          uVar3 = FUN_0c98e208(iVar4,0);
          uVar6 = FUN_0c40b3f0(uVar7);
          FUN_0c98abcc(iVar4,1,0,uVar6);
          if (*(int *)(puVar11 + -1) == 0) {
            if (uVar10 != 2) goto LAB_0c40c0ec;
            uVar2 = 0;
            do {
              uVar8 = uVar2 & 0xffff;
              uVar2 = uVar2 + 1;
              FUN_0c98e370(iVar4,uVar3,uVar8,0);
            } while (uVar2 != 0x18);
          }
          else {
            if (uVar10 != 2) goto LAB_0c40bf86;
            uVar2 = unaff_r7[4];
            *unaff_r7 = uVar15;
            sVar13 = 0;
            psVar12 = (short *)0x200cee7a;
            do {
              while (psVar12 = psVar12 + 1, *psVar12 == 0) {
                FUN_0c98e370(iVar4,uVar3,sVar13);
                sVar13 = sVar13 + 1;
                if (psVar12 == (short *)(uVar2 + 0x106)) goto LAB_0c40c1e2;
              }
              FUN_0c98e370(iVar4,uVar3,sVar13,100);
              sVar13 = sVar13 + 1;
            } while (psVar12 != (short *)(uVar2 + 0x106));
LAB_0c40c1e2:
            uVar15 = *unaff_r7;
          }
          goto LAB_0c40bfa6;
        }
        uVar2 = (uint)bRam2010da84;
        *unaff_r7 = uVar2;
        if (uVar2 == 0) {
          bRam2010da84 = 1;
          func_0x0c4c8de8();
          iVar4 = FUN_0c40b5c0(uVar8,uVar7);
          func_0x0c4c9188(iVar4,9,*unaff_r7,*unaff_r7);
          link_timeout(iVar4);
          bRam2010da84 = (byte)*unaff_r7;
          goto LAB_0c40bf52;
        }
      }
      uVar15 = uVar15 + 1 & 0xff;
    }
    uVar10 = uVar10 + 1;
    unaff_r7[5] = unaff_r7[5] + 0x10;
    puVar11 = puVar11 + 0x34;
    if (uVar10 == 4) {
      return;
    }
  } while( true );
}


