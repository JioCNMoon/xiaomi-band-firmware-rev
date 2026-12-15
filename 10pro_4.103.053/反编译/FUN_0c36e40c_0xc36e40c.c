// FUN_0c36e40c @ 0xc36e40c  (thumb)

int FUN_0c36e40c(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0ca4ef40(7,0,0x2cc05bdc,0x2cda1df8,0x130);
  iVar2 = FUN_0c36ddac(param_2);
  if ((iVar2 != 0) && (param_1 != 0)) {
    if (*(int *)(iVar2 + 0x10) < 0) {
      FUN_0ca4ef40(4,0,0x2cc05b14,0x2cda1df8,0x136);
    }
    else {
      iVar3 = FUN_0c36e2f8(param_1,param_2);
      if (-1 < iVar3) {
        uVar4 = *(undefined4 *)(iVar2 + 0x10);
        iVar2 = FUN_0c36ddac(param_2);
        if (iVar2 != 0) {
          iVar2 = *(int *)(iVar2 + 0x7c);
        }
        iVar2 = FUN_0c36f0bc(uVar4,iVar2);
        if (iVar2 != 0) {
          uVar1 = FUN_0ca43e80(*(undefined2 *)(iVar2 + 4));
          *(undefined2 *)(iVar2 + 4) = uVar1;
          uVar4 = FUN_0ca43ea0(*(undefined4 *)(iVar2 + 8));
          *(undefined4 *)(iVar2 + 8) = uVar4;
          FUN_0ca4ef40(7,0,0x2cc05c08,0x2cda1df8,0x143);
        }
        return iVar2;
      }
    }
  }
  return 0;
}


