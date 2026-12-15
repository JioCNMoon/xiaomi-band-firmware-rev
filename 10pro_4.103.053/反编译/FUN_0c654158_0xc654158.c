// FUN_0c654158 @ 0xc654158  (thumb)

undefined4 FUN_0c654158(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5616c,0x2cc55998,0x2cdcafdc);
  }
  else {
    *(undefined4 *)(param_1 + 0x68) = param_3;
    uVar2 = param_2;
    if (*(char *)(param_1 + 0x60) == '\0') {
      uVar2 = 0;
    }
    iVar1 = FUN_0c280bc0(param_1,0xc654039,param_2,0,uVar2,0);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc561dc,0x2cc55998,0x2cdcafdc,iVar1);
  }
  return 0xffffffff;
}


