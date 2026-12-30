// FUN_0c4a3fe0 @ 0xc4a3fe0  (thumb)

undefined4 FUN_0c4a3fe0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_r3;
  undefined4 *puVar4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r7;
  undefined4 uVar5;
  int iVar6;
  undefined *puStack00000000;
  
  puStack00000000 = &UNK_0c5613f9;
  iVar1 = FUN_0c2ef980(in_r3,1,unaff_r7 + 1);
  if (iVar1 == 0) {
    iVar1 = unaff_r7[1];
    if (*unaff_r7 < 1) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0xffffffff;
      iVar6 = 0;
      do {
        puVar4 = (undefined4 *)(iVar1 + iVar6 * 6);
        if (*unaff_r5 == 0) break;
        uVar2 = FUN_0c2efb50(*unaff_r5,puVar4);
        if (((uVar2 & 0x201f00) == 0x200400) &&
           ((*unaff_r5 == 0 || (iVar1 = FUN_0c2ef2f4(*unaff_r5,puVar4), iVar1 != 0)))) {
          uVar5 = 0;
          FUN_0c981584(0x4e000c,0,1);
          *unaff_r6 = *puVar4;
          iVar3 = *unaff_r7;
          iVar1 = unaff_r7[1];
          *(undefined2 *)(unaff_r6 + 1) = *(undefined2 *)(puVar4 + 1);
        }
        else {
          iVar3 = *unaff_r7;
          iVar1 = unaff_r7[1];
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    if (iVar1 != 0) {
      aod_alarm_cb(iVar1);
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


