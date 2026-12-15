// FUN_0c9f942c @ 0xc9f942c  (thumb)

void FUN_0c9f942c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_78 [100];
  
  *(undefined4 *)(param_2 + 8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(char *)(param_2 + 3) != '\0') {
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0xb;
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 0x100;
    *(undefined1 *)(param_2 + 2) = 0;
    *(undefined4 *)(param_2 + 0x14) = 5;
  }
  FUN_0ca42574(param_2 + 0x50);
  FUN_0ca42574(param_2 + 0x6c);
  FUN_0ca42574(param_2 + 0x3c);
  FUN_0ca46190(param_2 + 0x1c,0);
  FUN_0ca46190(param_2 + 0x2c,0);
  *(undefined2 *)(param_2 + 0xb9) = 1;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  uVar1 = FUN_0ca40f68(param_1);
  FUN_0ca46938(auStack_78,0x60,0x2ccf7d28,uVar1);
  FUN_0c9f3330(param_2 + 0xd0,auStack_78,0,0);
  FUN_0c9ffbfc(param_1,0x2ce25cc4,0x1b6,param_2);
  return;
}


