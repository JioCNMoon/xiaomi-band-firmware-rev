// FUN_0c546e68 @ 0xc546e68  (thumb)

int FUN_0c546e68(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_218 [38];
  undefined1 auStack_1f2 [466];
  
  iVar3 = FUN_0c541910(param_2 + 0xd);
  if (((iVar3 == 0) || (iVar5 = *(int *)(iVar3 + 0x48), iVar5 == 0)) ||
     (*(char *)(iVar3 + 0x45) == '\0')) {
    iVar3 = -2;
  }
  else {
    FUN_0ca4584c(iVar5 + 0x1c);
    iVar3 = FUN_0c547ec8(iVar5);
    FUN_0ca458a8(iVar5 + 0x1c);
    if (-1 < iVar3) {
      cVar1 = *(char *)(iVar5 + 0xeb0);
      FUN_0c542e64(cVar1 == '\0');
      if (cVar1 == '\0') {
        FUN_0c541238(1);
      }
      else {
        FUN_0c541204();
      }
      iVar3 = FUN_0c541910(param_2 + 0xd);
      if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x48), iVar3 == 0)) {
        iVar3 = -2;
      }
      else {
        iVar5 = FUN_0ca46938(auStack_218,0x200,0x2cc2c9a8,*(undefined4 *)(iVar3 + 0xe88),
                             *(undefined4 *)(iVar3 + 0xe8c),*(undefined4 *)(iVar3 + 0xe90),
                             *(undefined4 *)(iVar3 + 0xe94),*(undefined4 *)(iVar3 + 0xe98),
                             *(undefined4 *)(iVar3 + 0xe9c),*(undefined4 *)(iVar3 + 0xea0),
                             *(undefined4 *)(iVar3 + 0xea4),*(undefined4 *)(iVar3 + 0xea8),
                             *(undefined4 *)(iVar3 + 0xeac),*(undefined1 *)(iVar3 + 0xeb0),
                             *(undefined1 *)(iVar3 + 0xeb1));
        FUN_0ca46938(auStack_218 + iVar5,0x200 - iVar5,0x2cc2cac0,0,*(undefined4 *)(iVar3 + 0xeb8),
                     *(undefined4 *)(iVar3 + 0xebc));
        iVar4 = iVar5 + 0x4d;
        FUN_0ca46938(auStack_218 + iVar5 + 0x26,0x1da - iVar5,0x2cc2cac0,1,
                     *(undefined8 *)(iVar3 + 0xec0));
        puVar2 = (undefined4 *)FUN_0c544a28(iVar4);
        *param_3 = (int)puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          iVar3 = -0xc;
        }
        else {
          *puVar2 = *(undefined4 *)(param_2 + 8);
          *(undefined4 *)(*param_3 + 8) = 0;
          *(int *)(*param_3 + 4) = iVar4;
          func_0x0c595e30(*param_3 + 0xc,auStack_218,iVar4);
          iVar3 = 0;
        }
      }
      return iVar3;
    }
  }
  return iVar3;
}


