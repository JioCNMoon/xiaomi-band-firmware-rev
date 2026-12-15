// FUN_0c5f2790 @ 0xc5f2790  (thumb)

void FUN_0c5f2790(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 auStack_1a8 [64];
  undefined1 auStack_168 [64];
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c5f31ac(*param_2,param_2[1],0,auStack_1a8,0x40);
  if (iVar1 == 0) {
    pcVar4 = (char *)param_2[1];
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      FUN_0ca46938(auStack_1a8,0x40,0x2cbe8de4,*param_2);
    }
    else {
      FUN_0ca46938(auStack_1a8,0x40,0x2cc05e74,*param_2,pcVar4);
    }
    iVar1 = FUN_0c5f3208(auStack_1a8,auStack_168);
    if (iVar1 == 0) {
      iVar1 = func_0x0c5975d8(param_1);
      if ((iVar1 == 0) || (*(char *)(iVar1 + param_1 + -1) != '/')) {
        uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,param_1,auStack_168);
      }
      else {
        uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,param_1,auStack_168);
      }
      if (uVar3 < 0x100) {
        FUN_0ca2a488(auStack_128);
      }
    }
    if (-1 < param_3) {
      iVar1 = 0;
      do {
        while( true ) {
          iVar2 = FUN_0c5f31ac(*param_2,param_2[1],iVar1,auStack_1a8,0x40);
          if (iVar2 != 0) {
            return;
          }
          iVar2 = FUN_0c5f3208(auStack_1a8,auStack_168);
          if (iVar2 != 0) break;
          iVar2 = func_0x0c5975d8(param_1);
          if ((iVar2 == 0) || (*(char *)(iVar2 + param_1 + -1) != '/')) {
            uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cc2c19c,param_1,auStack_168);
          }
          else {
            uVar3 = FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,param_1,auStack_168);
          }
          if (0xff < uVar3) break;
          iVar1 = iVar1 + 1;
          FUN_0ca2a488(auStack_128);
          if (param_3 < iVar1) {
            return;
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 <= param_3);
    }
  }
  return;
}


