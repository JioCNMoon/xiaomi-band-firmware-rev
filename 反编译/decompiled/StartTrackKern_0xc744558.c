/* StartTrackKern @ 0xc744558 */

void StartTrackKern(void)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  int *unaff_r6;
  
  puVar1 = (undefined4 *)func_0x0c780ca8();
  *puVar1 = unaff_r6;
  puVar1 = puRam0c7445a4;
  sVar3 = *(short *)((int)unaff_r6 + 0x42);
  if (((sVar3 != 99) && (*unaff_r6 != 0)) &&
     (*(ushort *)(unaff_r6 + 0x16) < *(ushort *)((int)unaff_r6 + 0x36))) {
    sVar3 = (short)unaff_r6[0x10];
  }
  *(short *)((int)unaff_r6 + 0x3a) = sVar3;
  iVar2 = func_0x0c72b464(unaff_r6[2],*puVar1,sVar3,0);
  unaff_r6[2] = iVar2;
  *(undefined1 *)(unaff_r6 + 0x18) = 0;
  if ((short)unaff_r6[0x16] != 0) {
    return;
  }
  func_0x0c72b390(unaff_r6 + 2);
  return;
}

