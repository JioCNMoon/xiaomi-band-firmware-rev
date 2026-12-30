// FUN_0c2f24ec @ 0xc2f24ec  (thumb)

int FUN_0c2f24ec(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = (int *)FUN_0c21e814();
  iVar4 = *piVar1;
  if (param_1 == 0) {
    FUN_0c1452f0(*(undefined4 *)(iVar4 + 0xb4),0x67);
    iVar2 = FUN_0c3042a4(7);
    if (iVar2 != 0) {
      FUN_0c130d20(7,0x2cb53608);
    }
    FUN_0c2f2370(iVar4);
  }
  else {
    iVar5 = iVar4 + 0xd4;
    iVar2 = FUN_0c21ce98(iVar5,0);
    if (iVar2 != 0) {
      iVar4 = FUN_0c3042a4(3);
      if (iVar4 == 0) {
        return iVar2;
      }
      FUN_0c130d20(3,0x2cb53574,0x2ccfea68,iVar2);
      return iVar2;
    }
    uStack_24 = uRam2ccfea90;
    uStack_20 = uRam2ccfea94;
    uStack_1c = uRam2ccfea98;
    iVar2 = FUN_0c21cbdc(iVar4 + 0xb4,&uStack_24,&UNK_0c3b2371,iVar4);
    if (iVar2 != 0) {
      iVar4 = FUN_0c3042a4(3);
      if (iVar4 == 0) {
        return iVar2;
      }
      FUN_0c130d20(3,0x2cb535a0,iVar2);
      return iVar2;
    }
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      uVar3 = FUN_0c1493ec();
      FUN_0c12a8bc(iVar4,0x40,0x2cb52e7c,uVar3);
    }
    else {
      uVar3 = FUN_0c1493ec();
      FUN_0c12a8bc(iVar4,0x40,0x2cb52e74,param_2,uVar3);
    }
    FUN_0c129a54(*(undefined4 *)(iVar4 + 0xb4),iVar4);
    cHdI(iVar5);
    FUN_0c21ceb4(iVar5);
    iVar2 = FUN_0c3042a4(7);
    if (iVar2 != 0) {
      FUN_0c130d20(7,0x2cb535d8,iVar4);
    }
  }
  return 0;
}


