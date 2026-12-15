// FUN_0c74cf40 @ 0xc74cf40  (thumb)

void FUN_0c74cf40(char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_40 [40];
  
  pcVar4 = (char *)(param_2 + -1);
  pcVar5 = param_1 + -1;
  do {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '\0') break;
    pcVar5 = pcVar5 + 1;
    *pcVar5 = *pcVar4;
  } while (pcVar4 != (char *)(param_2 + 0x3e));
  param_1[0x3f] = '\0';
  if (*param_1 == '\0') {
LAB_0c74cf6e:
    func_0x0c595e00(param_1,0,0x40);
  }
  else {
    iVar2 = FUN_0ca4ebac(param_1,0x2cd054b0);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca4ebac(0,0x2cce0c80);
      if (iVar2 != 0) {
        FUN_0ca4803c();
      }
      goto LAB_0c74cf6e;
    }
    iVar2 = FUN_0ca4803c();
    iVar3 = FUN_0ca4ebac(0,0x2cce0c80);
    if (iVar3 != 0) {
      FUN_0ca4803c();
    }
    if (0xb < iVar2) {
      func_0x0c595e00(param_1,0,0x40);
      uVar1 = 0x2cc870d8;
      goto LAB_0c74cf7c;
    }
    if (iVar2 == 0) goto LAB_0c74cf6e;
    func_0x0c595e00(param_1,0,0x40);
  }
  uVar1 = 0x2cc870c0;
LAB_0c74cf7c:
  uVar1 = FUN_0ca41974(uVar1);
  FUN_0ca49bf8(auStack_40,param_1,0x7fffffff);
  FUN_0ca4bfd4(auStack_40,uVar1,&stack0xfffffff8);
  return;
}


