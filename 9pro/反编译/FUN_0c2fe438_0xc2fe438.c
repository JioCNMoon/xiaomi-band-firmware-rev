// FUN_0c2fe438 @ 0xc2fe438  (thumb)

int FUN_0c2fe438(void)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int in_r3;
  int unaff_r5;
  int iVar7;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  for (; unaff_r10 != unaff_r5; unaff_r5 = unaff_r5 + 1) {
    unaff_r6[3] = unaff_r7 + 4;
    unaff_r6[4] = (int)&UNK_0c37be8d;
    unaff_r6[2] = in_r3;
    unaff_r6[5] = in_r3;
    if (-1 < *unaff_r6) {
      uVar5 = FUN_0c2fc144(*unaff_r6,unaff_r6,1);
      in_r3 = 0;
      if ((int)uVar5 < 0) {
        for (iVar7 = 0; iVar7 != unaff_r5 * 0x18; iVar7 = iVar7 + 0x18) {
          FUN_0c2fc144(*(undefined4 *)(unaff_r8 + iVar7),unaff_r8 + iVar7,0);
        }
        unaff_r6[2] = unaff_r6[2] | 8;
        iVar7 = 0;
        goto LAB_0c2fe402;
      }
    }
    unaff_r6 = unaff_r6 + 6;
  }
  if (unaff_r11 != 0) {
    if (unaff_r11 < 1) {
      uVar3 = FUN_0c03c074(unaff_r7 + 4);
      goto LAB_0c2fe3ac;
    }
    lVar1 = (longlong)unaff_r11 * 1000 + 99;
    uVar2 = FUN_0c486a24((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),100,0);
    uVar3 = at_activities_dispatch(unaff_r7 + 4,uVar2);
    if (uVar3 != 0xffffff92) goto LAB_0c2fe3ac;
  }
  uVar3 = 0;
LAB_0c2fe3ac:
  iVar7 = 0;
  uVar4 = 0;
  uVar5 = uVar3;
  for (; (int *)(unaff_r10 * 0x18 + unaff_r8) != unaff_r9; unaff_r9 = unaff_r9 + 6) {
    if (-1 < *unaff_r9) {
      uVar4 = FUN_0c2fc144(*unaff_r9,unaff_r9,0);
    }
    uVar5 = uVar5 & ~((int)uVar4 >> 0x20);
    if ((int)uVar4 < 0) {
      uVar5 = uVar4;
    }
    if (unaff_r9[2] != 0) {
      iVar7 = iVar7 + 1;
    }
    unaff_r9[3] = 0;
    unaff_r9[4] = 0;
  }
  if (-1 < (int)(uVar5 & ~uVar3)) {
    uVar5 = uVar3;
  }
LAB_0c2fe402:
  FUN_0c03bfe0(unaff_r7 + 4);
  if ((int)uVar5 < 0) {
    piVar6 = (int *)nfc_app_bridge_sem_timedwait();
    iVar7 = -1;
    *piVar6 = -uVar5;
  }
  return iVar7;
}


