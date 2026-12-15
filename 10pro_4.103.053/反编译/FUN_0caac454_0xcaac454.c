// FUN_0caac454 @ 0xcaac454  (thumb)

void FUN_0caac454(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0cab2c14();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x10c) != '\0')) {
    iVar5 = iVar1 + 0x3c;
    iVar2 = FUN_0caab688(iVar5);
    if (iVar2 == 2) {
      if (param_2 == 0) {
        FUN_0caab6f4(iVar5,7);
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
        FUN_0caab740(iVar5,1);
        FUN_0caab6bc(iVar5);
        FUN_0caab584(iVar5,0);
        uVar3 = FUN_0caaf2b4(0x2cd05dec);
        if (2 < uVar3) {
          uVar4 = 0x2cd061f0;
FUN_0c1e805c:
          FUN_0ca4ef74(6,uVar4);
          return;
        }
      }
      else {
        iVar1 = FUN_0caaf2b4(0x2cd05dec);
        if (iVar1 != 0) {
          uVar4 = 0x2cd06218;
          goto FUN_0c1e805c;
        }
      }
    }
    else {
      iVar1 = FUN_0caaf2b4(0x2cd05dec);
      if (iVar1 != 0) {
        uVar4 = 0x2cd061c4;
        goto FUN_0c1e805c;
      }
    }
  }
  return;
}


