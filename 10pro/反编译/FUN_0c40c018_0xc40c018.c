// FUN_0c40c018 @ 0xc40c018  (thumb)

void FUN_0c40c018(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_r4;
  int unaff_r6;
  uint *unaff_r7;
  undefined2 *puVar10;
  short *psVar11;
  short sVar12;
  undefined2 *puVar13;
  uint uVar14;
  uint in_r12;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  do {
    param_4 = param_4 & 0xffff;
    uVar6 = param_3 >> 3;
    if (!(bool)in_CY || (bool)in_ZR) {
      in_r12 = in_r12 + param_4 & 0xffff;
      do {
        iVar1 = param_1;
        param_1 = iVar1 + 0x68;
        if (unaff_r6 == param_1) {
          uVar6 = 0;
          uVar14 = 0;
          unaff_r7[2] = in_r12;
          unaff_r7[3] = 0;
          puVar10 = (undefined2 *)0x200cedaa;
          unaff_r7[5] = 0x2cd1af00;
          unaff_r7[1] = 0;
          goto LAB_0c40bdde;
        }
      } while (*(char *)(iVar1 + 0x69) == '\0');
      param_4 = 0;
      uVar6 = *(uint *)(iVar1 + 0x6c);
    }
    param_3 = (uint)((ulonglong)unaff_r4 * (ulonglong)uVar6 >> 0x20);
    param_4 = param_4 + 1;
    in_CY = 8 < uVar6;
    in_ZR = uVar6 == 9;
  } while( true );
LAB_0c40bdde:
  if ((*(char *)((int)puVar10 + -5) != '\0') && (uVar14 < 3)) {
    uVar9 = unaff_r7[uVar14 + 0xe];
    iVar1 = func_0x0c4c86e0(uVar9,0);
    if (iVar1 == 0) {
      if (uVar14 == 2) {
LAB_0c40bea2:
        uVar7 = unaff_r7[0xf];
        if (uVar7 != 0) {
          uVar8 = unaff_r7[1];
          uVar5 = unaff_r7[3];
          iVar1 = FUN_0c3fb834();
          iVar2 = (int)(uVar8 - uVar5) / 2;
          if (iVar1 == 0) {
            func_0x0c4c9188(uVar7,2,iVar2,0xf);
          }
          else {
            func_0x0c4c9188(uVar7,2,-iVar2,0xf);
          }
        }
      }
    }
    else {
      if (unaff_r7[2] < 0xc) {
        uVar4 = 0x2010cef8;
      }
      else {
        uVar4 = 0x2010cee0;
      }
      FUN_0c3ff898(iVar1,uVar4,0xff,0);
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) {
        func_0x0c4c8830(iVar1,1,0);
      }
      else {
        func_0x0c4c8830(iVar1,3,0);
      }
      *(undefined2 *)(unaff_r7 + 0xd) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x36) = 0xff;
      func_0x0c4c8a70(iVar1,unaff_r7[0xd],0);
      uVar7 = *(uint *)(puVar10 + -1);
      if (uVar7 == 0) {
        func_0x0c4c8d60(iVar1,0x2cbc09d8);
        func_0x0c4c8090(iVar1);
      }
      else {
        uVar5 = 99999;
        if (uVar7 < 100000) {
          uVar5 = uVar7;
        }
        func_0x0c4c8d60(iVar1,0x2cb75ab0,uVar5);
        func_0x0c4c8090(iVar1);
      }
      if (uVar14 == 0) {
        uVar7 = func_0x0c4c8100(iVar1);
        unaff_r7[1] = uVar7;
        iVar1 = FUN_0c3fb834();
        if (iVar1 == 0) {
          func_0x0c4c9188(uVar9,1,*(undefined4 *)(unaff_r7[5] + 4),0xf);
        }
        else {
          func_0x0c4c9188(uVar9,3,0xfffffff5,0xf);
        }
        func_0x0c4c8420(uVar9,unaff_r7[1] + 0x28);
      }
      else {
        if (uVar14 != 1) {
          uVar7 = func_0x0c4c8100(iVar1);
          unaff_r7[3] = uVar7;
          iVar1 = FUN_0c3fb834();
          if (iVar1 == 0) {
            func_0x0c4c9188(uVar9,3,*(int *)(unaff_r7[5] + 4) + -2,0xf);
          }
          else {
            func_0x0c4c9188(uVar9,1,0xd,0xf);
          }
          func_0x0c4c8420(uVar9,unaff_r7[3] + 0x28);
          goto LAB_0c40bea2;
        }
        iVar1 = func_0x0c4c8100(iVar1);
        func_0x0c4c8420(uVar9,iVar1 + 0x28);
      }
    }
    uVar7 = unaff_r7[uVar14 + 0x11];
    if (uVar7 != 0) {
      func_0x0c4c9188(uVar7,1,0x14,*(undefined4 *)(unaff_r7[5] + 8));
    }
    uVar5 = uVar6 & 0xff;
    if ((int)uVar6 < 2) {
      iVar1 = func_0x0c4c86e0(uVar7,0);
      FUN_0c98ad78(iVar1,1);
      uVar4 = FUN_0c98e208(iVar1,0);
      uVar3 = FUN_0c40b3f0(uVar5);
      FUN_0c98abcc(iVar1,1,0,uVar3);
      if (*(int *)(puVar10 + -1) == 0) {
LAB_0c40c0ec:
        uVar9 = 0;
        do {
          uVar7 = uVar9 & 0xffff;
          uVar9 = uVar9 + 1;
          FUN_0c98e370(iVar1,uVar4,uVar7,0);
        } while (uVar9 != 0x30);
      }
      else {
LAB_0c40bf86:
        uVar9 = 0;
        puVar13 = puVar10;
        do {
          uVar7 = uVar9 & 0xffff;
          puVar13 = puVar13 + 1;
          uVar9 = uVar9 + 1;
          FUN_0c98e370(iVar1,uVar4,uVar7,*puVar13);
        } while (uVar9 != 0x30);
      }
LAB_0c40bfa6:
      link_timeout(iVar1);
    }
    else {
      uVar4 = func_0x0c4c86e0(uVar9,1);
      func_0x0c4c7fa0(uVar4,*(undefined4 *)(uVar6 * 4 + 0x2cd1af50));
      iVar1 = func_0x0c4c86e0(uVar7,0);
      if (uVar5 == *(byte *)(iVar1 + 0x18)) {
LAB_0c40bf52:
        FUN_0c98ad78(iVar1,1);
        uVar4 = FUN_0c98e208(iVar1,0);
        uVar3 = FUN_0c40b3f0(uVar5);
        FUN_0c98abcc(iVar1,1,0,uVar3);
        if (*(int *)(puVar10 + -1) == 0) {
          if (uVar6 != 2) goto LAB_0c40c0ec;
          uVar9 = 0;
          do {
            uVar7 = uVar9 & 0xffff;
            uVar9 = uVar9 + 1;
            FUN_0c98e370(iVar1,uVar4,uVar7,0);
          } while (uVar9 != 0x18);
        }
        else {
          if (uVar6 != 2) goto LAB_0c40bf86;
          uVar9 = unaff_r7[4];
          *unaff_r7 = uVar14;
          sVar12 = 0;
          psVar11 = (short *)0x200cee7a;
          do {
            while (psVar11 = psVar11 + 1, *psVar11 == 0) {
              FUN_0c98e370(iVar1,uVar4,sVar12);
              sVar12 = sVar12 + 1;
              if (psVar11 == (short *)(uVar9 + 0x106)) goto LAB_0c40c1e2;
            }
            FUN_0c98e370(iVar1,uVar4,sVar12,100);
            sVar12 = sVar12 + 1;
          } while (psVar11 != (short *)(uVar9 + 0x106));
LAB_0c40c1e2:
          uVar14 = *unaff_r7;
        }
        goto LAB_0c40bfa6;
      }
      uVar9 = (uint)bRam2010da84;
      *unaff_r7 = uVar9;
      if (uVar9 == 0) {
        bRam2010da84 = 1;
        func_0x0c4c8de8();
        iVar1 = FUN_0c40b5c0(uVar7,uVar5);
        func_0x0c4c9188(iVar1,9,*unaff_r7,*unaff_r7);
        link_timeout(iVar1);
        bRam2010da84 = (byte)*unaff_r7;
        goto LAB_0c40bf52;
      }
    }
    uVar14 = uVar14 + 1 & 0xff;
  }
  uVar6 = uVar6 + 1;
  unaff_r7[5] = unaff_r7[5] + 0x10;
  puVar10 = puVar10 + 0x34;
  if (uVar6 == 4) {
    return;
  }
  goto LAB_0c40bdde;
}


