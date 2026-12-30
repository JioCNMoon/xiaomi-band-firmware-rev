// FUN_0c40be18 @ 0xc40be18  (thumb)

void FUN_0c40be18(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  undefined2 *unaff_r8;
  undefined2 *puVar9;
  int unaff_r9;
  short *psVar10;
  short sVar11;
  uint unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  
code_r0x0c40be18:
  if ((bool)in_CY && !(bool)in_ZR) {
    uVar5 = 0x2010cee0;
  }
  else {
    uVar5 = 0x2010cef8;
  }
  FUN_0c3ff898(param_1,uVar5,param_3,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8830(unaff_r5,1,0);
  }
  else {
    func_0x0c4c8830(unaff_r5,3,0);
  }
  *(undefined2 *)(unaff_r7 + 0xd) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x36) = 0xff;
  func_0x0c4c8a70(unaff_r5,unaff_r7[0xd],0);
  uVar7 = *(uint *)(unaff_r8 + -1);
  if (uVar7 == 0) {
    func_0x0c4c8d60(unaff_r5,0x2cbc09d8);
    func_0x0c4c8090(unaff_r5);
  }
  else {
    uVar6 = 99999;
    if (uVar7 < 100000) {
      uVar6 = uVar7;
    }
    func_0x0c4c8d60(unaff_r5,0x2cb75ab0,uVar6);
    func_0x0c4c8090(unaff_r5);
  }
  if (unaff_r11 == 0) {
    uVar7 = func_0x0c4c8100(unaff_r5);
    unaff_r7[1] = uVar7;
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      func_0x0c4c9188(unaff_r4,1,*(undefined4 *)(unaff_r7[5] + 4),0xf);
    }
    else {
      func_0x0c4c9188(unaff_r4,3,0xfffffff5,0xf);
    }
    func_0x0c4c8420(unaff_r4,unaff_r7[1] + 0x28);
    goto LAB_0c40bece;
  }
  if (unaff_r11 == 1) {
    iVar2 = func_0x0c4c8100(unaff_r5);
    func_0x0c4c8420(unaff_r4,iVar2 + 0x28);
    goto LAB_0c40bece;
  }
  uVar7 = func_0x0c4c8100(unaff_r5);
  unaff_r7[3] = uVar7;
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(unaff_r4,3,*(int *)(unaff_r7[5] + 4) + -2,0xf);
  }
  else {
    func_0x0c4c9188(unaff_r4,1,0xd,0xf);
  }
  func_0x0c4c8420(unaff_r4,unaff_r7[3] + 0x28);
  do {
    uVar7 = unaff_r7[0xf];
    if (uVar7 != 0) {
      uVar8 = unaff_r7[1];
      uVar6 = unaff_r7[3];
      iVar2 = FUN_0c3fb834();
      iVar3 = (int)(uVar8 - uVar6) / 2;
      if (iVar2 == 0) {
        func_0x0c4c9188(uVar7,2,iVar3,0xf);
      }
      else {
        func_0x0c4c9188(uVar7,2,-iVar3,0xf);
      }
    }
LAB_0c40bece:
    do {
      iVar2 = *(int *)((int)unaff_r7 + unaff_r9 + 0x44);
      if (iVar2 != 0) {
        func_0x0c4c9188(iVar2,1,0x14,*(undefined4 *)(unaff_r7[5] + 8));
      }
      uVar7 = unaff_r6 & 0xff;
      if ((int)unaff_r6 < 2) {
        iVar3 = func_0x0c4c86e0(iVar2,0);
        FUN_0c98ad78(iVar3,1);
        uVar5 = FUN_0c98e208(iVar3,0);
        uVar4 = FUN_0c40b3f0(uVar7);
        FUN_0c98abcc(iVar3,1,0,uVar4);
        if (*(int *)(unaff_r8 + -1) == 0) {
LAB_0c40c0ec:
          uVar7 = 0;
          do {
            uVar6 = uVar7 & 0xffff;
            uVar7 = uVar7 + 1;
            FUN_0c98e370(iVar3,uVar5,uVar6,0);
          } while (uVar7 != 0x30);
        }
        else {
LAB_0c40bf86:
          uVar7 = 0;
          puVar9 = unaff_r8;
          do {
            uVar6 = uVar7 & 0xffff;
            puVar9 = puVar9 + 1;
            uVar7 = uVar7 + 1;
            FUN_0c98e370(iVar3,uVar5,uVar6,*puVar9);
          } while (uVar7 != 0x30);
        }
LAB_0c40bfa6:
        link_timeout(iVar3);
      }
      else {
        uVar5 = func_0x0c4c86e0(unaff_r4,1);
        func_0x0c4c7fa0(uVar5,*(undefined4 *)(unaff_r6 * 4 + 0x2cd1af50));
        iVar3 = func_0x0c4c86e0(iVar2,0);
        if (uVar7 == *(byte *)(iVar3 + 0x18)) {
LAB_0c40bf52:
          FUN_0c98ad78(iVar3,1);
          uVar5 = FUN_0c98e208(iVar3,0);
          uVar4 = FUN_0c40b3f0(uVar7);
          FUN_0c98abcc(iVar3,1,0,uVar4);
          if (*(int *)(unaff_r8 + -1) == 0) {
            if (unaff_r6 != 2) goto LAB_0c40c0ec;
            uVar7 = 0;
            do {
              uVar6 = uVar7 & 0xffff;
              uVar7 = uVar7 + 1;
              FUN_0c98e370(iVar3,uVar5,uVar6,0);
            } while (uVar7 != 0x18);
          }
          else {
            if (unaff_r6 != 2) goto LAB_0c40bf86;
            uVar7 = unaff_r7[4];
            *unaff_r7 = unaff_r11;
            sVar11 = 0;
            psVar10 = (short *)0x200cee7a;
            do {
              while (psVar10 = psVar10 + 1, *psVar10 == 0) {
                FUN_0c98e370(iVar3,uVar5,sVar11);
                sVar11 = sVar11 + 1;
                if (psVar10 == (short *)(uVar7 + 0x106)) goto LAB_0c40c1e2;
              }
              FUN_0c98e370(iVar3,uVar5,sVar11,100);
              sVar11 = sVar11 + 1;
            } while (psVar10 != (short *)(uVar7 + 0x106));
LAB_0c40c1e2:
            unaff_r11 = *unaff_r7;
          }
          goto LAB_0c40bfa6;
        }
        uVar6 = (uint)bRam2010da84;
        *unaff_r7 = uVar6;
        if (uVar6 == 0) {
          bRam2010da84 = 1;
          func_0x0c4c8de8();
          iVar3 = FUN_0c40b5c0(iVar2,uVar7);
          func_0x0c4c9188(iVar3,9,*unaff_r7,*unaff_r7);
          link_timeout(iVar3);
          bRam2010da84 = (byte)*unaff_r7;
          goto LAB_0c40bf52;
        }
      }
      unaff_r11 = unaff_r11 + 1 & 0xff;
      puVar9 = unaff_r8;
      do {
        unaff_r6 = unaff_r6 + 1;
        unaff_r7[5] = unaff_r7[5] + 0x10;
        unaff_r8 = puVar9 + 0x34;
        if (unaff_r6 == 4) {
          return;
        }
        pcVar1 = (char *)((int)puVar9 + 99);
        puVar9 = unaff_r8;
      } while ((*pcVar1 == '\0') || (2 < unaff_r11));
      unaff_r4 = unaff_r7[unaff_r11 + 0xe];
      param_1 = func_0x0c4c86e0(unaff_r4,0);
      unaff_r9 = unaff_r11 << 2;
      if (param_1 != 0) {
        param_3 = 0xff;
        in_CY = 10 < unaff_r7[2];
        in_ZR = unaff_r7[2] == 0xb;
        unaff_r5 = param_1;
        goto code_r0x0c40be18;
      }
    } while (unaff_r11 != 2);
  } while( true );
}


