//  @ 0xc41d95c  (thumb)

undefined4 FUN_0c41d95c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcStack_114;
  undefined1 auStack_110 [256];
  
  iVar1 = FUN_0c41d7c0(param_1,auStack_110,0);
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)func_0x0c064120();
    *puVar2 = 0;
    uVar3 = func_0x0c065a9c(auStack_110,&pcStack_114);
    piVar4 = (int *)func_0x0c064120();
    if ((*piVar4 == 0) && (*pcStack_114 == '\0')) {
      return uVar3;
    }
  }
  return param_2;
}


