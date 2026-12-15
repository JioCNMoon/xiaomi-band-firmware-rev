// FUN_0c34b516 @ 0xc34b516  (thumb)

int FUN_0c34b516(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 unaff_r4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  
  piVar1 = (int *)FUN_0ca3dfe4(0x2cbfaaa4,0xe5,param_1);
  iVar5 = *piVar1;
  iVar6 = iVar5 + 0x5c;
  do {
    FUN_0c2799f4(iVar6);
    piVar1 = *(int **)(iVar5 + 0x50);
    if (piVar1 == (int *)(iVar5 + 0x50)) {
      iVar5 = FUN_0ca458a8(iVar6);
      if (iVar5 != 0) {
        uVar8 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
        *(undefined4 *)((int)((ulonglong)uVar8 >> 0x20) * 2) = unaff_r4;
        iVar5 = FUN_0ca45934((int)uVar8,0);
        return -iVar5;
      }
      return 0;
    }
    piVar3 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar3;
    *piVar3 = *piVar1;
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_0c279a10(iVar6);
    uVar4 = piVar1[3];
    if (uVar4 < 0x110) goto LAB_0c34b5ba;
    if (uVar4 < 0x11f) {
LAB_0c34b630:
      pcVar7 = (code *)&UNK_0c34d099;
LAB_0c34b634:
      (*pcVar7)(0,0xffffffff,piVar1[2],piVar1 + 3,0);
    }
    else {
      if (uVar4 < 0x1010001) {
        if (0x120 < uVar4) {
          if (uVar4 < 0x123) {
LAB_0c34b650:
            pcVar7 = (code *)&UNK_0c350545;
          }
          else if (uVar4 < 0x176) {
            if (uVar4 < 0x12f) goto LAB_0c34b5ba;
            if (uVar4 < 0x13b) {
LAB_0c34b64a:
              pcVar7 = (code *)&UNK_0c34f231;
            }
            else {
              if (uVar4 < 0x13d) goto LAB_0c34b5ba;
              if (uVar4 < 0x148) {
LAB_0c34b656:
                pcVar7 = (code *)&UNK_0c350039;
              }
              else {
                if (5 < uVar4 - 0x164) goto LAB_0c34b5ba;
LAB_0c34b674:
                pcVar7 = (code *)&UNK_0c34e471;
              }
            }
          }
          else if (uVar4 < 0x179) {
LAB_0c34b644:
            pcVar7 = (code *)&UNK_0c350b19;
          }
          else {
            if ((uVar4 < 0x17b) || (0x17c < uVar4)) goto LAB_0c34b5ba;
LAB_0c34b62a:
            pcVar7 = (code *)&UNK_0c34dc5d;
          }
          goto LAB_0c34b634;
        }
      }
      else {
        if (uVar4 < 0x101ffff) goto LAB_0c34b630;
        if (0x1050000 < uVar4) {
          if (uVar4 < 0x105ffff) goto LAB_0c34b650;
          if (0x1060000 < uVar4) {
            if (uVar4 < 0x106ffff) goto LAB_0c34b644;
            if (uVar4 < 0x1190001) {
              if (0x1160000 < uVar4) {
                if (uVar4 < 0x116ffff) goto LAB_0c34b62a;
                if ((0x1170000 < uVar4) && (uVar4 < 0x117ffff)) goto LAB_0c34b674;
              }
            }
            else {
              if (uVar4 < 0x119ffff) goto LAB_0c34b64a;
              if ((0x11a0000 < uVar4) && (uVar4 < 0x11affff)) goto LAB_0c34b656;
            }
          }
        }
      }
LAB_0c34b5ba:
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfaaf8,0x2cd9f9f0,piVar1[3]);
      }
    }
    FUN_0ca57f88(piVar1);
  } while( true );
}


