// FUN_0cb391ac @ 0xcb391ac  (thumb)

void FUN_0cb391ac(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined8 uVar4;
  undefined4 uStack00000000;
  
  iVar3 = *(int *)(unaff_r4 + 0x210);
  *(undefined1 *)(iVar3 + 4) = 3;
  *(undefined1 *)(iVar3 + 5) = 0;
  *(undefined1 *)(iVar3 + 6) = 0;
  *(undefined1 *)(iVar3 + 7) = 0;
  uStack00000000 = 0x40;
  iVar3 = FUN_0cb4d358(*(int *)(unaff_r4 + 0x210) + 0x1ee,unaff_r5 + 8,*(undefined4 *)(unaff_r5 + 4)
                       ,*(int *)(unaff_r4 + 0x210) + 0x196);
  if (iVar3 == 0) {
    FUN_0c85756c(0x2ce1c5f1,*(undefined4 *)(unaff_r5 + 4));
  }
  else {
    iVar3 = FUN_0cb4e204(*(undefined4 *)(unaff_r4 + 0x210));
    if (iVar3 == 0) {
      uVar1 = 0x2ce1c62d;
    }
    else {
      iVar3 = *(int *)(unaff_r4 + 0x210);
      uVar4 = FUN_0c857340();
      *(undefined8 *)(iVar3 + 0x104) = uVar4;
      iVar3 = *(int *)(unaff_r4 + 0x210);
      *(undefined1 *)(iVar3 + 0x10c) = 0;
      *(undefined1 *)(iVar3 + 0x10d) = 0;
      *(undefined1 *)(iVar3 + 0x10e) = 0;
      *(undefined1 *)(iVar3 + 0x10f) = 0;
      iVar3 = FUN_0cb4dc50(*(undefined4 *)(unaff_r4 + 0x210));
      if (iVar3 != 0) {
        iVar3 = *(int *)(unaff_r4 + 0x214);
        if ((iVar3 != 0) && (iVar2 = FUN_0cb4e480(*(undefined4 *)(unaff_r4 + 0x210),5), iVar2 == 0))
        {
          FUN_0cb38f9c();
        }
        goto FUN_0cb38f78;
      }
      uVar1 = 0x2ce1c65e;
    }
    FUN_0c85756c(uVar1);
  }
  iVar2 = iRam2014bea4;
  iVar3 = 0x2014bc94;
  if (iRam2014bea8 != 0) {
    *(undefined1 *)(iRam2014bea4 + 4) = 4;
    *(undefined1 *)(iVar2 + 5) = 0;
    *(undefined1 *)(iVar2 + 6) = 0;
    *(undefined1 *)(iVar2 + 7) = 0;
    iVar3 = iVar2;
  }
FUN_0cb38f78:
  FUN_0cb3967c(0);
  FUN_0cb396a4(0);
  (*(code *)0x2767f5)(0x2014bc94,0,0x218,iVar3);
  return;
}


