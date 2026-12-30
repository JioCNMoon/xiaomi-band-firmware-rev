// FUN_0c3e6580 @ 0xc3e6580  (thumb)

void FUN_0c3e6580(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  undefined1 uStack_25;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar4 = *(int *)(iRam2010bcfc + 0x78);
  uStack_25 = param_2;
  uStack_24 = param_1;
  FUN_0c130d20(3,0x2cb803cc,0x2cb7ffb0,*(undefined4 *)(iRam2010bcfc + 0x80),iVar4);
  iVar2 = iRam2010bcfc;
  if ((iRam2010bcfc == 0) || (*(int *)(iRam2010bcfc + 0x80) == 0)) {
    FUN_0c130d20(3,0x2cb7d6fc,0x2cb7ffb0,*(int *)(iRam2010bcfc + 0x80),iVar4);
    return;
  }
  iVar1 = *(int *)(iRam2010bcfc + 0x78);
  iStack_20 = iRam2010bcfc;
  uStack_1c = 1;
  if (iVar1 < 0) {
    iVar1 = *(int *)(iRam2010bcfc + 0x118);
    if ((*(int *)(iRam2010bcfc + 0x114) == 0) || (iVar1 == 0)) {
      FUN_0c130d20(3,0x2cb8004c,0x2cb7ffb0,*(int *)(iRam2010bcfc + 0x114),iVar1);
    }
    else {
      FUN_0c3e4010(&iStack_20);
      hr_mode_state(*(undefined4 *)(iVar2 + 0x114),*(undefined4 *)(iVar2 + 0x118));
      *(undefined1 *)(iVar2 + 0x11c) = 1;
      iVar1 = iVar4;
    }
    iVar2 = *(int *)(iRam2010bcfc + 0x78);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb803ec,0x2cb7ffb0,iVar2,iVar1);
      return;
    }
    FUN_0c130d20(3,0x2cb80410,0x2cb7ffb0,iVar2,iVar1);
    iVar1 = *(int *)(iRam2010bcfc + 0x78);
  }
  if (iVar1 < 1) {
    return;
  }
  lVar5 = FUN_0c110524(iVar1,2,0,0,2);
  if ((lVar5 == 0) && (iVar2 = FUN_0c112640(*(undefined4 *)(iRam2010bcfc + 0x78),&uStack_24), iVar2 != 4)) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d71c,0x2cb7ffb0,*puVar3);
  }
  iVar2 = FUN_0c112640(*(undefined4 *)(iRam2010bcfc + 0x78),&uStack_25,1);
  if (iVar2 == 1) {
    FUN_0c112a7c(*(undefined4 *)(iRam2010bcfc + 0x78));
  }
  else {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d72c,0x2cb7ffb0,*puVar3);
    FUN_0c112a7c(*(undefined4 *)(iRam2010bcfc + 0x78));
  }
  return;
}


