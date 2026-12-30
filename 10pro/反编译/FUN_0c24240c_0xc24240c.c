// FUN_0c24240c @ 0xc24240c  (thumb)

int FUN_0c24240c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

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
  
  iVar3 = FUN_0c251f44();
  if (iVar3 == 0) {
LAB_0c242684:
    iVar4 = 0x1b;
  }
  else {
    iVar4 = FUN_0c252490(param_2,iVar3);
    if (iVar4 == 0) {
      if (param_3 != (int *)0x0) {
        do {
          piVar9 = param_3;
          iVar10 = iVar3;
          if (param_3[9] != 0) {
            iVar5 = bZK(iVar3);
            if (iVar5 == 0) goto LAB_0c242684;
            iVar4 = param_3[1];
            iVar10 = param_3[2];
            if ((iVar4 == 0) || (iVar10 == 0)) {
              iVar4 = FUN_0c252008(iVar5);
            }
            else {
              iVar6 = (*pcRam200c9af0)(iVar10 + 1);
              if (iVar6 == 0) goto LAB_0c242684;
              func_0x0c4c8db0(iVar6,iVar4,iVar10);
              *(undefined1 *)(iVar6 + iVar10) = 0;
              iVar4 = FUN_0c252008(iVar5,iVar6);
              (*pcRam200c9aec)(iVar6);
            }
            if (iVar4 != 0) goto LAB_0c242688;
            iVar10 = FUN_0c251f44(param_1);
            if (iVar10 == 0) goto LAB_0c242684;
            iVar4 = FUN_0c252490(iVar5,iVar10);
            if (iVar4 != 0) goto LAB_0c242688;
          }
LAB_0c2424c6:
          do {
            iVar5 = bZK(iVar10);
            if (iVar5 == 0) goto LAB_0c242684;
            iVar4 = FUN_0c252340(iVar5,piVar9[8],0);
            if ((iVar4 != 0) || ((piVar9[7] != 0 && (iVar4 = FUN_0c2522a4(iVar5), iVar4 != 0))))
            goto LAB_0c242688;
            if (param_3[9] == 0) {
              iVar4 = param_3[1];
              iVar6 = param_3[2];
              if ((iVar4 == 0) || (iVar6 == 0)) {
                iVar4 = FUN_0c252008(iVar5);
              }
              else {
                iVar7 = (*pcRam200c9af0)(iVar6 + 1);
                if (iVar7 == 0) goto LAB_0c242684;
                func_0x0c4c8db0(iVar7,iVar4,iVar6);
                *(undefined1 *)(iVar7 + iVar6) = 0;
                iVar4 = FUN_0c252008(iVar5);
                (*pcRam200c9aec)(iVar7);
              }
              if (iVar4 != 0) goto LAB_0c242688;
            }
            uVar8 = param_3[10];
            iVar4 = param_3[4];
            if ((int)(uVar8 << 0x18) < 0) {
              iVar4 = param_3[0xe];
              iVar6 = param_3[0xf];
              if ((uVar8 & 3) == 0) goto LAB_0c24258a;
LAB_0c242508:
              if ((*(char *)piVar9[3] == '-') && (((char *)piVar9[3])[1] == '\0')) {
                uVar11 = FUN_0c12bc8c(0);
                iVar4 = FUN_0c252378(iVar5,(int)((ulonglong)uVar11 >> 0x20),0xffffffff,0xffffffff,
                                     &UNK_0c1eafd1,&UNK_0c3023ed,0,(int)uVar11);
              }
              else {
                iVar4 = FUN_0c252130(iVar5);
              }
              if (iVar4 != 0) goto LAB_0c242688;
              if (param_3[10] << 0x1e < 0) {
                iVar4 = FUN_0c252040(iVar5);
                goto joined_r0x0c24262c;
              }
            }
            else {
              iVar6 = iVar4 >> 0x1f;
              if ((uVar8 & 3) != 0) goto LAB_0c242508;
LAB_0c24258a:
              if ((int)(uVar8 << 0x1b) < 0) {
                iVar4 = param_3[6];
                if (iVar4 == 0) {
                  iVar4 = -1;
                }
                iVar4 = FUN_0c252078(iVar5,param_3[5],iVar4);
              }
              else if ((int)(uVar8 << 0x19) < 0) {
                bVar2 = iVar4 == 0;
                if (bVar2 && iVar6 == 0) {
                  iVar4 = -1;
                }
                if (bVar2 && iVar6 == 0) {
                  iVar6 = iVar4;
                }
                iVar4 = FUN_0c252378(iVar5,0,iVar4,iVar6,param_4,0,0,param_3[0xc]);
              }
              else {
                if (iVar6 == 0 && iVar4 == 0) {
                  iVar4 = -1;
                }
                iVar4 = FUN_0c252078(iVar5,param_3[3],iVar4);
              }
joined_r0x0c24262c:
              if (iVar4 != 0) goto LAB_0c242688;
            }
            if (param_3[0xb] == 0) {
              piVar9 = (int *)piVar9[9];
LAB_0c2425ac:
              if (piVar9 == (int *)0x0) break;
              goto LAB_0c2424c6;
            }
            if ((param_3[9] == 0) && ((param_3[10] & 0x51U) == 0)) {
              piVar9 = (int *)piVar9[9];
              goto LAB_0c2425ac;
            }
            iVar4 = FUN_0c252040(iVar5);
            piVar1 = piVar9 + 9;
            if (iVar4 != 0) goto LAB_0c242688;
            piVar9 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
          param_3 = (int *)*param_3;
        } while (param_3 != (int *)0x0);
      }
      return 0;
    }
  }
LAB_0c242688:
  FUN_0c251df8(param_2);
  return iVar4;
}


