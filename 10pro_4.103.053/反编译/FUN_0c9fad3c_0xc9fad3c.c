// FUN_0c9fad3c @ 0xc9fad3c  (thumb)

int FUN_0c9fad3c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  
  iVar1 = FUN_0ca58054(0x108);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    FUN_0ca46190(iVar1 + 0xe8,0);
    FUN_0ca42574(iVar1 + 0xf8);
    *(undefined1 *)(iVar1 + 0xe1) = 1;
    *(undefined1 *)(iVar1 + 0x48) = 1;
    *(undefined4 *)(iVar1 + 0x4c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0xbc) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x58) = 9;
    *(undefined4 *)(iVar1 + 0xc4) = 10;
    *(undefined4 *)(iVar1 + 200) = 5;
    *(char *)(iVar1 + 0xe0) = (char)param_2;
    *(char *)(iVar1 + 0xe3) = (char)param_1;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 0x70) = iVar1;
    FUN_0ca46938(auStack_30,0x10,0x2ccf7d94,param_1);
    iVar2 = FUN_0c9ffbfc(auStack_30,0x2ce25cf4,0x1b6,iVar1);
    if (iVar2 < 0) {
      FUN_0ca67c64(iVar1 + 0xf8);
      FUN_0ca67c64(iVar1 + 0xe8);
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
    if (param_2 == 0) {
      FUN_0ca46938(auStack_30,0x10,0x2ccf7dac,param_1);
    }
    else {
      FUN_0ca46938(auStack_30,0x10,0x2ccf7da0,param_1);
    }
    iVar1 = FUN_0c9ffbfc(auStack_30,0x2ce25cf4,0x1b6,iVar1 + 0x70);
    if (iVar1 < 0) {
      FUN_0ca46938(auStack_30,0x10,0x2ccf7d94,param_1);
      FUN_0c9ffc50(auStack_30);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


