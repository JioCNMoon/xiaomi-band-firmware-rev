// FUN_0c9a7598 @ 0xc9a7598  (thumb)

undefined4 FUN_0c9a7598(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined1 uStack_28;
  
  iVar3 = *(int *)(param_1 + 8);
  if ((cRam2011f058 != 'L') && ((uRam2011f030 & 0xffff00ff) == 2)) {
    if (iRam2011e7ac == 0) {
      return 1;
    }
    FUN_0c99cc54();
    iRam2011e7ac = 0;
    return 1;
  }
  uRam2011f00c = 0x25;
  cRam2011f058 = 0x4c;
  uRam2011f030 = CONCAT13(*(undefined1 *)(iVar3 + 2),
                          CONCAT12(*(undefined1 *)(iVar3 + 0x10),
                                   CONCAT11(*(undefined1 *)(iVar3 + 0x27),*(char *)(iVar3 + 1))));
  uRam2011f06c = 0x2000;
  uRam2011f03c = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  if (*(char *)(param_1 + 0xc) == '\0') {
    cVar2 = *(char *)(iVar3 + 0x27);
    if (cVar2 == '\x01') goto LAB_0c9a764a;
LAB_0c9a7602:
    if ((cVar2 == '\x02') && (*(char *)(iVar3 + 1) != '\x04')) {
      uRam2011f030 = CONCAT31(uRam2011f030._1_3_,0xff);
      goto LAB_0c9a7658;
    }
  }
  else {
    uRam2011f06c = 0x2100;
    cVar2 = *(char *)(iVar3 + 0x27);
    if (cVar2 != '\x01') goto LAB_0c9a7602;
LAB_0c9a764a:
    if (1 < *(byte *)(iVar3 + 1) - 2) {
      uRam2011f030 = CONCAT31(uRam2011f030._1_3_,0xff);
      goto LAB_0c9a7658;
    }
  }
  if ((*(char *)(iVar3 + 1) != -1) &&
     (iVar1 = FUN_0c99fc30(*(undefined1 *)(iVar3 + 1),*(undefined1 *)(iVar3 + 0x10)), iVar1 != 0)) {
    iVar1 = FUN_0c9ab628(iVar3,0xc9a6bd1,0);
    if (iVar1 != 0) {
      return 1;
    }
    if ((uRam2011f030 & 0xff) == 2) {
      func_0x0cbbb388(&uStack_40,iVar3 + 6,*(undefined1 *)(iVar3 + 5));
    }
    else if (((uRam2011f030 & 0xff) == 3) && (cRam2011e648 == '\0')) {
      uStack_28 = 0x15;
      FUN_0c9a7304(auStack_30);
      return 1;
    }
    FUN_0c99e4dc(0,&uStack_40);
    return 1;
  }
LAB_0c9a7658:
  FUN_0c9a95cc(0xc9a6a61);
  FUN_0c99e4dc(0);
  return 1;
}


