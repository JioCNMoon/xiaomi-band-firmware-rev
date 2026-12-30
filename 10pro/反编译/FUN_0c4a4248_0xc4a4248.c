// FUN_0c4a4248 @ 0xc4a4248  (thumb)

void FUN_0c4a4248(undefined4 param_1,int param_2)

{
  char cVar1;
  int unaff_r4;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar2 = *(int *)(*(int *)(*(char *)(unaff_r4 + param_2) + 4) + 4);
  uStack_c = *(undefined4 *)(iVar2 + 4);
  uStack_8 = *(undefined4 *)(iVar2 + 0xc);
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd254f0);
  iVar2 = func_0x0c4c8210(0xd);
  if ((iVar2 == 7) && (iVar2 = func_0x0c4c8310(0xd), iVar2 != 0)) {
    cVar1 = *(char *)(iVar2 + 0x50);
    if (cVar1 == '\x02') {
      FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25514);
      FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25638);
      if (iRam20112d60 != 0) {
        uRam20112d55 = 0;
        uRam20112d56 = 0;
        FUN_0c2ef550();
      }
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x160003;
      iStack_30 = iVar2;
      (*pcRam200eb6e4)(auStack_3c);
      cVar1 = *(char *)(iVar2 + 0x50);
    }
    if (cVar1 == '\0') {
      FUN_0c4a40d0(iVar2);
    }
  }
  return;
}


