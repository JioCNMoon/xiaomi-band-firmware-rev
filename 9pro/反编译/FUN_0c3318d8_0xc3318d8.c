// FUN_0c3318d8 @ 0xc3318d8  (thumb)

void FUN_0c3318d8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,ushort param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4;
  iVar1 = FUN_0c071170(0x18);
  func_0x0c4349c0(iVar1,0,0x18);
  func_0x0c4349f0(iVar1,param_2,6);
  if (param_4 != 0) {
    *(uint *)(iVar1 + 8) = param_4 + param_3 * 0x10000;
  }
  *(char *)(iVar1 + 6) = (char)(param_3 >> 1);
  *(uint *)(iVar1 + 0xc) = (uint)param_5;
  FUN_0c331300(param_1,1,iVar1,(uint)param_5,iVar2);
  return;
}


