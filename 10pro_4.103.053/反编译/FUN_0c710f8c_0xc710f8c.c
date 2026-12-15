// FUN_0c710f8c @ 0xc710f8c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7110a4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7110a8) */
/* WARNING: Removing unreachable block (ram,0x0c7110c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8664) */
/* WARNING: Removing unreachable block (ram,0x0c8a866c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8674) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a87a0) */
/* WARNING: Removing unreachable block (ram,0x0c8a86e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a86fa) */
/* WARNING: Removing unreachable block (ram,0x0c8a8766) */
/* WARNING: Removing unreachable block (ram,0x0c8a8770) */
/* WARNING: Removing unreachable block (ram,0x0c8a870e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8716) */
/* WARNING: Removing unreachable block (ram,0x0c8a868c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8690) */
/* WARNING: Removing unreachable block (ram,0x0c8a869c) */
/* WARNING: Removing unreachable block (ram,0x0c8a86a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a8718) */
/* WARNING: Removing unreachable block (ram,0x0c8a87b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8738) */
/* WARNING: Removing unreachable block (ram,0x0c8a8750) */
/* WARNING: Removing unreachable block (ram,0x0c8a8764) */
/* WARNING: Removing unreachable block (ram,0x0c8a86bc) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c0) */
/* WARNING: Removing unreachable block (ram,0x0c710f1e) */

void FUN_0c710f8c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  iVar2 = func_0x0c596998();
  iVar3 = func_0x0c5976f0(param_1);
  iVar4 = func_0x0c597408(param_1);
  FUN_0ca4ef40(6,0,0x2cc7b498,0x2cc7b4b4);
  if (iVar2 == 4) {
    if (piRam2010a2f8 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc7b00c,0x2cc7b4b4);
    }
    else {
      if ((char)piRam2010a2f8[3] == '\0') {
        if (iRam2010a300 != 0) {
          func_0x0c596ec8(iRam2010a300);
          iRam2010a300 = 0;
        }
        if (iRam2010a304 != 0) {
          FUN_0c5f7f34();
          FUN_0c5f7f48(iRam2010a304);
          iRam2010a304 = 0;
        }
        if (piRam2010a2f8 == (int *)0x0) {
          uStack_20 = 0x2cdd62ac;
          FUN_0ca4ef40(3,0,0x2cc7b00c,0x2cc7b4b4);
          return;
        }
        if (piRam2010a2f8[1] == 0) {
          uStack_20 = 0x2cdd62ac;
          FUN_0ca4ef40(6,0,0x2cc7b330,0x2cc7b4b4);
          FUN_0ca4ef40(6,0,0x2cc7aea4,0x2cc7b4b4);
          piVar7 = piRam2010a2f8;
          if (piRam2010a2f8 == (int *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4);
          }
          else {
            piVar1 = piRam2010a2f8 + 1;
            *(undefined1 *)(piRam2010a2f8 + 3) = 0;
            if (*piVar1 == 0) {
              FUN_0ca4ef40(4,0,0x2cc7aec8,0x2cc7b4b4);
            }
            else {
              if (piVar7[5] != 0 || (uint)piVar7[5] < (uint)(5 < (uint)piVar7[4])) {
                FUN_0c8edbd8();
                piVar7 = piRam2010a2f8;
                piRam2010a2f8[4] = 5;
                piVar7[5] = 0;
              }
              if ((char)piVar7[8] == '\x01') {
                FUN_0ca4ef40(6,0,0x2cc7aef4,0x2cc7b4b4);
                pcVar8 = *(code **)((uint)*(byte *)(piRam2010a2f8 + 8) * 0xc + 0x2cdd6194);
                if (pcVar8 != (code *)0x0) {
                  (*pcVar8)(0);
                }
                *(undefined1 *)(piRam2010a2f8 + 8) = 0;
                uStack_30 = CONCAT44(uStack_30._4_4_,1);
                FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00);
                if (cRam20116ec0 != '\0') {
                  FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00);
                  return;
                }
                cRam20116ec0 = 1;
                piVar7 = (int *)func_0x0c597308(0x200eb280);
                while (piVar7 != (int *)0x0) {
                  if (*piVar7 == 0x230000) {
                    uStack_30._4_4_ = (undefined4)((ulonglong)uStack_30 >> 0x20);
                    uStack_30 = CONCAT44(uStack_30._4_4_,piVar7[0x69]);
                    FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
                    if (piVar7[0x69] < 0) {
                      FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
                    }
                    else {
                      FUN_0c8fb608();
                      piVar7[0x69] = -1;
                      *(byte *)(piVar7 + 0x6a) = *(byte *)(piVar7 + 0x6a) & 0xfd;
                    }
                    FUN_0c8a6c44(piVar7);
                    *(undefined2 *)(piVar7 + 0x68) = 1;
                    if ((int)((uint)*(byte *)((int)piVar7 + 0x3a) << 0x1e) < 0) {
                      FUN_0c8a8044(piVar7);
                    }
                    else {
                      FUN_0c8a8174(piVar7,1);
                    }
                    goto LAB_0c8a85d2;
                  }
                  piVar7 = (int *)func_0x0c597628(0x200eb280);
                }
                FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00);
LAB_0c8a85d2:
                piVar7 = (int *)func_0x0c597308(0x200eb268);
                do {
                  if (piVar7 == (int *)0x0) {
                    FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00);
LAB_0c8a8646:
                    if (pcRam20116ed0 != (code *)0x0) {
                      (*pcRam20116ed0)(2);
                      uRam20116f08 = 0;
                    }
                    cRam20116ec0 = 0;
                    return;
                  }
                  if (*piVar7 == 0x230000) {
                    uStack_30._4_4_ = (undefined4)((ulonglong)uStack_30 >> 0x20);
                    uStack_30 = CONCAT44(uStack_30._4_4_,piVar7[0x69]);
                    FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
                    if (piVar7[0x69] < 0) {
                      FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
                    }
                    else {
                      FUN_0c8fb608();
                      piVar7[0x69] = -1;
                      *(byte *)(piVar7 + 0x6a) = *(byte *)(piVar7 + 0x6a) & 0xfd;
                    }
                    FUN_0c8a6c44(piVar7);
                    *(undefined2 *)(piVar7 + 0x68) = 1;
                    FUN_0c8a7f20(piVar7);
                    goto LAB_0c8a8646;
                  }
                  piVar7 = (int *)func_0x0c597628(0x200eb268);
                } while( true );
              }
              if (piVar7[7] != 0 || (uint)piVar7[7] < (uint)(5 < (uint)piVar7[6])) {
                FUN_0ca4ef40(6,0,0x2cc7af20,0x2cc7b4b4);
                return;
              }
              uStack_30 = 1;
              uStack_20 = 0;
              iStack_24 = 0xc70f9cd;
              uStack_28 = 0;
              uVar9 = FUN_0c8ed49c(&uStack_30);
              *(undefined8 *)(piVar7 + 6) = uVar9;
            }
          }
          return;
        }
        FUN_0c70fc24(piRam2010a2f8[2]);
        func_0x0c5972e8(piRam2010a2f8[1]);
        uVar6 = func_0x0c5965a8(piRam2010a2f8[1]);
        func_0x0c597290(uVar6,2,0,0x94);
        uVar5 = func_0x0c597170(piRam2010a2f8[1]);
        FUN_0c909364(uVar5,0x20119f8c,0xff,0);
        func_0x0c596248(uVar5,0x144,0x30);
        func_0x0c596ca0(uVar5,2);
        func_0x0c595b38(uVar5,2,0);
        func_0x0c597290(uVar5,2,0,0x11c);
        func_0x0c5963e8(uVar6,0x2cc7b460);
        uVar6 = FUN_0ca41974(0x2cc7b488);
SUB_0c595c20:
        (*(code *)0x1c075625)(uVar5,uVar6);
        return;
      }
      iVar2 = *piRam2010a2f8;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7adf0,0x2cc7b4b4);
      }
      else {
        uStack_30 = 0x200000000;
        (**(code **)(iVar2 + 0x10))(iVar2,&uStack_30);
        uStack_28 = func_0x0c5971a8(*(undefined4 *)(iVar3 + 0x3c));
        iStack_24 = iVar4 + 0x80;
        (**(code **)(iVar2 + 0x1c))(iVar2,&uStack_28);
        if (piRam2010a2f8 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc7b00c,0x2cc7b4b4);
        }
        else {
          if (piRam2010a2f8[1] != 0) {
            if (iRam2010a300 != 0) {
              func_0x0c596ec8();
              iRam2010a300 = 0;
            }
            if (iRam2010a304 != 0) {
              FUN_0c5f7f34();
              FUN_0c5f7f48(iRam2010a304);
              iRam2010a304 = 0;
            }
            func_0x0c5972e8(piRam2010a2f8[1]);
            iRam2010a304 = FUN_0c5f7db8(piRam2010a2f8[1]);
            func_0x0c595e50(iRam2010a304,0xc7109c9,0x27,0);
            func_0x0c597290(iRam2010a304,9,0);
            uVar5 = func_0x0c597170(piRam2010a2f8[1]);
            uStack_34 = CONCAT13(uStack_34._3_1_,0x990000);
            uStack_34 = CONCAT22(uStack_34._2_2_,0x9999);
            func_0x0c5966a0(uVar5,uStack_34,0);
            FUN_0c909364(uVar5,0x20119f74,0xff,0);
            uVar6 = FUN_0ca41974(0x2cc7b4ac);
            goto SUB_0c595c20;
          }
          FUN_0ca4ef40(6,0,0x2cc7b330,0x2cc7b4b4);
          stack_dump_2();
        }
      }
    }
  }
  return;
}


