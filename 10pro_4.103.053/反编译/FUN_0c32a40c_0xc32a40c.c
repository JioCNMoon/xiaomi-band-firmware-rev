// FUN_0c32a40c @ 0xc32a40c  (thumb)

int FUN_0c32a40c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [256];
  
  if (param_2 == 0) {
    do {
      while( true ) {
        iVar1 = FUN_0c329098(param_1);
        if (iVar1 != 0) goto LAB_0c32a4bc;
        uVar2 = FUN_0c329484(param_1);
        if (-1 < *(int *)(param_1 + 0x10) << 0x1e) break;
        FUN_0c329ffc(param_1);
        FUN_0ca4ecfc(auStack_118,uVar2,0x100);
        iVar1 = FUN_0c329ccc(param_1,auStack_118);
        if (iVar1 != 0) {
          return -1;
        }
      }
      FUN_0ca4ecfc(auStack_118,uVar2,0x100);
      iVar1 = FUN_0c329ccc(param_1,auStack_118);
    } while (iVar1 == 0);
  }
  else {
    do {
      iVar1 = FUN_0c329098(param_1);
      if (iVar1 != 0) {
LAB_0c32a4bc:
        iVar1 = iVar1 + -1;
        if (iVar1 != 0) {
          iVar1 = -1;
        }
        return iVar1;
      }
      uVar2 = FUN_0c329484(param_1);
      if (*(int *)(param_1 + 0x10) << 0x1e < 0) {
        FUN_0c329ffc(param_1);
      }
      FUN_0ca46938(auStack_118,0x100,0x2cc2c19c,param_2,uVar2);
      iVar1 = FUN_0c329ccc(param_1,auStack_118);
    } while (iVar1 == 0);
  }
  return -1;
}


