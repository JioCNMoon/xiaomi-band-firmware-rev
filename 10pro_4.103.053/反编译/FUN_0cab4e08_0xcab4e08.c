// FUN_0cab4e08 @ 0xcab4e08  (thumb)

void FUN_0cab4e08(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x3c);
    if (iVar5 == 0) {
      iVar1 = FUN_0caaf2b4(0x2cd09430);
      if (iVar1 != 0) {
        uVar3 = 0x2cd09464;
code_r0x0c1e805c:
        FUN_0ca4ef74(6,uVar3);
        return;
      }
    }
    else if (param_2 == 0) {
      iVar4 = iVar1 + 0x3c;
      FUN_0caab6f4(iVar4,3);
      if (*(int *)(iVar1 + 100) != 0) {
        FUN_0c914ef4();
        *(undefined4 *)(iVar1 + 100) = 0;
      }
      if (*(int *)(iVar1 + 0x68) != 0) {
        FUN_0c914ef4();
        *(undefined4 *)(iVar1 + 0x68) = 0;
      }
      if (*(int *)(iVar1 + 0x6c) != 0) {
        FUN_0c914ef4();
        *(undefined4 *)(iVar1 + 0x6c) = 0;
      }
      if (*(int *)(iVar1 + 0x70) != 0) {
        FUN_0c914ef4();
        *(undefined4 *)(iVar1 + 0x70) = 0;
      }
      FUN_0caab728(iVar4,1);
      FUN_0caaec60(iVar5 + 0x122,1);
      FUN_0caab6bc(iVar4);
      FUN_0caab584(iVar4,0);
      uVar2 = FUN_0caaf2b4(0x2cd09430);
      if (2 < uVar2) {
        uVar3 = 0x2cd09488;
        goto code_r0x0c1e805c;
      }
    }
    else if (param_2 < 0) {
      iVar1 = FUN_0caaf2b4(0x2cd09430);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd094a8);
      }
      FUN_0c1e75f4(0x2cbcffa8);
      FUN_0c1e75f4(0x2cd07588);
      FUN_0c1e75f4(0x2cd0759c);
      FUN_0c1e75f4(0x2cbcff78);
      uRam2013afb8 = 0;
      uRam2013afb4 = 0;
      return;
    }
  }
  return;
}


