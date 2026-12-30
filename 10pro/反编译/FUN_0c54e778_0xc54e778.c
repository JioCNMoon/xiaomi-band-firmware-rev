// FUN_0c54e778 @ 0xc54e778  (thumb)

void FUN_0c54e778(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(6,0x2cb8f17c,0x2cbd229c,0x2cd35d68);
  uVar1 = FUN_0c548d44();
  FUN_0c548f60(uVar1,4);
  FUN_0c130d20(6,0x2cbd25b0,0x2cbd229c,0x2cd35d68,uVar1);
  iVar2 = FUN_0c543448();
  iRam2011ad40 = FUN_0c543ee8(iVar2 + (short)uVar1 * 0x62 + 0x198e);
  iVar2 = FUN_0c545044();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iRam2011ad40;
    if (iRam2011ad40 != 0) {
      iVar2 = 1;
    }
  }
  uRam2011a31c = (undefined1)iVar2;
  if ((iRam2011a3a8 != 0) && (iRam2011ad40 != 0)) {
    iVar2 = FUN_0c549228();
    iVar2 = FUN_0c5462d4(*(undefined2 *)(iVar2 + 0xe));
    if ((iVar2 != 0) && (iVar3 = FUN_0c549228(), iVar2 = iRam2011a3a8, *(char *)(iVar3 + 2) != '\0')
       ) {
      iVar3 = FUN_0c549228();
      uVar4 = FUN_0c5462d4(*(undefined2 *)(iVar3 + 0xe));
      func_0x0c4c8720(iVar2,uVar4,0);
      goto LAB_0c54e7fa;
    }
  }
  func_0x0c4c8720(iRam2011a3a8,0x2cbd0730,0);
LAB_0c54e7fa:
  if ((iRam2011ab1c == 0) || (cRam2011a320 == '\0')) {
    FUN_0c130d20(3,0x2cbd23c0,0x2cbf6748,0x2cd35d50,cRam2011a320);
  }
  else {
    FUN_0c54cf78(uVar1);
  }
  if ((iRam2011ab18 != 0) && (cRam2011a31f != '\0')) {
    FUN_0c54dcc4();
    FUN_0c54aec4();
    FUN_0c54b580();
    return;
  }
  FUN_0c130d20(3,0x2cbd2574,0x2cbf6748,0x2cd35d20,cRam2011a31f);
  FUN_0c54aec4();
  FUN_0c54b580();
  return;
}


