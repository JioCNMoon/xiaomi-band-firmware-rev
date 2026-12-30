// FUN_0c40bc74 @ 0xc40bc74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40bc74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *unaff_r6;
  undefined2 *puVar12;
  short *psVar13;
  short sVar14;
  undefined2 *puVar15;
  uint uVar16;
  ushort uVar17;
  int iStack00000134;
  int iStack0000013c;
  int in_stack_00000140;
  int iStack00000144;
  undefined4 in_stack_00000160;
  int in_stack_0000016c;
  
  iVar9 = unaff_r6[1];
  uVar11 = unaff_r6[2];
  iVar4 = func_0x0c4c81e0(uVar11,0,param_3,*unaff_r6,param_1);
  *(int *)(&stack0x00000174 + iVar9 * 4) = iVar4;
  chartDataSetsParse();
  uVar3 = in_stack_00000160._3_1_;
  in_stack_00000160 = CONCAT13(in_stack_00000160._3_1_,0x190000);
  in_stack_00000160 = CONCAT22(in_stack_00000160._2_2_,0x1919);
  func_0x0c4c8cb8(iVar4,in_stack_00000160,0);
  func_0x0c4c83f8(iVar4,0);
  uVar10 = iVar9 + 1;
  func_0x0c4c8628(iVar4,0x11d,0x1e);
  uVar5 = _FUN_0c40c028;
  *(uint *)(iVar4 + 0x18) = uVar10;
  func_0x0c4c83f0(iVar4,uVar5,0,2);
  func_0x0c4c8960(iVar4,0x4000);
  uVar5 = FUN_0c40b5c0(iVar4,2);
  FUN_0c98ad78(uVar5,1);
  func_0x0c4c8628(uVar5,0x11d,0x1e);
  func_0x0c4c9188(uVar5,7,0);
  link_timeout(uVar5);
  if ((*(char *)(in_stack_00000140 + 0x139) != '\0') && (uVar10 = uVar10 & 0xff, uVar10 != 3)) {
    iVar4 = func_0x0c4c81e0(uVar11,0);
    *(int *)(&stack0x00000174 + uVar10 * 4) = iVar4;
    chartDataSetsParse();
    in_stack_00000160 = CONCAT13(uVar3,0x190000);
    in_stack_00000160 = CONCAT22(in_stack_00000160._2_2_,0x1919);
    func_0x0c4c8cb8(iVar4,in_stack_00000160,0);
    func_0x0c4c83f8(iVar4,0);
    func_0x0c4c8628(iVar4,0x11d,0x1e);
    uVar5 = _FUN_0c40c028;
    *(uint *)(iVar4 + 0x18) = uVar10 + 1;
    func_0x0c4c83f0(iVar4,uVar5,0,2);
    func_0x0c4c8960(iVar4,0x4000);
    uVar5 = FUN_0c40b5c0(iVar4,3);
    FUN_0c98ad78(uVar5,1);
    func_0x0c4c8628(uVar5,0x11d,0x1e);
    func_0x0c4c9188(uVar5,7,0);
    link_timeout(uVar5);
  }
  uVar17 = 0;
  iVar4 = 0x200ceda4;
  do {
    if (*(char *)(iVar4 + 1) != '\0') {
      sVar14 = 0;
      uVar10 = *(uint *)(iVar4 + 4);
      do {
        sVar14 = sVar14 + 1;
        bVar1 = 9 < uVar10;
        uVar10 = uVar10 / 10;
      } while (bVar1);
      uVar17 = uVar17 + sVar14;
    }
    iVar4 = iVar4 + 0x68;
  } while (iVar4 != 0x200cef44);
  uVar10 = 0;
  uVar16 = 0;
  iStack0000013c = 0;
  puVar12 = (undefined2 *)0x200cedaa;
  iStack00000144 = 0x2cd1af00;
  iStack00000134 = 0;
  do {
    if ((*(char *)((int)puVar12 + -5) != '\0') && (uVar16 < 3)) {
      uVar5 = *(undefined4 *)(&stack0x00000168 + uVar16 * 4);
      iVar4 = func_0x0c4c86e0(uVar5,0);
      if (iVar4 == 0) {
        if (uVar16 == 2) {
LAB_0c40bea2:
          iVar4 = in_stack_0000016c;
          if (in_stack_0000016c != 0) {
            iVar9 = FUN_0c3fb834();
            iVar6 = (iStack00000134 - iStack0000013c) / 2;
            if (iVar9 == 0) {
              func_0x0c4c9188(iVar4,2,iVar6,0xf);
            }
            else {
              func_0x0c4c9188(iVar4,2,-iVar6,0xf);
            }
          }
        }
      }
      else {
        if (uVar17 < 0xc) {
          uVar11 = 0x2010cef8;
        }
        else {
          uVar11 = 0x2010cee0;
        }
        FUN_0c3ff898(iVar4,uVar11,0xff,0);
        iVar9 = FUN_0c3fb834();
        if (iVar9 == 0) {
          func_0x0c4c8830(iVar4,1,0);
        }
        else {
          func_0x0c4c8830(iVar4,3,0);
        }
        func_0x0c4c8a70(iVar4,0xffffff,0);
        uVar8 = *(uint *)(puVar12 + -1);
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
        if (uVar16 == 0) {
          iStack00000134 = func_0x0c4c8100(iVar4);
          iVar4 = FUN_0c3fb834();
          if (iVar4 == 0) {
            func_0x0c4c9188(uVar5,1,*(undefined4 *)(iStack00000144 + 4),0xf);
          }
          else {
            func_0x0c4c9188(uVar5,3,0xfffffff5,0xf);
          }
          func_0x0c4c8420(uVar5,iStack00000134 + 0x28);
        }
        else {
          if (uVar16 != 1) {
            iStack0000013c = func_0x0c4c8100(iVar4);
            iVar4 = FUN_0c3fb834();
            if (iVar4 == 0) {
              func_0x0c4c9188(uVar5,3,*(int *)(iStack00000144 + 4) + -2,0xf);
            }
            else {
              func_0x0c4c9188(uVar5,1,0xd,0xf);
            }
            func_0x0c4c8420(uVar5,iStack0000013c + 0x28);
            goto LAB_0c40bea2;
          }
          iVar4 = func_0x0c4c8100(iVar4);
          func_0x0c4c8420(uVar5,iVar4 + 0x28);
        }
      }
      iVar4 = *(int *)(&stack0x00000174 + uVar16 * 4);
      if (iVar4 != 0) {
        func_0x0c4c9188(iVar4,1,0x14,*(undefined4 *)(iStack00000144 + 8));
      }
      uVar8 = uVar10 & 0xff;
      if ((int)uVar10 < 2) {
        iVar9 = func_0x0c4c86e0(iVar4,0);
        FUN_0c98ad78(iVar9,1);
        uVar5 = FUN_0c98e208(iVar9,0);
        uVar11 = FUN_0c40b3f0(uVar8);
        FUN_0c98abcc(iVar9,1,0,uVar11);
        if (*(int *)(puVar12 + -1) == 0) {
LAB_0c40c0ec:
          uVar8 = 0;
          do {
            uVar7 = uVar8 & 0xffff;
            uVar8 = uVar8 + 1;
            FUN_0c98e370(iVar9,uVar5,uVar7,0);
          } while (uVar8 != 0x30);
        }
        else {
LAB_0c40bf86:
          uVar8 = 0;
          puVar15 = puVar12;
          do {
            uVar7 = uVar8 & 0xffff;
            puVar15 = puVar15 + 1;
            uVar8 = uVar8 + 1;
            FUN_0c98e370(iVar9,uVar5,uVar7,*puVar15);
          } while (uVar8 != 0x30);
        }
LAB_0c40bfa6:
        link_timeout(iVar9);
      }
      else {
        uVar5 = func_0x0c4c86e0(uVar5,1);
        func_0x0c4c7fa0(uVar5,*(undefined4 *)(uVar10 * 4 + 0x2cd1af50));
        iVar9 = func_0x0c4c86e0(iVar4,0);
        cVar2 = cRam2010da84;
        if (uVar8 == *(byte *)(iVar9 + 0x18)) {
LAB_0c40bf52:
          cRam2010da84 = cVar2;
          FUN_0c98ad78(iVar9,1);
          uVar5 = FUN_0c98e208(iVar9,0);
          uVar11 = FUN_0c40b3f0(uVar8);
          FUN_0c98abcc(iVar9,1,0,uVar11);
          if (*(int *)(puVar12 + -1) == 0) {
            if (uVar10 != 2) goto LAB_0c40c0ec;
            uVar8 = 0;
            do {
              uVar7 = uVar8 & 0xffff;
              uVar8 = uVar8 + 1;
              FUN_0c98e370(iVar9,uVar5,uVar7,0);
            } while (uVar8 != 0x18);
          }
          else {
            if (uVar10 != 2) goto LAB_0c40bf86;
            sVar14 = 0;
            psVar13 = (short *)0x200cee7a;
            do {
              while (psVar13 = psVar13 + 1, *psVar13 == 0) {
                FUN_0c98e370(iVar9,uVar5,sVar14);
                sVar14 = sVar14 + 1;
                if (psVar13 == (short *)(in_stack_00000140 + 0x106)) goto LAB_0c40bfa6;
              }
              FUN_0c98e370(iVar9,uVar5,sVar14,100);
              sVar14 = sVar14 + 1;
            } while (psVar13 != (short *)(in_stack_00000140 + 0x106));
          }
          goto LAB_0c40bfa6;
        }
        if (cRam2010da84 == '\0') {
          cRam2010da84 = 1;
          func_0x0c4c8de8();
          iVar9 = FUN_0c40b5c0(iVar4,uVar8);
          func_0x0c4c9188(iVar9,9,0,0);
          link_timeout(iVar9);
          goto LAB_0c40bf52;
        }
      }
      uVar16 = uVar16 + 1 & 0xff;
    }
    uVar10 = uVar10 + 1;
    iStack00000144 = iStack00000144 + 0x10;
    puVar12 = puVar12 + 0x34;
    if (uVar10 == 4) {
      return;
    }
  } while( true );
}


