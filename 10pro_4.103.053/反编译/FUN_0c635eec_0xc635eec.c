// FUN_0c635eec @ 0xc635eec  (thumb)

void FUN_0c635eec(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 < 3) {
    FUN_0ca4ef40(6,0,0x2cc508b8,0x2cc4e0d8,0x2cdc8828,param_1,param_2);
    iVar3 = *(int *)(param_1 * 0x24 + 0x200d9ac0);
    if (iVar3 != 0) {
      uVar4 = 0x200d9ac0;
      if (*(int *)(iVar3 + 0x54) != 0) {
        bVar2 = func_0x0c5965c0();
        if (param_2 != 0) {
          func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),3);
          bVar1 = *(byte *)(iVar3 + 0x60);
        }
        else {
          func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),2);
          func_0x0c595f40(*(undefined4 *)(iVar3 + 0x54),1);
          bVar1 = *(byte *)(iVar3 + 0x60);
        }
        if (((bVar1 == 5) || (bVar1 - 1 < 2)) && ((param_2 != 0) != (bool)(bVar2 & 1))) {
          (*(code *)0x2c6af1)(*(undefined4 *)(iVar3 + 0x54),0x21,0,uVar4);
          return;
        }
      }
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc5089c,0x2cc4e0d8,0x2cdc8828,param_1);
  }
  return;
}


