// FUN_0c2d664c @ 0xc2d664c  (thumb)

undefined4 FUN_0c2d664c(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined1 auStack_38 [20];
  
  FUN_0c29e2c0(auStack_38,0x2c0);
  if (param_4 == 0) {
    return 1;
  }
  iVar1 = FUN_0ca4e878(param_4);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0ca57fd4((iRam2010196c + 1) * 4);
    if (piVar2 == (int *)0x0) {
      FUN_0ca57f88(iVar1);
    }
    else {
      iVar3 = *param_2;
      *piVar2 = 0;
      while (iVar3 != 0) {
        while (iVar3 = FUN_0c2d1a98(), iVar3 != 0) {
          iVar6 = *piVar2;
          piVar5 = piVar2;
          if (iVar6 == 0) {
            iVar6 = 4;
          }
          else {
            do {
              if (iVar3 == iVar6) goto LAB_0c2d66b8;
              piVar5 = piVar5 + 1;
              iVar6 = *piVar5;
            } while (iVar6 != 0);
            iVar6 = (int)piVar5 + (4 - (int)piVar2);
          }
          *piVar5 = iVar3;
          param_2 = param_2 + 1;
          iVar3 = *param_2;
          *(undefined4 *)((int)piVar2 + iVar6) = 0;
          if (iVar3 == 0) goto LAB_0c2d66c0;
        }
LAB_0c2d66b8:
        param_2 = param_2 + 1;
        iVar3 = *param_2;
      }
LAB_0c2d66c0:
      pbVar4 = (byte *)FUN_0ca4ebac(iVar1,0x2cce0c80);
joined_r0x0c2d66cc:
      if (pbVar4 != (byte *)0x0) {
        uVar7 = (uint)*pbVar4;
        piVar5 = piVar2;
        if (uVar7 - 0x30 < 10) {
          iVar3 = FUN_0c2be414(pbVar4,0x2cbf0fcc);
          if (iVar3 == 0) {
            iVar6 = FUN_0c2d1a98(pbVar4);
            if (iVar6 == 0) {
LAB_0c2d6832:
              FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbf35f0,pbVar4);
            }
            else {
LAB_0c2d6862:
              iVar3 = *piVar2;
              if (iVar3 == 0) {
LAB_0c2d6818:
                iVar3 = 4;
              }
              else {
                do {
                  if (iVar3 == iVar6) goto LAB_0c2d6754;
                  piVar5 = piVar5 + 1;
                  iVar3 = *piVar5;
                } while (iVar3 != 0);
                iVar3 = (int)piVar5 + (4 - (int)piVar2);
              }
              *piVar5 = iVar6;
              *(undefined4 *)((int)piVar2 + iVar3) = 0;
            }
          }
          else {
LAB_0c2d6742:
            func_0x0c595e30(piVar2,uRam200d31dc,(iRam2010196c + 1) * 4);
          }
        }
        else {
          iVar3 = 0;
          do {
            if ((uVar7 & 0xffffffdf) - 0x41 < 0x1a) break;
            if (uVar7 == 0x2d) {
              iVar3 = 1;
            }
            else if (uVar7 == 0x3d) {
              iVar3 = 2;
            }
            else {
              if (uVar7 != 0x2b) {
                FUN_0ca57f88(iVar1);
                FUN_0ca57f88(piVar2);
                return 4;
              }
              iVar3 = 0;
            }
            pbVar4 = pbVar4 + 1;
            uVar7 = (uint)*pbVar4;
          } while (9 < uVar7 - 0x30);
          iVar6 = FUN_0c2be414(pbVar4,0x2cbf0fcc);
          if (iVar6 == 0) {
            iVar6 = FUN_0c2d1a98(pbVar4);
            if (iVar6 == 0) {
              if (iVar3 == 2) {
                *piVar2 = 0;
              }
              goto LAB_0c2d6832;
            }
            if (iVar3 != 1) {
              if (iVar3 != 2) goto LAB_0c2d6862;
              *piVar2 = 0;
              goto LAB_0c2d6818;
            }
            iVar3 = *piVar2;
            while (iVar3 != 0) {
              piVar8 = piVar2;
              if (iVar6 == iVar3) goto LAB_0c2d689a;
              piVar5 = piVar5 + 1;
              iVar3 = *piVar5;
            }
          }
          else {
            if (iVar3 != 1) goto LAB_0c2d6742;
            *piVar2 = 0;
          }
        }
        goto LAB_0c2d6754;
      }
      FUN_0ca57f88(iVar1);
      iVar1 = *piVar2;
      piVar5 = piVar2;
      if (iVar1 != 0) {
        do {
          piVar5 = piVar5 + 1;
        } while (*piVar5 != 0);
        iVar1 = (int)piVar5 - (int)piVar2 >> 2;
      }
      func_0x0c596c98(piVar2,iVar1,4,&UNK_0c2d8fb9);
      iVar1 = FUN_0c29e350(auStack_38,0x2ccef414,0);
      iVar3 = *piVar2;
      piVar5 = piVar2;
      while ((iVar3 != 0 && (iVar1 == 0))) {
        iVar1 = FUN_0c29e4a8(auStack_38,0x2cbf360c);
        piVar5 = piVar5 + 1;
        iVar3 = *piVar5;
      }
      FUN_0ca57f88(piVar2);
      iVar1 = FUN_0c29e4f4(auStack_38);
      FUN_0c29e504(auStack_38,iVar1 + -1);
      FUN_0ca57f88(*param_3);
      iVar1 = FUN_0c29e4d4(auStack_38);
      *param_3 = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 0xe;
LAB_0c2d689a:
  do {
    piVar8 = piVar8 + 1;
  } while (*piVar8 != 0);
  iVar3 = (int)piVar8 + (-4 - (int)piVar2);
  *piVar5 = *(int *)((int)piVar2 + iVar3);
  *(undefined4 *)((int)piVar2 + iVar3) = 0;
LAB_0c2d6754:
  pbVar4 = (byte *)FUN_0ca4ebac(0,0x2cce0c80);
  goto joined_r0x0c2d66cc;
}


