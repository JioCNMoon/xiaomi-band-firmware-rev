// FUN_0c2a04c8 @ 0xc2a04c8  (thumb)

int FUN_0c2a04c8(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  
  FUN_0c2af400(param_2);
  if (param_3 == (int *)0x0) {
    return 0;
  }
  iVar3 = FUN_0c2af554();
  if (iVar3 == 0) {
LAB_0c29fcd0:
    iVar4 = 0x1b;
  }
  else {
    iVar4 = FUN_0c2afaa0(param_2,iVar3);
    if (iVar4 == 0) {
      if (param_3 != (int *)0x0) {
        do {
          piVar9 = param_3;
          iVar10 = iVar3;
          if (param_3[9] != 0) {
            iVar5 = FUN_0c2af5d4(iVar3);
            if (iVar5 == 0) goto LAB_0c29fcd0;
            iVar4 = param_3[1];
            iVar10 = param_3[2];
            if ((iVar4 == 0) || (iVar10 == 0)) {
              iVar4 = FUN_0c2af618(iVar5,iVar4);
            }
            else {
              iVar6 = (*pcRam200d3018)(iVar10 + 1);
              if (iVar6 == 0) goto LAB_0c29fcd0;
              func_0x0c595e30(iVar6,iVar4,iVar10);
              *(undefined1 *)(iVar6 + iVar10) = 0;
              iVar4 = FUN_0c2af618(iVar5,iVar6);
              (*pcRam200d3014)(iVar6);
            }
            if (iVar4 != 0) goto LAB_0c29fcd4;
            iVar10 = FUN_0c2af554(param_1);
            if (iVar10 == 0) goto LAB_0c29fcd0;
            iVar4 = FUN_0c2afaa0(iVar5,iVar10);
            if (iVar4 != 0) goto LAB_0c29fcd4;
          }
LAB_0c29fb04:
          do {
            iVar5 = FUN_0c2af5d4(iVar10);
            if (iVar5 == 0) goto LAB_0c29fcd0;
            iVar4 = FUN_0c2af950(iVar5,piVar9[8],0);
            if ((iVar4 != 0) || ((piVar9[7] != 0 && (iVar4 = FUN_0c2af8b4(iVar5), iVar4 != 0))))
            goto LAB_0c29fcd4;
            if (param_3[9] == 0) {
              iVar4 = param_3[1];
              iVar6 = param_3[2];
              if ((iVar4 == 0) || (iVar6 == 0)) {
                iVar4 = FUN_0c2af618(iVar5);
              }
              else {
                iVar7 = (*pcRam200d3018)(iVar6 + 1);
                if (iVar7 == 0) goto LAB_0c29fcd0;
                func_0x0c595e30(iVar7,iVar4,iVar6);
                *(undefined1 *)(iVar7 + iVar6) = 0;
                iVar4 = FUN_0c2af618(iVar5,iVar7);
                (*pcRam200d3014)(iVar7);
              }
              if (iVar4 != 0) goto LAB_0c29fcd4;
            }
            uVar8 = param_3[10];
            iVar4 = param_3[4];
            if ((int)(uVar8 << 0x18) < 0) {
              iVar4 = param_3[0xe];
              iVar6 = param_3[0xf];
              if ((uVar8 & 3) == 0) goto LAB_0c29fb46;
LAB_0c29fba6:
              iVar4 = func_0x0c597140(piVar9[3],0x2cc47d74);
              if (iVar4 == 0) {
                uVar11 = FUN_0ca47eb0();
                iVar4 = FUN_0c2af988(iVar5,(int)((ulonglong)uVar11 >> 0x20),0xffffffff,0xffffffff,
                                     &UNK_0ca47179,0xc29fa25,0,(int)uVar11);
              }
              else {
                iVar4 = FUN_0c2af740(iVar5,piVar9[3]);
              }
              if (iVar4 != 0) goto LAB_0c29fcd4;
              if (param_3[10] << 0x1e < 0) {
                iVar4 = FUN_0c2af650(iVar5);
                goto joined_r0x0c29fcaa;
              }
            }
            else {
              iVar6 = iVar4 >> 0x1f;
              if ((uVar8 & 3) != 0) goto LAB_0c29fba6;
LAB_0c29fb46:
              if ((int)(uVar8 << 0x1b) < 0) {
                iVar4 = param_3[6];
                if (iVar4 == 0) {
                  iVar4 = -1;
                }
                iVar4 = FUN_0c2af688(iVar5,param_3[5],iVar4);
              }
              else if ((int)(uVar8 << 0x19) < 0) {
                bVar2 = iVar4 == 0;
                if (bVar2 && iVar6 == 0) {
                  iVar4 = -1;
                }
                if (bVar2 && iVar6 == 0) {
                  iVar6 = iVar4;
                }
                iVar4 = FUN_0c2af988(iVar5,0,iVar4,iVar6,param_4,0,0,param_3[0xc]);
              }
              else {
                if (iVar6 == 0 && iVar4 == 0) {
                  iVar4 = -1;
                }
                iVar4 = FUN_0c2af688(iVar5,param_3[3],iVar4);
              }
joined_r0x0c29fcaa:
              if (iVar4 != 0) goto LAB_0c29fcd4;
            }
            if ((param_3[0xb] != 0) && ((param_3[9] != 0 || ((param_3[10] & 0x51U) != 0)))) {
              iVar4 = FUN_0c2af650(iVar5);
              piVar1 = piVar9 + 9;
              if (iVar4 != 0) goto LAB_0c29fcd4;
              piVar9 = (int *)*piVar1;
              if ((int *)*piVar1 == (int *)0x0) break;
              goto LAB_0c29fb04;
            }
            piVar1 = piVar9 + 9;
            piVar9 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
          param_3 = (int *)*param_3;
        } while (param_3 != (int *)0x0);
      }
      return 0;
    }
  }
LAB_0c29fcd4:
  FUN_0c2af400(param_2);
  return iVar4;
}


