// FUN_0c50cbac @ 0xc50cbac  (thumb)

void FUN_0c50cbac(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  byte *unaff_r9;
  undefined4 unaff_r10;
  
  FUN_0c50da08();
  uRam2011771c = unaff_r5;
  if (*unaff_r9 - 1 < 10) {
    iVar2 = func_0x0c4c8d58();
    func_0x0c4c7fa0(iVar2,0x2cbc1ff4);
    func_0x0c4c8960(iVar2,2);
    func_0x0c4c83f0(iVar2,&UNK_0c5cc929,7,0);
    func_0x0c4c9188(iVar2,5,0,0xfffffffc);
    *(undefined4 *)(iVar2 + 0x18) = unaff_r10;
  }
  FUN_0c4f881c(*unaff_r4,unaff_r4[7],0x26,0);
  puVar1 = unaff_r4;
  if (unaff_r4[6] != 0) {
    iVar2 = FUN_0c4cd84c(*(undefined4 *)(unaff_r4[6] + 8));
    puRam20117718 = unaff_r4;
    if (iVar2 != 0) {
      FUN_0c4c6eb4(0x49);
    }
    puVar1 = puRam20117718;
    if ((unaff_r4[6] != 0) &&
       (iVar2 = FUN_0c4cd81c(*(undefined4 *)(unaff_r4[6] + 8)), puVar1 = puRam20117718, iVar2 != 0))
    {
      FUN_0c4c2db0(*(undefined4 *)(unaff_r4[6] + 8));
      goto LAB_0c50cb82;
    }
  }
  puRam20117718 = puVar1;
  FUN_0c4c2ed4(0);
LAB_0c50cb82:
  if ((*unaff_r9 - 1 < 10) || (iVar2 = FUN_0c4cdc44(), iVar2 != 0)) {
    iVar2 = FUN_0c4cdc44();
    if ((iVar2 == 0) && (iVar2 = FUN_0c31ae94(0x2cbc2020,0), iVar2 == 0)) {
      FUN_0c31ae44(0x2cbc2020,1);
      FUN_0c50c9fc();
    }
  }
  else {
    iVar2 = FUN_0c31ae94(0x2cbb0fd8,0);
    if (iVar2 == 0) {
      FUN_0c31ae44(0x2cbb0fd8,1);
      FUN_0c50c9fc();
    }
  }
  return;
}


