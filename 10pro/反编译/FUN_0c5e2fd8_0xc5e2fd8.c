// FUN_0c5e2fd8 @ 0xc5e2fd8  (thumb)

void FUN_0c5e2fd8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 1) {
    FUN_0c130d20(4,0x2cbf8a64,0x2cbf71b0,0x2cd42f20);
    return;
  }
  if (param_1 == 0) {
    iVar3 = *param_2;
    iVar1 = 0;
    if (0 < iVar3) {
      do {
        while( true ) {
          iVar5 = iVar1 * 0x20;
          iVar4 = param_2[1] + iVar1 * 0x20;
          if (*(int *)(param_2[1] + iVar5) != 7) break;
          iVar3 = *(int *)(iVar4 + 4);
          if (iVar3 == 2) {
            if (*(int *)(iVar4 + 8) != 3) {
              iVar2 = FUN_0c67e40c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
              iVar3 = *(int *)(iVar4 + 4);
              goto joined_r0x0c5e307c;
            }
            uVar7 = uRam201243b0;
            FUN_0c130d20(6,0x2cbf7300,0x2cbf71b0,0x2cd42f20,uRam201243b0);
            uVar6 = *(undefined8 *)(param_2[1] + iVar5 + 0x18);
            FUN_0c130d20(6,0x2cbf8a84,0x2cbf71b0,0x2cd42f08,cRam20124390,
                         (int)((ulonglong)uVar7 >> 0x20),uVar6);
            if (cRam20124390 == '\0') {
              uRam201243b0 = uVar6;
              FUN_0c5e2d28();
            }
            else {
              uRam201243b8 = 1;
              uRam201243c0 = uVar6;
            }
            iVar3 = param_2[1];
            iVar4 = iVar3 + iVar5;
            iVar2 = FUN_0c67e40c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
            if (*(int *)(iVar3 + iVar5) == 7) {
              iVar3 = *(int *)(iVar4 + 4);
              goto LAB_0c5e3026;
            }
          }
          else {
            iVar2 = FUN_0c67e40c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
LAB_0c5e3026:
            if (iVar3 == 1) {
              if (*(int *)(iVar4 + 8) == 1) {
                FUN_0c130d20(6,0x2cbf731c,0x2cbf71b0,0x2cd42f20,iVar2);
                FUN_0c130d20(6,0x2cbf8aa4,0x2cbf71b0,0x2cd42eec,cRam20124390);
                iVar3 = iVar2;
                if (iVar2 != 0) {
                  iVar3 = 1;
                }
                if (cRam20124390 == '\0') {
                  uRam201243a8 = (char)iVar3;
                  epoll_pwait();
                }
                else {
                  uRam201243c8 = 1;
                  uRam201243c9 = (char)iVar3;
                }
                iVar4 = param_2[1] + iVar5;
                if (*(int *)(param_2[1] + iVar5) != 7) goto LAB_0c5e3040;
                if (*(int *)(iVar4 + 4) != 1) goto LAB_0c5e303a;
              }
              if (*(int *)(iVar4 + 8) == 10) {
                FUN_0c130d20(6,0x2cbf7340,0x2cbf71b0,0x2cd42f20,iVar2);
                FUN_0c130d20(6,0x2cbf8ac4,0x2cbf71b0,0x2cd42ed0,cRam20124390);
                iVar3 = iVar2;
                if (iVar2 != 0) {
                  iVar3 = 1;
                }
                if (cRam20124390 == '\0') {
                  uRam201243a9 = (char)iVar3;
                  epoll_pwait();
                }
                else {
                  uRam201243ca = 1;
                  uRam201243cb = (char)iVar3;
                }
                iVar4 = param_2[1] + iVar5;
                if (*(int *)(param_2[1] + iVar5) != 7) goto LAB_0c5e3040;
              }
            }
LAB_0c5e303a:
            iVar3 = *(int *)(iVar4 + 4);
joined_r0x0c5e307c:
            if ((iVar3 == 2) && (*(int *)(iVar4 + 8) == 0xb)) {
              FUN_0c130d20(6,0x2cbf7360,0x2cbf71b0,0x2cd42f20,iVar2);
              if (iVar2 != 0) {
                iVar2 = 1;
              }
              iVar3 = *param_2;
              uRam201243aa = (undefined1)iVar2;
              break;
            }
          }
LAB_0c5e3040:
          iVar3 = *param_2;
          iVar1 = iVar1 + 1;
          if (iVar3 <= iVar1) {
            return;
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
  }
  return;
}


