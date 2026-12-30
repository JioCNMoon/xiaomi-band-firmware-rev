// FUN_0c678f0c @ 0xc678f0c  (thumb)

void FUN_0c678f0c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  int iVar5;
  int unaff_r9;
  byte *unaff_r10;
  int iVar6;
  
  FUN_0c130d20(param_1,0x2cc1baf4,0x2cd52a98);
  *(undefined1 *)(unaff_r9 + 1) = 1;
  FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
  FUN_0c65da28(0);
  iVar1 = FUN_0c65e2f8(7,0);
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,iVar1);
  }
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bbe8,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
  if (*(char *)(unaff_r4 + 0xc) != '\0') {
    iVar6 = 0;
    iVar1 = 0;
    do {
      FUN_0c130d20(6,0x2cc1bcd4,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd18,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd58,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd98,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bdd8,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be20,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be68,0x2cd52a84,0x2cd52aa8);
      iVar4 = 0xb;
      do {
        iVar3 = iVar4 + iVar6;
        iVar4 = iVar4 + 0x10;
        FUN_0c674cf8(*(int *)(unaff_r4 + 0x10) + iVar3,0x10);
      } while (iVar4 != 0x4b);
      iVar1 = iVar1 + 1;
      iVar6 = iVar6 + 0x4b;
    } while (iVar1 < (int)(uint)*(byte *)(unaff_r4 + 0xc));
  }
  iVar1 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
  }
  iVar1 = *(int *)(unaff_r10 + 4);
  if (*unaff_r10 != 0) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar4 = iVar1 + iVar6 * 8;
        uVar2 = (uint)*(byte *)(iVar4 + 1);
        iVar3 = 0;
        iVar5 = iVar6 * 8;
        if (uVar2 != 0) {
          do {
            while (*(int *)(*(int *)(iVar4 + 4) + iVar3 * 4) == 0) {
              iVar3 = iVar3 + 1;
              if ((int)uVar2 <= iVar3) {
                if (*(int *)(iVar4 + 4) != 0) goto LAB_0c6790f4;
                goto LAB_0c6791d2;
              }
            }
            aod_alarm_cb();
            *(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 4) + iVar5 + 4) + iVar3 * 4) = 0;
            iVar1 = *(int *)(unaff_r10 + 4);
            iVar3 = iVar3 + 1;
            iVar4 = iVar1 + iVar5;
            uVar2 = (uint)*(byte *)(iVar4 + 1);
          } while (iVar3 < (int)uVar2);
        }
        if (*(int *)(iVar4 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar6 = iVar6 + 1;
        *(undefined4 *)(*(int *)(unaff_r10 + 4) + iVar5 + 4) = 0;
        iVar1 = *(int *)(unaff_r10 + 4);
        if ((int)(uint)*unaff_r10 <= iVar6) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*unaff_r10);
  }
LAB_0c67910e:
  if (iVar1 != 0) {
    aod_alarm_cb(iVar1);
  }
  aod_alarm_cb();
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
}


