// createBlock @ 0xc641ec5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 createBlock(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = _DAT_0c641f44;
  if (param_2 == (undefined1 *)0x0) {
    return param_1;
  }
  *param_2 = 0;
  cVar2 = func_0x0c54c948(uVar6);
  if ((cVar2 == '\0') ||
     (puVar3 = (undefined4 *)func_0x0ca3e3b0(_DAT_0c641f48), uVar1 = _DAT_0c641f50,
     uVar6 = _DAT_0c641f4c, puVar3 == (undefined4 *)0x0)) {
    return 0;
  }
  do {
    iVar5 = func_0x0ca3e418(puVar3);
    if (iVar5 == 0) goto SUB_0ca3e3ec;
    iVar5 = iVar5 + 1;
    iVar4 = func_0x0ca4eed4(iVar5,0x2e);
  } while ((((iVar4 == 0) || (iVar5 == iVar4)) || (iVar4 = func_0x0c597140(iVar4,uVar6), iVar4 != 0)
           ) && (iVar5 = func_0x0ca4eea8(iVar5,uVar1,5), iVar5 != 0));
  *param_2 = 1;
SUB_0ca3e3ec:
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)func_0x0ca40254();
    uVar6 = 0xffffffff;
    *puVar3 = 9;
  }
  else {
    uVar6 = func_0x0ca2661c(*puVar3);
    func_0x0ca57f88(puVar3);
  }
  return uVar6;
}


