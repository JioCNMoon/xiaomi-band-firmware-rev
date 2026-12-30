// FUN_0c66af44 @ 0xc66af44  (thumb)

undefined4 FUN_0c66af44(int param_1)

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
  if ((cRam201284f0 != 'L') && ((uRam201284c8 & 0xffff00ff) == 2)) {
    if (iRam20127c40 == 0) {
      return 1;
    }
    FUN_0c6608d8();
    iRam20127c40 = 0;
    return 1;
  }
  uRam201284a4 = 0x25;
  cRam201284f0 = 0x4c;
  uRam201284c8 = CONCAT13(*(undefined1 *)(iVar3 + 2),
                          CONCAT12(*(undefined1 *)(iVar3 + 0x10),
                                   CONCAT11(*(undefined1 *)(iVar3 + 0x27),*(char *)(iVar3 + 1))));
  uRam20128504 = 0x2000;
  uRam201284d4 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  if (*(char *)(param_1 + 0xc) == '\0') {
    cVar2 = *(char *)(iVar3 + 0x27);
    if (cVar2 == '\x01') goto LAB_0c66aff6;
LAB_0c66afae:
    if ((cVar2 == '\x02') && (*(char *)(iVar3 + 1) != '\x04')) {
      uRam201284c8 = CONCAT31(uRam201284c8._1_3_,0xff);
      goto LAB_0c66b004;
    }
  }
  else {
    uRam20128504 = 0x2100;
    cVar2 = *(char *)(iVar3 + 0x27);
    if (cVar2 != '\x01') goto LAB_0c66afae;
LAB_0c66aff6:
    if (1 < *(byte *)(iVar3 + 1) - 2) {
      uRam201284c8 = CONCAT31(uRam201284c8._1_3_,0xff);
      goto LAB_0c66b004;
    }
  }
  if ((*(char *)(iVar3 + 1) != -1) &&
     (iVar1 = FUN_0c6637b4(*(undefined1 *)(iVar3 + 1),*(undefined1 *)(iVar3 + 0x10)), iVar1 != 0)) {
    iVar1 = FUN_0c66ee2c(iVar3,&UNK_0c72a591,0);
    if (iVar1 != 0) {
      return 1;
    }
    if ((uRam201284c8 & 0xff) == 2) {
      func_0x0c4c8db0(&uStack_40,iVar3 + 6,*(undefined1 *)(iVar3 + 5));
    }
    else if (((uRam201284c8 & 0xff) == 3) && (cRam20127adc == '\0')) {
      uStack_28 = 0x15;
      FUN_0c66acb0(auStack_30);
      return 1;
    }
    FUN_0c6620c0(0,&uStack_40);
    return 1;
  }
LAB_0c66b004:
  FUN_0c66ce8c(&UNK_0c72a411);
  FUN_0c6620c0(0);
  return 1;
}


