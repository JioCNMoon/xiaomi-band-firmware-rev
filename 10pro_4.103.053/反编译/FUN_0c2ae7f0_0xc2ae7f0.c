// FUN_0c2ae7f0 @ 0xc2ae7f0  (thumb)

void FUN_0c2ae7f0(int param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStack_28 [20];
  
  if (param_3 == 0) {
    puVar4 = (undefined4 *)0x2cd96e80;
  }
  else if (param_1 == 0) {
    puVar4 = (undefined4 *)0x2cd96e8c;
  }
  else {
    puVar4 = (undefined4 *)0x2cd96e80;
    if ((*(uint *)(param_1 + 0x60c) & 1) == 0) {
      puVar4 = (undefined4 *)0x2cd96e8c;
    }
  }
  FUN_0c29e2c0(auStack_28,8000000);
  iVar2 = FUN_0c29e350(auStack_28,0x2ccef414,0);
joined_r0x0c2ae822:
  do {
    if (iVar2 != 0) {
LAB_0c2ae84c:
      FUN_0c29e4d4(auStack_28);
      return;
    }
    if (*param_2 == '\0') goto LAB_0c2ae84c;
    pcVar3 = (char *)*puVar4;
    puVar1 = puVar4;
    while (pcVar3 != (char *)0x0) {
      if (*pcVar3 == *param_2) {
        iVar2 = FUN_0c29e3f8(auStack_28,pcVar3 + 1);
        param_2 = param_2 + 1;
        goto joined_r0x0c2ae822;
      }
      puVar1 = puVar1 + 1;
      pcVar3 = (char *)*puVar1;
    }
    iVar2 = FUN_0c29e350(auStack_28,param_2,1);
    param_2 = param_2 + 1;
  } while( true );
}


