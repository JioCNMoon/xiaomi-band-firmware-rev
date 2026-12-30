// FUN_0c17c6d8 @ 0xc17c6d8  (thumb)

undefined4 FUN_0c17c6d8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined1 *)FUN_0c126cd4(0x100);
  if (puVar1 == (undefined1 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = 0;
  if (param_2 == 1) {
    FUN_0c130ab8(puVar1,0x2cc4fbbc,0x100);
  }
  else if (1 < param_2) {
    pcVar2 = (char *)param_3[1];
    if ((((*pcVar2 == '-') && (pcVar2[1] == 'h')) && (pcVar2[2] == '\0')) ||
       (iVar3 = func_0x0c4c9518(pcVar2,0x2cc0a074), iVar3 == 0)) {
      uVar4 = FUN_0c17ded4(param_1,*param_3,0x2cb2e2d4);
      FUN_0c126d28(puVar1);
      return uVar4;
    }
    if (param_2 + -1 < 2) {
      iVar3 = 1;
    }
    else {
      iVar3 = 1;
      puVar5 = param_3;
      do {
        puVar5 = puVar5 + 1;
        FUN_0c130a40(puVar1,*puVar5,0x100);
        iVar3 = iVar3 + 1;
        FUN_0c130a40(puVar1,0x2cc124d0,0x100);
      } while (iVar3 < param_2 + -1);
      if (param_2 <= iVar3) goto LAB_0c17c742;
    }
    puVar5 = param_3 + iVar3 + 0x3fffffff;
    do {
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + 1;
      FUN_0c130a40(puVar1,*puVar5,0x100);
    } while (iVar3 < param_2);
  }
LAB_0c17c742:
  uVar4 = func_0x0c4c85b0(puVar1);
  uVar4 = FUN_0c17e0fc(param_1,*param_3,puVar1,uVar4,0x2cb2e2d4);
  FUN_0c126d28(puVar1);
  return uVar4;
}


