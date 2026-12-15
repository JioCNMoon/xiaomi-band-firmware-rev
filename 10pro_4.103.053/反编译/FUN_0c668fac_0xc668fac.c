// FUN_0c668fac @ 0xc668fac  (thumb)

void FUN_0c668fac(int param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
  if (((iRam2010701c != 0) && (param_1 != 0)) && (*(int *)(iRam2010701c + 0xc) != 0)) {
    uVar11 = func_0x0c597408();
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
    cVar2 = *(char *)(iRam2010701c + 0x10);
    cVar3 = *(char *)(iRam2010701c + 0x11);
    if ((int)uVar11 == 0) {
      iVar4 = func_0x0c5971f8(param_1,uVar6,0);
      do {
        iVar5 = func_0x0c5968e8(iVar4);
        iVar8 = iRam2010701c;
        if (iVar5 == 0x2cdc4534) {
          if (cVar2 != '\0') {
            FUN_0c5f7a48(iVar4,0);
                    /* WARNING: Could not recover jumptable at 0x0c66913a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*(int *)(iRam2010701c + 0xc) + 0xc))(*(int *)(iRam2010701c + 0xc),0);
            return;
          }
          *(int *)(*(int *)(iRam2010701c + 4) + 0x18) = iVar4;
          if (*(int *)(iVar8 + 0x14) == 0) {
LAB_0c6690cc:
            if (*(int *)(iVar8 + 8) != 0) {
              func_0x0c5964b8(*(int *)(iVar8 + 8),0x10);
            }
          }
          else {
            func_0x0c597748();
            piVar1 = (int *)(iRam2010701c + 8);
            *(undefined4 *)(iRam2010701c + 0x14) = 0;
            if (*piVar1 != 0) {
              func_0x0c596cf0(*piVar1,0x10);
              iVar8 = iRam2010701c;
              goto LAB_0c6690cc;
            }
          }
          FUN_0c5f7a48(iVar4,0);
          uVar6 = FUN_0c66a8d8();
          iVar4 = iRam2010701c;
          *(undefined1 *)(iRam2010701c + 0x18) = 0;
          uVar10 = *(undefined4 *)(iVar4 + 4);
          uVar7 = FUN_0ca41974(0x2cc5a6cc);
          uVar9 = 0xc668e6d;
          goto LAB_0c6690fe;
        }
        iVar4 = func_0x0c597298(iVar4);
      } while (iVar4 != 0);
    }
    else {
      if (((int)uVar11 != 1) || (cVar2 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c668fe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iRam2010701c + 0xc) + 0x24))(*(int *)(iRam2010701c + 0xc),2);
        return;
      }
      iVar4 = func_0x0c5971f8(param_1,uVar6,1);
      do {
        iVar5 = func_0x0c5968e8(iVar4);
        iVar8 = iRam2010701c;
        if (iVar5 == 0x2cdc4534) {
          if (cVar3 != '\0') {
            FUN_0c5f7a48(iVar4,0);
                    /* WARNING: Could not recover jumptable at 0x0c669152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*(int *)(iRam2010701c + 0xc) + 0x10))();
            return;
          }
          *(int *)(*(int *)(iRam2010701c + 4) + 0x18) = iVar4;
          if (*(int *)(iVar8 + 0x14) != 0) {
            func_0x0c597748();
            piVar1 = (int *)(iRam2010701c + 8);
            *(undefined4 *)(iRam2010701c + 0x14) = 0;
            if (*piVar1 == 0) goto LAB_0c66905a;
            func_0x0c596cf0(*piVar1,0x10);
            iVar8 = iRam2010701c;
          }
          if (*(int *)(iVar8 + 8) != 0) {
            func_0x0c5964b8(*(int *)(iVar8 + 8),0x10);
          }
LAB_0c66905a:
          FUN_0c5f7a48(iVar4,0);
          uVar6 = FUN_0c66a8d8();
          iVar4 = iRam2010701c;
          *(undefined1 *)(iRam2010701c + 0x18) = 1;
          uVar10 = *(undefined4 *)(iVar4 + 4);
          uVar7 = FUN_0ca41974(0x2cc5a6e4);
          uVar9 = 0xc668e19;
LAB_0c6690fe:
          iVar4 = iRam2010701c;
          uVar6 = FUN_0c65e848(uVar10,uVar6,0xc668ec1,uVar9,uVar7);
          iVar8 = iRam2010701c;
          *(undefined4 *)(iVar4 + 0x14) = uVar6;
          if (*(int *)(iVar8 + 0x14) == 0) {
            return;
          }
          (*(code *)0x2c6c0d)(*(int *)(iVar8 + 0x14),0xc668df5,0x27,0);
          return;
        }
        iVar4 = func_0x0c597298(iVar4);
      } while (iVar4 != 0);
    }
    FUN_0ca4ef40(3,0,0x2cc5a6ac,0x2cc57734,0x2cdcc1ec);
  }
  return;
}


