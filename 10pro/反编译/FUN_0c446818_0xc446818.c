// FUN_0c446818 @ 0xc446818  (thumb)

void FUN_0c446818(void)

{
  undefined4 *unaff_r4;
  int iVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *unaff_r8;
  
  FUN_0c9e5184();
  *unaff_r4 = 0;
  if (iRam2010ff0c != 0) {
    FUN_0c130d20(6,0x2cb9719c,0x2cb96e34,0x2cd1ef50);
    FUN_0c9e5184(iRam2010ff0c);
    iRam2010ff0c = 0;
  }
  puVar3 = (ushort *)unaff_r8[4];
  if (puVar3 != (ushort *)0x0) {
    if (*puVar3 != 0) {
      iVar1 = 0;
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        aod_alarm_cb(*(undefined4 *)(*(int *)(puVar3 + 2) + iVar1 + 0x10));
        iVar1 = iVar1 + 0x18;
      } while (iVar2 < (int)(uint)*puVar3);
    }
    aod_alarm_cb(*(undefined4 *)(puVar3 + 2));
    aod_alarm_cb(puVar3);
    unaff_r8[4] = 0;
  }
  FUN_0c4480e0(unaff_r8[6],unaff_r8[7]);
  *unaff_r8 = 0;
  unaff_r8[1] = 0;
  unaff_r8[6] = 0;
  unaff_r8[7] = 0;
  unaff_r8[2] = 0;
  return;
}


