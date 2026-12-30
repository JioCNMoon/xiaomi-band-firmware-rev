// FUN_0c679086 @ 0xc679086  (thumb)

void FUN_0c679086(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  byte *unaff_r10;
  int unaff_r11;
  
  while( true ) {
    unaff_r8 = unaff_r8 + 1;
    unaff_r11 = unaff_r11 + 0x4b;
    if ((int)(uint)*(byte *)(unaff_r4 + 0xc) <= unaff_r8) break;
    FUN_0c130d20(6,0x2cc1bcd4);
    FUN_0c130d20(6,0x2cc1bd18);
    FUN_0c130d20(6,0x2cc1bd58);
    FUN_0c130d20(6,0x2cc1bd98);
    FUN_0c130d20(6,0x2cc1bdd8);
    FUN_0c130d20(6,0x2cc1be20);
    FUN_0c130d20(6,0x2cc1be68);
    iVar1 = 0xb;
    do {
      iVar5 = iVar1 + unaff_r11;
      iVar1 = iVar1 + 0x10;
      FUN_0c674cf8(*(int *)(unaff_r4 + 0x10) + iVar5,0x10);
    } while (iVar1 != 0x4b);
  }
  iVar1 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
  }
  iVar1 = *(int *)(unaff_r10 + 4);
  if (*unaff_r10 != 0) {
    iVar5 = 0;
    do {
      while( true ) {
        iVar3 = iVar1 + iVar5 * 8;
        uVar2 = (uint)*(byte *)(iVar3 + 1);
        iVar4 = 0;
        iVar6 = iVar5 * 8;
        if (uVar2 != 0) {
          do {
            while (*(int *)(*(int *)(iVar3 + 4) + iVar4 * 4) == 0) {
              iVar4 = iVar4 + 1;
              if ((int)uVar2 <= iVar4) {
                if (*(int *)(iVar3 + 4) != 0) goto LAB_0c6790f4;
                goto LAB_0c6791d2;
              }
            }
            aod_alarm_cb();
            *(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 4) + iVar6 + 4) + iVar4 * 4) = 0;
            iVar1 = *(int *)(unaff_r10 + 4);
            iVar4 = iVar4 + 1;
            iVar3 = iVar1 + iVar6;
            uVar2 = (uint)*(byte *)(iVar3 + 1);
          } while (iVar4 < (int)uVar2);
        }
        if (*(int *)(iVar3 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar5 = iVar5 + 1;
        *(undefined4 *)(*(int *)(unaff_r10 + 4) + iVar6 + 4) = 0;
        iVar1 = *(int *)(unaff_r10 + 4);
        if ((int)(uint)*unaff_r10 <= iVar5) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*unaff_r10);
  }
LAB_0c67910e:
  if (iVar1 != 0) {
    aod_alarm_cb(iVar1);
  }
  aod_alarm_cb();
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
}


