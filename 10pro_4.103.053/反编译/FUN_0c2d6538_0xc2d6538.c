// FUN_0c2d6538 @ 0xc2d6538  (thumb)

undefined1 FUN_0c2d6538(int *param_1,char *param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcStack_1c;
  
  if (param_2 == (char *)0x0) {
    return 10;
  }
  pcStack_1c = (char *)0x0;
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0;
  iVar3 = FUN_0ca48520(param_2,&pcStack_1c,10);
  piVar4 = (int *)FUN_0ca40254();
  if (*piVar4 == 0x22) {
    return 0x11;
  }
  if ((param_2 == pcStack_1c) || (*pcStack_1c != '\0')) {
    uVar1 = 10;
  }
  else {
    *param_1 = iVar3;
    if (iVar3 < 0) {
      return 0xb;
    }
    uVar1 = 0;
    if (param_3 < iVar3) {
      return 0x11;
    }
  }
  return uVar1;
}


