// FUN_0c3b71d4 @ 0xc3b71d4  (thumb)

int FUN_0c3b71d4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = ps_record_2(0x100,1);
  iVar2 = func_0x0c5975d8();
  if ((param_2 != 0) && (iVar3 = func_0x0c597140(param_2,0x2cc39684), iVar3 == 0)) {
    uVar4 = FUN_0c536a20(param_1);
    FUN_0ca46938(iVar1 + iVar2,0x100 - iVar2,0x2cbcd998,uVar4,param_1,param_3);
    return iVar1;
  }
  FUN_0ca46938(iVar1 + iVar2,0x100 - iVar2,0x2cc102f0,param_2,param_1,param_3);
  return iVar1;
}


