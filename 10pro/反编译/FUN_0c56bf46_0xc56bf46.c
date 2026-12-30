// FUN_0c56bf46 @ 0xc56bf46  (thumb)

void FUN_0c56bf46(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c56b16c();
  if (iRam2011d114 != 0) {
    if (iVar1 == 0) {
      uVar2 = FUN_0c125c38(0x2cbd9cb4);
    }
    else if (iVar1 == 1) {
      uVar2 = FUN_0c125c38(0x2cbd9cc4);
    }
    else {
      if (iVar1 == 2) {
        uVar2 = 0x2cbd9cd8;
      }
      else {
        uVar2 = 0x2cbd9cec;
      }
      uVar2 = FUN_0c125c38(uVar2);
    }
    if (*(int *)(iRam2011d114 + 4) != 0) {
      FUN_0c40a950(*(int *)(iRam2011d114 + 4),uVar2);
    }
    iVar1 = *(int *)(iRam2011d114 + 0x10);
    if (iVar1 != 0) {
      uVar2 = FUN_0c125c38(0x2cbda4fc);
      func_0x0c4c9490(iVar1,uVar2);
    }
    iVar1 = *(int *)(iRam2011d114 + 0x14);
    if (iVar1 != 0) {
      uVar2 = FUN_0c125c38(0x2cbda510);
      func_0x0c4c9490(iVar1,uVar2);
    }
  }
  return;
}


