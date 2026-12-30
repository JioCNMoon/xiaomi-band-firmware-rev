// FUN_0c3e4924 @ 0xc3e4924  (thumb)

void FUN_0c3e4924(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar2 = iRam2010bcfc;
  iVar3 = *(int *)(iRam2010bcfc + 0xfc);
  iVar7 = *(int *)(iRam2010bcfc + 0x100);
  if ((iVar3 == 0) || (iVar7 == 0)) {
    FUN_0c130d20(3,0x2cb800f8,0x2cb7ffb0,iVar3,iVar7);
  }
  else {
    state_off(iVar3,iVar7);
    *(undefined1 *)(iVar2 + 0x104) = 0;
  }
  iVar2 = iRam2010bcfc;
  if (*(char *)(iRam2010bcfc + 0x110) == '\0') {
    cVar1 = *(char *)(iRam2010bcfc + 0x11c);
  }
  else {
    iStack_30 = iRam2010bcfc;
    iStack_2c = 0;
    if ((*(int *)(iRam2010bcfc + 0x108) == 0) || (*(int *)(iRam2010bcfc + 0x10c) == 0)) {
      FUN_0c130d20(3,0x2cb800f8,0x2cb7ffb0,*(int *)(iRam2010bcfc + 0x108),
                   *(int *)(iRam2010bcfc + 0x10c));
    }
    else {
      FUN_0c3e412c(&iStack_30);
      state_off(*(undefined4 *)(iVar2 + 0x108),*(undefined4 *)(iVar2 + 0x10c));
      *(undefined1 *)(iVar2 + 0x110) = 0;
    }
    cVar1 = *(char *)(iRam2010bcfc + 0x11c);
    iVar2 = iRam2010bcfc;
  }
  iRam2010bcfc = iVar2;
  if (cVar1 != '\0') {
    iStack_2c = 1;
    iStack_30 = iVar2;
    if ((*(int *)(iVar2 + 0x114) == 0) || (*(int *)(iVar2 + 0x118) == 0)) {
      FUN_0c130d20(3,0x2cb800f8,0x2cb7ffb0,*(int *)(iVar2 + 0x114),*(int *)(iVar2 + 0x118));
    }
    else {
      FUN_0c3e412c(&iStack_30);
      state_off(*(undefined4 *)(iVar2 + 0x114),*(undefined4 *)(iVar2 + 0x118));
      *(undefined1 *)(iVar2 + 0x11c) = 0;
    }
  }
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&iStack_30);
  iVar2 = iRam2010bcfc;
  uVar6 = (uint)uRam2cd46428;
  iStack_2c = iStack_30;
  uStack_24 = *(undefined4 *)(iRam2010bcfc + 0xa4);
  uStack_20 = *(undefined4 *)(iRam2010bcfc + 0xa8);
  *(undefined4 *)(iRam2010bcfc + 0x80) = uStack_24;
  uVar4 = FUN_0c2297a0(*(undefined4 *)(iVar2 + 0x7c),&iStack_30,uVar6);
  if (uVar4 != uVar6) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb80114,0x2cb7ffb0,0xffffffff,*puVar5,*(undefined4 *)(iRam2010bcfc + 0x74));
  }
  *(undefined4 *)(iRam2010bcfc + 0x80) = 0;
  FUN_0c130d20(3,0x2cb80124,0x2cb7ffb0);
  return;
}


