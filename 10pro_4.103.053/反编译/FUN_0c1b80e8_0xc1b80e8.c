// FUN_0c1b80e8 @ 0xc1b80e8  (thumb)

undefined4 FUN_0c1b80e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  lVar4 = FUN_0c1a034c(param_1,2,param_3,param_4,param_4);
  uVar2 = (undefined4)(lVar4 + 1);
  uVar3 = (undefined4)((ulonglong)(lVar4 + 1) >> 0x20);
  FUN_0c19e0f0(param_1,(int)((ulonglong)lVar4 >> 0x20),uVar2,uVar3);
  iVar1 = FUN_0c19e504(param_1,1,uVar2,uVar3);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


