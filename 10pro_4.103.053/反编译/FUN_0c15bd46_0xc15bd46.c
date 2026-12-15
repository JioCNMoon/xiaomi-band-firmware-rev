// FUN_0c15bd46 @ 0xc15bd46  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15bd46(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int iVar4;
  
  uVar1 = FUN_0c161518();
  if (*(int *)(unaff_r4 + 0x1c) == 0) {
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
  }
  FUN_0c1616e8(uVar1,uVar3);
  FUN_0c161648(uVar1);
  FUN_0c162628((float)(longlong)*unaff_r6,(float)(longlong)unaff_r6[1],
               (float)(longlong)((unaff_r6[2] - *unaff_r6) + 1),
               (float)(longlong)((unaff_r6[3] - unaff_r6[1]) + 1),
               (float)(longlong)*(int *)(unaff_r4 + 0x1c),uVar1);
  FUN_0c162230(uVar1);
  if ((*(byte *)(unaff_r4 + 0x75) & 7) == 0) {
    uVar1 = FUN_0c161620(uVar1);
    uVar3 = FUN_0c165564((uint)*(uint3 *)(unaff_r4 + 0x21),*(undefined1 *)(unaff_r4 + 0x20),1);
    iVar4 = unaff_r5 + 0x40;
    iVar2 = FUN_0c165cd0();
    if (iVar2 != 0) {
      FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd817b4);
      FUN_0c164b08(iVar4);
      FUN_0c1648c8(uVar1);
      FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817b4);
      FUN_0c164bd4(unaff_r7 + 0x10);
      FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817b4);
      FUN_0c164c40(uVar3);
    }
    iVar2 = func_0x0c19640c(iVar4,uVar1,0x1900,unaff_r7 + 0x10);
    if (iVar2 != 0) {
      FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd817b4);
      FUN_0c164264(iVar2);
      FUN_0c164b08(iVar4);
      FUN_0c1648c8(uVar1);
      FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817b4);
      FUN_0c164bd4(unaff_r7 + 0x10);
      FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817b4);
      FUN_0c164c40(uVar3);
    }
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r5 + 0x28);
    uVar1 = FUN_0c161620(uVar1);
    FUN_0c16119c(uVar3,unaff_r5 + 0x40,uVar1);
  }
  FUN_0c161594();
  return;
}


