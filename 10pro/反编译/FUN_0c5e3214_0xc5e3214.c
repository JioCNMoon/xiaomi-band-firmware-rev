// FUN_0c5e3214 @ 0xc5e3214  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5e3214(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 1) {
    FUN_0c130d20(4,0x2cbf8a64,0x2cbf71b0,0x2cd42ec0);
    return;
  }
  iVar1 = *param_1;
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      while( true ) {
        iVar3 = _FUN_0c5e33a0;
        iVar6 = param_1[1] + iVar5 * 0x28;
        iVar7 = iVar5 * 0x28;
        if ((*(int *)(iVar6 + 0x20) != 200) || (*(int *)(param_1[1] + iVar5 * 0x28) != 7)) break;
        uVar2 = *(undefined4 *)(iVar6 + 0x18);
        uVar4 = *(undefined4 *)(iVar6 + 0x1c);
        iVar1 = *(int *)(iVar6 + 4);
        if (iVar1 == 2) {
          if (*(int *)(iVar6 + 8) != 3) {
            iVar3 = FUN_0c67e40c();
            iVar1 = *(int *)(iVar6 + 4);
            goto joined_r0x0c5e32a6;
          }
          *(undefined4 *)(_FUN_0c5e33a0 + 0x18) = uVar2;
          *(undefined4 *)(iVar3 + 0x1c) = uVar4;
          FUN_0c130d20(6,0x2cbf7300,0x2cbf71b0,0x2cd42ec0,uVar2,uVar4);
          FUN_0c5e2d28();
          iVar1 = param_1[1];
          iVar6 = iVar1 + iVar7;
          iVar3 = FUN_0c67e40c(*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c));
          if (*(int *)(iVar1 + iVar5 * 0x28) == 7) {
            iVar1 = *(int *)(iVar6 + 4);
            goto LAB_0c5e326c;
          }
        }
        else {
          iVar3 = FUN_0c67e40c();
LAB_0c5e326c:
          if (iVar1 == 1) {
            if (*(int *)(iVar6 + 8) == 1) {
              FUN_0c130d20(6,0x2cbf731c,0x2cbf71b0,0x2cd42ec0,iVar3);
              iVar1 = iVar3;
              if (iVar3 != 0) {
                iVar1 = 1;
              }
              *(char *)(_FUN_0c5e33a0 + 0x10) = (char)iVar1;
              epoll_pwait();
              iVar6 = param_1[1] + iVar7;
              if (*(int *)(param_1[1] + iVar5 * 0x28) != 7) goto LAB_0c5e3284;
              if (*(int *)(iVar6 + 4) != 1) goto LAB_0c5e327e;
              iVar1 = *(int *)(iVar6 + 8);
            }
            else {
              iVar1 = *(int *)(iVar6 + 8);
            }
            if (iVar1 == 10) {
              FUN_0c130d20(6,0x2cbf7340,0x2cbf71b0,0x2cd42ec0,iVar3);
              iVar1 = iVar3;
              if (iVar3 != 0) {
                iVar1 = 1;
              }
              *(char *)(_FUN_0c5e33a0 + 0x11) = (char)iVar1;
              epoll_pwait();
              iVar6 = param_1[1] + iVar7;
              if (*(int *)(param_1[1] + iVar5 * 0x28) != 7) goto LAB_0c5e3284;
            }
          }
LAB_0c5e327e:
          iVar1 = *(int *)(iVar6 + 4);
joined_r0x0c5e32a6:
          if ((iVar1 == 2) && (*(int *)(iVar6 + 8) == 0xb)) {
            FUN_0c130d20(6,0x2cbf7360,0x2cbf71b0,0x2cd42ec0,iVar3);
            if (iVar3 != 0) {
              iVar3 = 1;
            }
            iVar1 = *param_1;
            *(char *)(_FUN_0c5e33a0 + 0x12) = (char)iVar3;
            break;
          }
        }
LAB_0c5e3284:
        iVar1 = *param_1;
        iVar5 = iVar5 + 1;
        if (iVar1 <= iVar5) {
          return;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}


