// FUN_0c1ae524 @ 0xc1ae524  (thumb)

int FUN_0c1ae524(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [8];
  uint uStack_280;
  undefined1 auStack_220 [512];
  
  iVar1 = FUN_0c124528(param_2);
  if (iVar1 == 0) {
    return -0x2900;
  }
  func_0x0c4c8980(auStack_288,0,0x68);
  iVar5 = 0;
LAB_0c1ae550:
  iVar2 = FUN_0c124590(iVar1);
  do {
    if (iVar2 == 0) {
LAB_0c1ae5d4:
      FUN_0c124564(iVar1);
      return iVar5;
    }
    uVar3 = FUN_0c12a8bc(auStack_220,0x200,0x2cb5c644,param_2,iVar2 + 1);
    if (0x1ff < uVar3) {
      iVar5 = -0x2980;
      goto LAB_0c1ae5d4;
    }
    iVar2 = FUN_0c111e9c(auStack_220,auStack_288);
    if (iVar2 == -1) {
      piVar4 = (int *)FUN_0c1245bc();
      if (*piVar4 != 2) {
        iVar5 = -0x2900;
        goto LAB_0c1ae5d4;
      }
      goto LAB_0c1ae550;
    }
    if ((uStack_280 & 0xf000) != 0x8000) goto LAB_0c1ae550;
    iVar2 = FUN_0c198d0c(auStack_220,&uStack_28c,&uStack_290);
    if (iVar2 == 0) {
      iVar2 = FUN_0c1ae3ac(param_1,uStack_28c,uStack_290);
      FUN_0c1996f0(uStack_28c,uStack_290);
      aod_alarm_cb(uStack_28c);
    }
    if (iVar2 < 0) {
      iVar5 = iVar5 + 1;
    }
    else {
      iVar5 = iVar5 + iVar2;
    }
    iVar2 = FUN_0c124590(iVar1);
  } while( true );
}


