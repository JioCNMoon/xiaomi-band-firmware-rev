// FUN_0c6579b8 @ 0xc6579b8  (thumb)

/* WARNING: Possible PIC construction at 0x0c657a5a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c657a5e) */

void FUN_0c6579b8(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  
  if (param_1 == 1) {
    iVar2 = param_3 + 0xf8;
    iVar3 = func_0x0c596428(iVar2);
  }
  else {
    if (param_1 != 6) {
      if (param_1 != 0) {
        return;
      }
      uVar1 = FUN_0c861b2c();
      iVar2 = FUN_0c6573d4(param_3,param_3 + 0x1f8,uVar1);
      if (iVar2 == 0) {
        if (*(int *)(param_3 + 0x22c) == 0) {
          return;
        }
        FUN_0c656e20(param_3,*(int *)(param_3 + 0x22c) + 8,param_3 + 0x230);
        iVar3 = 0x228;
        iVar2 = 0x178;
      }
      else {
        iVar3 = 0x200;
        iVar2 = 0x138;
      }
      (*(code *)0x1c0658c5)(param_3 + iVar2,param_3 + iVar3);
      return;
    }
    iVar2 = param_3 + 0x118;
    iVar3 = func_0x0c596428(iVar2);
  }
  if (iVar3 != 0) {
    cVar4 = *param_2;
    if ((cVar4 != '\0') || (*(char *)(param_3 + 0xe0) != '\x01')) goto SUB_0c596508;
    *(undefined1 *)(param_3 + 0x28c) = 0;
    uVar5 = FUN_0ca4fa14(0,0);
    FUN_0c8fa7bc(0xb,2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    if (*(char *)(param_3 + 0xe0) != '\x01') {
      cVar4 = *param_2;
      goto SUB_0c596508;
    }
    iVar3 = (**(code **)(iRam200eade4 + 0x58))(0x52);
    if (iVar3 != 0) {
      uVar1 = FUN_0c20010c();
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc4e0b8,0x2cc4efc8,uVar1);
      FUN_0c1feff0(uVar1);
    }
  }
  cVar4 = *param_2;
SUB_0c596508:
  (*(code *)0x1c065829)(iVar2,cVar4);
  return;
}


