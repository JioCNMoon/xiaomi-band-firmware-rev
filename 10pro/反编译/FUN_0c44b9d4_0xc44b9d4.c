// FUN_0c44b9d4 @ 0xc44b9d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44b9d4(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined2 unaff_r4;
  int *piVar6;
  int unaff_r5;
  int *piVar7;
  uint uVar8;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_40;
  undefined *puStack_38;
  undefined *puStack_2c;
  int iStack_20;
  
  *(undefined2 *)(param_1 + 0x2c) = unaff_r4;
  iStack_20 = unaff_r5 << 4;
  iVar2 = func_0x0c4c8ce8();
  uVar8 = (uint)*(byte *)(iVar2 + 0x18);
  puVar3 = (undefined4 *)func_0x0c4c8310(0x11);
  uVar1 = CONCAT44(uRam20110118._4_4_,(int)uRam20110118);
  switch(uRam00000019) {
  case 3:
    uVar5 = 0x2cb98708;
    break;
  default:
    goto LAB_0c44ba58;
  case 8:
    uRam20110110 = 0;
    FUN_0c130d20(6,0x2cb98724,0x2cb9859c,0x2cd1f5d4);
    return;
  case 9:
    FUN_0c130d20(6,0x2cb985a8,0x2cb9859c,0x2cd1f5d4);
    uRam20110110 = 1;
    iVar2 = func_0x0c4c7e38(0x11);
    if (iVar2 != 0) {
      uVar5 = func_0x0c4c85f8(0x578,0,*(int *)(iVar2 + 0x2c) - *(int *)(iVar2 + 0x24));
      *(undefined4 *)(iVar2 + 0x30) = uVar5;
    }
    if (puVar3[4] != 0) {
      func_0x0c4c8c08();
      puVar3[4] = 0;
    }
    iVar2 = func_0x0c4c81c0(iRam20110124,1);
    if (iVar2 != 0) {
      if (iRam20110124 != 0) {
        if (cRam20110120 == '\0') {
          iVar2 = FUN_0c533770();
          if (iVar2 == 0) {
            func_0x0c4c8720(iRam20110124,0,0);
            cRam20110120 = '\0';
            func_0x0c4c8960(iRam20110124,1);
            func_0x0c4c91b0(uRam20110128,1);
            FUN_0c130d20(6,0x2cb98608,0x2cb9859c,0x2cd1f5b4);
          }
          else {
            func_0x0c4c8010(iRam20110124,0,0);
            func_0x0c4c8720(iRam20110124,iVar2,0);
            cRam20110120 = '\x01';
            func_0x0c4c91b0(iRam20110124,1);
            func_0x0c4c8960(uRam20110128,1);
            FUN_0c130d20(6,0x2cb98638,0x2cb9859c,0x2cd1f5b4);
          }
        }
        else {
          FUN_0c130d20(6,0x2cb985c0,0x2cb9859c,0x2cd1f5b4);
          iVar2 = func_0x0c4c81c0(uRam20110128,1);
          if ((iVar2 == 0) || (iVar2 = func_0x0c4c81c0(iRam20110124,1), iVar2 != 0)) {
            func_0x0c4c91b0(iRam20110124,1);
            func_0x0c4c8960(uRam20110128,1);
          }
          else {
            FUN_0c130d20(6,0x2cb985e8,0x2cb9859c,0x2cd1f5b4);
          }
        }
      }
      FUN_0c533718();
    }
    if (uVar8 == 1) {
      FUN_0c458328(0);
    }
    func_0x0c4c8768(*puVar3,0x20110100);
    return;
  case 0xb:
    uRam20110110 = 0;
    FUN_0c130d20(6,0x2cb98654,0x2cb9859c,0x2cd1f5d4);
    func_0x0c4c8768(*puVar3,0x20110100);
    uVar5 = func_0x0c4c90e8(iVar2);
    func_0x0c4c8fc8(uVar5,0x20110100);
    iVar4 = func_0x0c4c8630(iVar2);
    iVar2 = func_0x0c4c7f80(iVar2);
    if (uVar8 < 2) {
      if (iVar2 == 0) {
        piVar6 = (int *)puVar3[1];
        if (uVar8 == 0) {
          if (piVar6 != (int *)0x0) {
            iVar2 = *piVar6;
            piVar7 = piVar6 + 4;
            if (iVar2 != 0) {
              do {
                func_0x0c4c91b0(iVar2,0x10);
                piVar6 = piVar6 + 1;
                iVar2 = *piVar6;
                if (iVar2 == 0) break;
              } while (piVar7 != piVar6);
            }
          }
          goto code_r0x0c44bc6a;
        }
        if ((piVar6 != (int *)0x0) && (iVar2 = *piVar6, iVar2 != 0)) {
          piVar7 = piVar6 + 4;
          do {
            func_0x0c4c8960(iVar2,0x10);
            piVar6 = piVar6 + 1;
            iVar2 = *piVar6;
            if (iVar2 == 0) break;
          } while (piVar7 != piVar6);
        }
        FUN_0c53380c();
        FUN_0c458328(1,0);
        iVar4 = FUN_0c131664(0);
        iVar2 = 5;
code_r0x0c44bc12:
        iVar4 = iVar4 - (int)uRam20110118;
        FUN_0c130d20(6,0x2cb98510,0x2cb9859c,0x2cd1f5ec,iVar4,iVar2);
        if (1 < iVar4) {
          iStack_4c = iVar2;
          FUN_0c9e447c(0xe,1,(int)uRam20110118,uRam20110118._4_4_,iVar4,&iStack_4c,1);
        }
        goto code_r0x0c44bc6a;
      }
      if (iVar2 != 0x1e0) {
        FUN_0c130d20(6,0x2cb986a8,0x2cb9859c,0x2cd1f5a0,iVar2);
        goto code_r0x0c44bb34;
      }
      if (uVar8 == 0) {
        piVar6 = (int *)puVar3[1];
        if ((piVar6 != (int *)0x0) && (iVar2 = *piVar6, iVar2 != 0)) {
          piVar7 = piVar6 + 4;
          do {
            func_0x0c4c8960(iVar2,0x10);
            piVar6 = piVar6 + 1;
            iVar2 = *piVar6;
            if (iVar2 == 0) break;
          } while (piVar7 != piVar6);
        }
        FUN_0c53380c();
        iVar4 = FUN_0c131664(0);
        iVar2 = 2;
        goto code_r0x0c44bc12;
      }
      FUN_0c458328(0,1);
      piVar6 = (int *)puVar3[1];
      if (piVar6 != (int *)0x0) {
        iVar2 = *piVar6;
        piVar7 = piVar6 + 4;
        if (iVar2 != 0) {
          do {
            func_0x0c4c91b0(iVar2,0x10);
            piVar6 = piVar6 + 1;
            iVar2 = *piVar6;
            if (iVar2 == 0) break;
          } while (piVar6 != piVar7);
        }
      }
      FUN_0c44fe58(0);
      iVar2 = FUN_0c31ae94(0x2cb98668,0);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb98680,0x2cb98d18,0x2cd1f5a0,0);
        func_0x0c4c8980(&iStack_4c,0,0x2c);
        uStack_40 = 0x200eb708;
        puStack_2c = &UNK_0ca462d9;
        iStack_48 = 0x10004;
        puStack_38 = &UNK_0ca461f1;
        (*pcRam200eb6e4)(&iStack_4c);
      }
code_r0x0c44bc72:
      FUN_0c130d20(6,0x2cb98740,0x2cb9859c,0x2cd1f5a0,1,uVar8);
      deviceunreg(0);
      uRam20110118 = FUN_0c131664(0);
    }
    else {
      if (uVar8 - 2 < 2) {
        if (iVar4 == 0) {
          piVar6 = (int *)puVar3[1];
          if (uVar8 != 2) {
            if ((piVar6 != (int *)0x0) && (iVar2 = *piVar6, iVar2 != 0)) {
              piVar7 = piVar6 + 4;
              do {
                func_0x0c4c8960(iVar2,0x10);
                piVar6 = piVar6 + 1;
                iVar2 = *piVar6;
                if (iVar2 == 0) break;
              } while (piVar6 != piVar7);
            }
            FUN_0c53380c();
            FUN_0c44a98c();
            iVar4 = FUN_0c131664(0);
            iVar2 = 4;
            goto code_r0x0c44bc12;
          }
          if (piVar6 != (int *)0x0) {
            iVar2 = *piVar6;
            piVar7 = piVar6 + 4;
            if (iVar2 != 0) {
              do {
                func_0x0c4c91b0(iVar2,0x10);
                piVar6 = piVar6 + 1;
                iVar2 = *piVar6;
                if (iVar2 == 0) break;
              } while (piVar7 != piVar6);
            }
          }
        }
        else {
          if (iVar4 != 0x150) {
            FUN_0c130d20(6,0x2cb986cc,0x2cb9859c,0x2cd1f5a0,iVar4);
            goto code_r0x0c44bb34;
          }
          piVar6 = (int *)puVar3[1];
          if (uVar8 == 2) {
            if ((piVar6 != (int *)0x0) && (iVar2 = *piVar6, iVar2 != 0)) {
              piVar7 = piVar6 + 4;
              do {
                func_0x0c4c8960(iVar2,0x10);
                piVar6 = piVar6 + 1;
                iVar2 = *piVar6;
                if (iVar2 == 0) break;
              } while (piVar6 != piVar7);
            }
            FUN_0c53380c();
            iVar2 = FUN_0c131664(0);
            iVar2 = iVar2 - (int)uRam20110118;
            FUN_0c130d20(6,0x2cb98510,0x2cb9859c,_FUN_0c44bf88,iVar2,1);
            if (1 < iVar2) {
              iStack_4c = 1;
              FUN_0c9e447c(0xe,extraout_r1,(int)uRam20110118,uRam20110118._4_4_,iVar2,&iStack_4c,1);
            }
          }
          else if (piVar6 != (int *)0x0) {
            iVar2 = *piVar6;
            piVar7 = piVar6 + 4;
            if (iVar2 != 0) {
              do {
                func_0x0c4c91b0(iVar2,0x10);
                piVar6 = piVar6 + 1;
                iVar2 = *piVar6;
                if (iVar2 == 0) break;
              } while (piVar6 != piVar7);
            }
          }
        }
code_r0x0c44bc6a:
        FUN_0c44fe58(0);
        goto code_r0x0c44bc72;
      }
code_r0x0c44bb34:
      FUN_0c130d20(6,0x2cb98740,0x2cb9859c,0x2cd1f5a0,0,uVar8);
    }
    if (puVar3[4] != 0) {
      func_0x0c4c80f0();
      return;
    }
    uVar5 = func_0x0c4c7ed0(&UNK_0c50bfad,400,puVar3);
    puVar3[4] = uVar5;
    uVar1 = uRam20110118;
    goto LAB_0c44ba58;
  case 0xc:
    uRam20110110 = 1;
    uVar5 = func_0x0c4c90e8(iVar2);
    func_0x0c4c8fc8(uVar5,0x20110100);
    func_0x0c4c8768(puVar3[3],0x20110100);
    return;
  case 0x14:
    uVar5 = 0x2cb986f0;
  }
  uRam20110110 = 0;
  FUN_0c130d20(6,uVar5,0x2cb9859c,0x2cd1f5d4);
  func_0x0c4c7d90(iVar2,&iStack_4c);
  if (iStack_4c == 0 && iStack_48 == 0) {
    func_0x0c4c8870(iVar2,0xb,0);
    uVar1 = CONCAT44(uRam20110118._4_4_,(int)uRam20110118);
  }
  else {
    func_0x0c4c9220(iVar2,iStack_4c,iStack_48,1);
    uVar1 = CONCAT44(uRam20110118._4_4_,(int)uRam20110118);
  }
LAB_0c44ba58:
  uRam20110118._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20110118._0_4_ = (int)uVar1;
  return;
}


