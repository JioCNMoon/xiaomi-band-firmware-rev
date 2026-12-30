// FUN_0c279070 @ 0xc279070  (thumb)

undefined1 FUN_0c279070(int *param_1,char *param_2,int param_3)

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
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0;
  iVar3 = sgateway(param_2,&pcStack_1c,8);
  piVar4 = (int *)FUN_0c1245bc();
  if (*piVar4 != 0x22) {
    if ((param_2 == pcStack_1c) || (*pcStack_1c != '\0')) {
      return 10;
    }
    *param_1 = iVar3;
    if (iVar3 <= param_3) {
      uVar1 = 0;
      if (iVar3 < 0) {
        uVar1 = 0xb;
      }
      return uVar1;
    }
  }
  return 0x11;
}


