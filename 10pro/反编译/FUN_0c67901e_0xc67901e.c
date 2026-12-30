// FUN_0c67901e @ 0xc67901e  (thumb)

void FUN_0c67901e(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  byte *unaff_r10;
  int unaff_r11;
  uint in_r12;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  
  while( true ) {
    uStack00000010 = (uint)*(byte *)(unaff_r5 + 8);
    uStack0000000c = (uint)*(byte *)(unaff_r5 + 7);
    uStack00000008 = (uint)*(byte *)(unaff_r5 + 6);
    uStack00000004 = (uint)*(byte *)(unaff_r5 + 5);
    uStack00000000 = (uint)*(byte *)(unaff_r5 + 4);
    uStack00000014 = in_r12;
    FUN_0c130d20(param_1,0x2cc1bdd8);
    uStack00000000 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x10) + unaff_r11 + 10);
    FUN_0c130d20(6,0x2cc1be20);
    FUN_0c130d20(6,0x2cc1be68);
    iVar5 = 0xb;
    do {
      iVar2 = iVar5 + unaff_r11;
      iVar5 = iVar5 + 0x10;
      FUN_0c674cf8(*(int *)(unaff_r4 + 0x10) + iVar2,0x10);
    } while (iVar5 != 0x4b);
    unaff_r8 = unaff_r8 + 1;
    unaff_r11 = unaff_r11 + 0x4b;
    if ((int)(uint)*(byte *)(unaff_r4 + 0xc) <= unaff_r8) break;
    uStack00000000 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x10) + unaff_r11);
    FUN_0c130d20(6,0x2cc1bcd4);
    uStack00000000 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x10) + unaff_r11 + 1);
    FUN_0c130d20(6,0x2cc1bd18);
    uStack00000000 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x10) + unaff_r11 + 2);
    FUN_0c130d20(6,0x2cc1bd58);
    uStack00000000 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x10) + unaff_r11 + 3);
    FUN_0c130d20(6,0x2cc1bd98);
    param_1 = 6;
    unaff_r5 = *(int *)(unaff_r4 + 0x10) + unaff_r11;
    in_r12 = (uint)*(byte *)(unaff_r5 + 9);
  }
  iVar5 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
  if (iVar5 < 0) {
    FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
  }
  iVar5 = *(int *)(unaff_r10 + 4);
  if (*unaff_r10 != 0) {
    iVar2 = 0;
    do {
      while( true ) {
        iVar3 = iVar5 + iVar2 * 8;
        uVar1 = (uint)*(byte *)(iVar3 + 1);
        iVar4 = 0;
        iVar6 = iVar2 * 8;
        if (uVar1 != 0) {
          do {
            while (*(int *)(*(int *)(iVar3 + 4) + iVar4 * 4) == 0) {
              iVar4 = iVar4 + 1;
              if ((int)uVar1 <= iVar4) {
                if (*(int *)(iVar3 + 4) != 0) goto LAB_0c6790f4;
                goto LAB_0c6791d2;
              }
            }
            aod_alarm_cb();
            *(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 4) + iVar6 + 4) + iVar4 * 4) = 0;
            iVar5 = *(int *)(unaff_r10 + 4);
            iVar4 = iVar4 + 1;
            iVar3 = iVar5 + iVar6;
            uVar1 = (uint)*(byte *)(iVar3 + 1);
          } while (iVar4 < (int)uVar1);
        }
        if (*(int *)(iVar3 + 4) == 0) break;
LAB_0c6790f4:
        aod_alarm_cb();
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(unaff_r10 + 4) + iVar6 + 4) = 0;
        iVar5 = *(int *)(unaff_r10 + 4);
        if ((int)(uint)*unaff_r10 <= iVar2) goto LAB_0c67910e;
      }
LAB_0c6791d2:
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*unaff_r10);
  }
LAB_0c67910e:
  if (iVar5 != 0) {
    aod_alarm_cb(iVar5);
  }
  aod_alarm_cb();
  FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
  return;
}


