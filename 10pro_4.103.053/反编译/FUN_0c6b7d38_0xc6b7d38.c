// FUN_0c6b7d38 @ 0xc6b7d38  (thumb)

void FUN_0c6b7d38(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    uVar3 = param_2 & 0xff;
    uVar5 = uVar3;
    FUN_0ca4ef40(6,0,0x2cc69fb4,0x2cc68e54,0x2cdd0b60,uVar3);
    if ((iRam20108d4c != 0) && (uVar3 < 8)) {
      iVar2 = iRam20108d4c + uVar3 * 0x14;
      iVar4 = *(int *)(iVar2 + 0x18);
      if ((iVar4 != 0) && (*(char *)(iVar2 + 0x14) != '\0')) {
        uVar1 = func_0x0c595bb0(param_1);
        func_0x0c596248(uVar1,0x150,0x1e0);
        func_0x0c5975c0(uVar1,0);
        func_0x0c595bc8(uVar1,0);
        func_0x0c596568(uVar1,0);
        func_0x0c595d88(uVar1,0);
        func_0x0c597288(uVar1,0);
        func_0x0c5964b8(uVar1,0x10);
        func_0x0c596f60(uVar1,0);
        *(undefined4 *)(param_1 + 0x18) = uVar1;
        FUN_0c6b71c0(uVar1,iVar4,uVar3,0);
        (*(code *)0x2c6c0d)(uVar1,0xc6b7b59,0,param_2);
        return;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc69fcc,0x2cc68e54,0x2cdd0b60,uVar5);
  }
  return;
}


