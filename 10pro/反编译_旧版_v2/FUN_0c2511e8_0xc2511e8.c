// FUN_0c2511e8 @ 0xc2511e8  (FUN_0c3a2658)

void FUN_0c2511e8(int param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStack_28 [20];
  
  if (param_3 == 0) {
    puVar4 = (undefined4 *)0x2ccf5ea0;
  }
  else if (param_1 == 0) {
    puVar4 = (undefined4 *)0x2ccf5eac;
  }
  else {
    puVar4 = (undefined4 *)0x2ccf5ea0;
    if ((*(uint *)(param_1 + 0x60c) & 1) == 0) {
      puVar4 = (undefined4 *)0x2ccf5eac;
    }
  }
  func_0x0c240c3c(auStack_28,8000000);
  iVar2 = func_0x0c240ccc(auStack_28,0x2cb31d9c,0);
joined_r0x0c25121a:
  do {
    if (iVar2 != 0) {
LAB_0c251244:
      func_0x0c240e68(auStack_28);
      return;
    }
    if (*param_2 == '\0') goto LAB_0c251244;
    pcVar3 = (char *)*puVar4;
    puVar1 = puVar4;
    while (pcVar3 != (char *)0x0) {
      if (*pcVar3 == *param_2) {
        iVar2 = func_0x0c240d78(auStack_28,pcVar3 + 1);
        param_2 = param_2 + 1;
        goto joined_r0x0c25121a;
      }
      puVar1 = puVar1 + 1;
      pcVar3 = (char *)*puVar1;
    }
    iVar2 = func_0x0c240ccc(auStack_28,param_2,1);
    param_2 = param_2 + 1;
  } while( true );
}


