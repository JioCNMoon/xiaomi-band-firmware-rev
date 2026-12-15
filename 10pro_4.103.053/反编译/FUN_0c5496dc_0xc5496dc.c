// FUN_0c5496dc @ 0xc5496dc  (thumb)

int FUN_0c5496dc(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [284];
  
  iVar2 = ((param_4 >> 4) + 1) * 0x10;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uVar4 = param_4 & 0xf;
  iVar1 = FUN_0ca58054(iVar2);
  if (iVar1 != 0) {
    FUN_0ca6de9c(auStack_140);
    FUN_0ca6df14(auStack_140,param_1,0x80);
    if (param_4 >> 4 == 0) {
      func_0x0c595e30(&uStack_150,param_2,uVar4);
      iVar3 = iVar1;
    }
    else {
      iVar3 = iVar1;
      iVar5 = param_2;
      do {
        iVar6 = iVar5 + 0x10;
        FUN_0ca6effc(auStack_140,1,iVar5,iVar3);
        iVar3 = iVar3 + 0x10;
        iVar5 = iVar6;
      } while (iVar2 + -0x10 + param_2 != iVar6);
      func_0x0c595e30(&uStack_150,param_2 + (param_4 & 0xfffffff0),uVar4);
      iVar3 = (param_4 & 0xfffffff0) + iVar1;
    }
    func_0x0c596e18((int)&uStack_150 + uVar4,0x10 - uVar4);
    FUN_0ca6effc(auStack_140,1,&uStack_150,iVar3);
    FUN_0ca6deb0(auStack_140);
    *param_3 = iVar1;
    return iVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc2dd04,0x2cdbbf2c,0xf3);
  return 0;
}


