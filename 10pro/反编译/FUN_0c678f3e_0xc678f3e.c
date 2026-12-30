// FUN_0c678f3e @ 0xc678f3e  (thumb)

void FUN_0c678f3e(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  int iVar4;
  int iVar5;
  byte *unaff_r10;
  int iVar6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,param_1);
  }
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bbe8,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
  FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
  if (*(char *)(unaff_r4 + 0xc) != '\0') {
    iVar6 = 0;
    iVar4 = 0;
    do {
      FUN_0c130d20(6,0x2cc1bcd4,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd18,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd58,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bd98,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bdd8,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be20,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1be68,0x2cd52a84,0x2cd52aa8);
      iVar3 = 0xb;
      do {
        iVar2 = iVar3 + iVar6;
        iVar3 = iVar3 + 0x10;
        FUN_0c674cf8(*(int *)(unaff_r4 + 0x10) + iVar2,0x10);
      } while (iVar3 != 0x4b);
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x4b;
    } while (iVar4 < (int)(uint)*(byte *)(unaff_r4 + 0xc));
  }
  iVar4 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
  }
  iVar4 = *(int *)(unaff_r10 + 4);
  if (*unaff_r10 != 0) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar3 = iVar4 + iVar6 * 8;
        uVar1 = (uint)*(byte *)(iVar3 + 1);
        iVar2 = 0;
        iVar5 = iVar6 * 8;
        if (uVar1 != 0) {
          do {
            while (*(int *)(*(int *)(iVar3 + 4) + iVar2 * 4) == 0) {
              iVar2 = iVar2 + 1;
              if ((int)uVar1 <= iVar2) {
                if (*(int *)(iVar3 + 4) != 0) goto LAB_0c6790f4;
                goto LAB_0c6791d2;
              }
            }
            aod_alarm_cb();
            *(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 4) + iVar5 + 4) + iVar2 * 4) = 0;
            iVar4 = *(int *)(unaff_r10 + 4);
            iVar2 = iVar2 + 1;
            iVar3 = iVar4 + iVar5;
            uVar1 = (uint)*(byte *)(iVar3 + 1);
          } while (iVar2 < (int)uVar1);
        }
        if (*(int *)(iVar3 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar6 = iVar6 + 1;
        *(undefined4 *)(*(int *)(unaff_r10 + 4) + iVar5 + 4) = 0;
        iVar4 = *(int *)(unaff_r10 + 4);
        if ((int)(uint)*unaff_r10 <= iVar6) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*unaff_r10);
  }
LAB_0c67910e:
  if (iVar4 != 0) {
    aod_alarm_cb(iVar4);
  }
  aod_alarm_cb();
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
}


