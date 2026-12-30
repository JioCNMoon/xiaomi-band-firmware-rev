// FUN_0c1e8ab6 @ 0xc1e8ab6  (FUN_0c3a2658)

ulonglong FUN_0c1e8ab6(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int *piVar6;
  int iVar7;
  int *unaff_r7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 unaff_r11;
  ulonglong uVar10;
  
  uVar10 = CONCAT44(unaff_r5,unaff_r11);
  unaff_r7[1] = param_1;
  if (unaff_r5 == 3) {
    uVar10 = func_0x0c1e167c(param_1,0xb,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x58),
                             *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x5c),0xb);
    iVar3 = (int)(uVar10 >> 0x20);
    piVar1 = (int *)uVar10;
    if (iVar3 != 6) {
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      iVar2 = func_0x0c1d0634(param_1,unaff_r7 + 4,param_2);
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,unaff_r7[4]);
      if (iVar2 == 0) {
        iVar4 = unaff_r7[9];
        iVar2 = 0;
        if (0 < iVar4) {
          *unaff_r7 = 0;
          iVar2 = 0;
          iVar9 = 0;
          do {
            while( true ) {
              puVar8 = (undefined4 *)(unaff_r7[7] + iVar9);
              piVar6 = (int *)puVar8[2];
              if (piVar6 != (int *)0x0) break;
              iVar4 = func_0x0c1d0904(unaff_r7[1],unaff_r7 + 3,unaff_r7 + 2,param_2,
                                      *(undefined4 *)(unaff_r7[7] + iVar9));
              if (iVar4 == 0) {
                piVar6 = (int *)unaff_r7[2];
                goto LAB_0c1e8b66;
              }
              if (iVar4 != 3) {
                func_0x0c1c9fcc(unaff_r7[1],iVar4,param_2,*puVar8);
                goto LAB_0c1e8c92;
              }
              *(undefined1 *)(puVar8 + 1) = 0;
LAB_0c1e8b48:
              iVar4 = unaff_r7[9];
              iVar2 = iVar2 + 1;
              iVar9 = iVar9 + 0xc;
              if (iVar4 <= iVar2) goto LAB_0c1e8b90;
            }
            unaff_r7[2] = (int)piVar6;
            unaff_r7[3] = param_2;
LAB_0c1e8b66:
            if (piVar6[3] != 0x7f) {
              *(undefined1 *)(puVar8 + 1) = 1;
              iVar4 = piVar6[1];
              if (iVar4 == 0) {
                iVar4 = *(int *)(*(int *)(*(int *)(unaff_r7[3] + 0x48) + 0x24) + *piVar6 * 4);
              }
              puVar8[2] = iVar4;
              goto LAB_0c1e8b48;
            }
            iVar4 = unaff_r7[3];
            *(undefined1 *)(puVar8 + 1) = 2;
            iVar2 = iVar2 + 1;
            iVar9 = iVar9 + 0xc;
            puVar8[2] = *(undefined4 *)(*(int *)(iVar4 + 0x10) + *piVar6 * 8 + 4);
            iVar4 = unaff_r7[9];
          } while (iVar2 < iVar4);
LAB_0c1e8b90:
          iVar2 = *unaff_r7;
        }
        iVar7 = unaff_r7[1];
        func_0x0c21a514(unaff_r7[7],iVar4,0xc,&UNK_0c2981b9,iVar7);
        iVar9 = unaff_r7[9];
        iVar4 = unaff_r7[7];
        if (0 < iVar9) {
          if (iVar3 == -1) {
            *unaff_r7 = param_2;
            do {
              puVar8 = (undefined4 *)(iVar4 + iVar2 * 0xc);
              if (*(char *)(puVar8 + 1) == '\x01') {
                piVar6 = (int *)puVar8[2];
                puVar8 = (undefined4 *)
                         func_0x0c1de954(iVar7,piVar1,*(undefined4 *)(iVar4 + iVar2 * 0xc),0x26);
                if (puVar8 == (undefined4 *)0x0) goto LAB_0c1e8c92;
                *piVar6 = *piVar6 + 1;
                *puVar8 = piVar6;
LAB_0c1e8be6:
                iVar9 = unaff_r7[9];
                iVar4 = unaff_r7[7];
              }
              else if (*(char *)(puVar8 + 1) == '\x02') {
                iVar4 = func_0x0c1deb18(iVar7,iVar4,piVar1,0xffffffff,*puVar8,1);
                if (-1 < iVar4) goto LAB_0c1e8be6;
                (**(code **)(*(int *)(unaff_r7[1] + 0x10) + 4))
                          (*(int *)(unaff_r7[1] + 0x10) + 0x10,unaff_r7[7]);
                goto LAB_0c1e8cf8;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar9);
            param_2 = *unaff_r7;
          }
          else {
            iVar7 = unaff_r7[1];
            do {
              iVar5 = iVar4 + iVar2 * 0xc;
              if (*(char *)(iVar5 + 4) == '\x01') {
                piVar6 = *(int **)(iVar5 + 8);
                puVar8 = (undefined4 *)
                         func_0x0c1de954(iVar7,piVar1,*(undefined4 *)(iVar4 + iVar2 * 0xc),0x26);
                if (puVar8 == (undefined4 *)0x0) goto LAB_0c1e8c92;
                *piVar6 = *piVar6 + 1;
                *puVar8 = piVar6;
                iVar9 = unaff_r7[9];
                iVar4 = unaff_r7[7];
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar9);
          }
        }
        iVar2 = unaff_r7[1];
        (**(code **)(*(int *)(iVar2 + 0x10) + 4))(*(int *)(iVar2 + 0x10) + 0x10);
        Y9(iVar2,0x80,1);
        func_0x0c1c8f68(iVar2,0xce,piVar1,iVar3,0xce);
        *(byte *)((int)piVar1 + 5) = *(byte *)((int)piVar1 + 5) & 0xfe;
        *(ulonglong *)(param_2 + 0x40) = uVar10;
        goto LAB_0c1e8abe;
      }
LAB_0c1e8c92:
      (**(code **)(*(int *)(unaff_r7[1] + 0x10) + 4))
                (*(int *)(unaff_r7[1] + 0x10) + 0x10,unaff_r7[7]);
      if (0xfffffff4ffffffff < uVar10) {
LAB_0c1e8cf8:
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        if (iVar2 + -1 < 1) {
          func_0x0c1b81e0(*(undefined4 *)(unaff_r7[1] + 0x10),unaff_r7[1],piVar1,iVar3);
        }
      }
    }
    uVar10 = 0x600000000;
  }
  else {
LAB_0c1e8abe:
    if (0xfffffff4ffffffff < uVar10) {
      *(int *)uVar10 = *(int *)uVar10 + 1;
    }
  }
  return uVar10;
}


