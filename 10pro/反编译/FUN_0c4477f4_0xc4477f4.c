// FUN_0c4477f4 @ 0xc4477f4  (thumb)

void FUN_0c4477f4(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  puVar2 = (undefined4 *)report_screen_on_count_power_event();
  uVar3 = unaff_r9[1];
  *puVar2 = *unaff_r9;
  puVar2[1] = uVar3;
  uVar3 = unaff_r9[3];
  puVar2[2] = unaff_r9[2];
  puVar2[3] = uVar3;
  uVar3 = FUN_0c1306b4(unaff_r9[4]);
  puVar2[4] = uVar3;
  unaff_r8[2] = puVar2;
  uVar3 = FUN_0c4468f0(*(undefined4 *)(unaff_r5 + 4));
  *unaff_r8 = unaff_r4;
  unaff_r8[3] = uVar3;
  iRam2010ff50 = FUN_0c9e5158(0x14,0x11,&UNK_0c507129,0);
  if (iRam2010ff50 == 0) {
    FUN_0c130d20(3,0x2cb8b7cc,0x2cb9720c,0x2cd1f080);
  }
  iRam2010ff54 = FUN_0c9e5158(0x14,0xf,&UNK_0c507129,0);
  if (iRam2010ff54 == 0) {
    FUN_0c130d20(3,0x2cb8b7cc,0x2cb9720c,0x2cd1f080);
    iVar4 = unaff_r8[3];
    if (iVar4 != 0) goto LAB_0c447858;
LAB_0c4478e0:
    FUN_0c4469b0(unaff_r8[2]);
  }
  else {
    iVar4 = unaff_r8[3];
    if (iVar4 == 0) goto LAB_0c4478e0;
LAB_0c447858:
    if (*(short *)(iVar4 + 8) == 0) {
      FUN_0c447db8();
      cVar1 = *(char *)(unaff_r5 + 8);
      goto joined_r0x0c447876;
    }
    FUN_0c447060();
  }
  cVar1 = *(char *)(unaff_r5 + 8);
joined_r0x0c447876:
  if (cVar1 == '\0') {
    return;
  }
  FUN_0c130d20(6,0x2cb9767c,0x2cb9720c,0x2cd1f098);
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  *(undefined2 *)(unaff_r7 + 10) = 0x3f;
  (*pcRam200eb6e0)(unaff_r7 + 4);
  return;
}


