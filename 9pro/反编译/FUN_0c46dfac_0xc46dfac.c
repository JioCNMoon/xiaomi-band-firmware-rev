// FUN_0c46dfac @ 0xc46dfac  (thumb)

/* WARNING: Instruction at (ram,0x0c46dffe) overlaps instruction at (ram,0x0c46dffc)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c46dfac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r6;
  uint uVar9;
  int iVar10;
  undefined4 uStack_7c;
  undefined1 auStack_78 [64];
  
  if (unaff_r6 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar7 = 0x2c6ee3a1;
    goto LAB_0c46dfdc;
  }
  uStack_7c = 0;
  func_0x0c4349c0(auStack_78,0,0x3c);
  iVar1 = proxy_request();
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c79b6da,0x2c77eb99);
  }
  else {
    iVar2 = proxy_request();
    if (iVar2 == 0) {
      uVar7 = 0x2c5dfed8;
    }
    else {
      FUN_0c477c12(iVar1,0x2c6ee3ca,iVar2);
      iVar3 = FUN_0c083668(param_2);
      if (iVar3 == 0) {
        uVar7 = 0x2c6584c1;
      }
      else {
        FUN_0c477c12(iVar2,0x2c6ee3d6,iVar3);
        FUN_0c068350(&uStack_7c,0x40,0x2c7af0ac,*(undefined4 *)(param_2 + 0x40));
        iVar3 = FUN_0c083668(&uStack_7c);
        if (iVar3 == 0) {
          uVar7 = 0x2c6ee3f7;
        }
        else {
          FUN_0c477c12(iVar2,0x2c6ee3f0,iVar3);
          iVar2 = FUN_0c0836cc();
          if (iVar2 != 0) {
            FUN_0c477c12(iVar1,0x2c6ee400,iVar2);
            for (iVar3 = *(int *)(param_3 + 4); param_3 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
              iVar4 = proxy_request();
              if (iVar4 == 0) {
                uVar7 = 0x2c79bcac;
                goto LAB_0c46e026;
              }
              FUN_0c477c1c(iVar2,iVar4);
              iVar5 = FUN_0c083668(iVar3 + 8);
              if (iVar5 == 0) {
                uVar7 = 0x2c6b2cb2;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6b2cb2,iVar5);
              iVar5 = FUN_0c083668(iVar3 + 0x48);
              if (iVar5 == 0) {
                uVar7 = 0x2c661ff0;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c661ff0,iVar5);
              iVar5 = FUN_0c0836cc();
              if (iVar5 == 0) {
                uVar7 = 0x2c799c50;
LAB_0c46e124:
                FUN_0c06b0e8(3,uVar7,0x2c69dc67,0x2c79b6da);
                goto LAB_0c46e034;
              }
              FUN_0c477c12(iVar4,0x2c6ee442,iVar5);
              for (iVar10 = 0; iVar10 < *(int *)(iVar3 + 0xb0); iVar10 = iVar10 + 1) {
                iVar6 = proxy_request();
                if (iVar6 == 0) {
                  uVar7 = 0x2c799c79;
                  goto LAB_0c46e124;
                }
                FUN_0c477c1c(iVar5,iVar6);
                iVar8 = *(int *)(iVar3 + 0xb4);
                FUN_0c068350(&uStack_7c,0x40,0x2c7af0ac,*(undefined1 *)(iVar8 + iVar10 * 8));
                uVar7 = FUN_0c083668(&uStack_7c);
                FUN_0c477c12(iVar6,0x2c79d653,uVar7);
                FUN_0c068350(&uStack_7c,0x40,0x2c64bb12,*(undefined4 *)(iVar8 + iVar10 * 8 + 4));
                uVar7 = FUN_0c083668(&uStack_7c);
                FUN_0c477c12(iVar6,0x2c6ee447,uVar7);
              }
              FUN_0c068350(&uStack_7c,0x40,0x2c69c717,*(undefined4 *)(iVar3 + 0x8c));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c799ca0;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6584c1,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined1 *)(iVar3 + 0x88));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c6240ea;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6240ea,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined1 *)(iVar3 + 0x90));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c69dccd;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c69dccd,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined1 *)(iVar3 + 0x91));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c6c2c06;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee4d5,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined1 *)(iVar3 + 0x92));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c75d342;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c75d342,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined1 *)(iVar3 + 0x93));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c6ee4e7;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee4df,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined1 *)(iVar3 + 0x94));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c6986c9;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee4ed,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined1 *)(iVar3 + 0x95));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c6ee501;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee4f9,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined1 *)(iVar3 + 0x97));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c639de7;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c639de7,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined2 *)(iVar3 + 0xb8));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c6ee50b;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee50b,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c77f1f0,*(undefined1 *)(iVar3 + 0x96));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c6ee51d;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee51d,iVar5);
              FUN_0c068350(&uStack_7c,0x40,0x2c69c717,*(undefined4 *)(iVar3 + 0x98));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c6ee53a;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee53a,iVar5);
              iVar5 = FUN_0c0836cc();
              if (iVar5 == 0) {
                uVar7 = 0x2c6ee551;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee551,iVar5);
              for (iVar10 = 0; iVar10 < *(int *)(iVar3 + 0xa0); iVar10 = iVar10 + 1) {
                FUN_0c068350(&uStack_7c,0x40,0x2c69c717,
                             *(undefined4 *)(*(int *)(iVar3 + 0xa4) + iVar10 * 4));
                iVar6 = FUN_0c083668(&uStack_7c);
                if (iVar6 == 0) {
                  FUN_0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c79b6da,0x2c748ffd);
                }
                FUN_0c477c1c(iVar5,iVar6);
              }
              iVar5 = FUN_0c0836cc();
              if (iVar5 == 0) {
                uVar7 = 0x2c6ee578;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee578,iVar5);
              for (iVar10 = 0; iVar10 < *(int *)(iVar3 + 0xa8); iVar10 = iVar10 + 1) {
                FUN_0c068350(&uStack_7c,0x40,0x2c69c717,
                             *(undefined4 *)(*(int *)(iVar3 + 0xac) + iVar10 * 4));
                iVar6 = FUN_0c083668(&uStack_7c);
                if (iVar6 == 0) {
                  FUN_0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c79b6da,0x2c748ffd);
                }
                FUN_0c477c1c(iVar5,iVar6);
              }
              FUN_0c068350(&uStack_7c,0x40,0x2c683dc1,*(undefined4 *)(iVar3 + 0xbc));
              iVar5 = FUN_0c083668(&uStack_7c);
              if (iVar5 == 0) {
                uVar7 = 0x2c6ee52d;
                goto LAB_0c46e026;
              }
              FUN_0c477c12(iVar4,0x2c6ee52d,iVar5);
              iVar5 = FUN_0c0836cc();
              if (iVar5 == 0) {
                uVar7 = 0x2c799cab;
                goto LAB_0c46e124;
              }
              FUN_0c477c12(iVar4,0x2c6ee55d,iVar5);
              for (uVar9 = 0; uVar9 < *(uint *)(iVar3 + 0x98); uVar9 = uVar9 + 1) {
                iVar4 = proxy_request();
                if (iVar4 == 0) {
                  uVar7 = 0x2c799cd3;
                  goto LAB_0c46e124;
                }
                FUN_0c477c1c(iVar5,iVar4);
                uVar7 = FUN_0c083668(*(int *)(iVar3 + 0x9c) + uVar9 * 0x41);
                FUN_0c477c12(iVar4,0x2c661ff0,uVar7);
                FUN_0c068350(&uStack_7c,0x40,0x2c69c717,
                             *(undefined1 *)(*(int *)(iVar3 + 0x9c) + uVar9 * 0x41 + 0x40));
                uVar7 = FUN_0c083668(&uStack_7c);
                FUN_0c477c12(iVar4,0x2c6240ea,uVar7);
              }
            }
            iVar2 = FUN_0c088fcc(iVar1);
            FUN_0c0834a4(iVar1);
            if (iVar2 != 0) {
              uVar7 = func_0x0c434888(iVar2);
              FUN_0c2e7ad8(param_1,0x20,iVar2,uVar7);
              FUN_0c08372c(iVar2);
              return;
            }
            goto LAB_0c46e014;
          }
          uVar7 = 0x2c663489;
        }
      }
    }
LAB_0c46e026:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c79b6da,uVar7);
LAB_0c46e034:
    FUN_0c0834a4(iVar1);
  }
LAB_0c46e014:
  uVar7 = 0x2c799cf6;
LAB_0c46dfdc:
  FUN_0c06b0e8(3,uVar7,0x2c69dc67,0x2c79b6f5);
  return;
}


