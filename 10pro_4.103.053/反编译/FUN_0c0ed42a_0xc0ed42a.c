// FUN_0c0ed42a @ 0xc0ed42a  (thumb)

undefined4 FUN_0c0ed42a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1;
  FUN_0c0e8e88(0x3093,&stack0xfffffff6,param_3,param_4,param_1,param_2);
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  if (param_1 == 0) {
    uVar1 = uVar1 & 0xfffb;
  }
  else {
    uVar1 = uVar1 | 4;
  }
  uVar3 = CONCAT22(uVar1,(short)param_2);
  FUN_0c0e8f38(0x3093);
  FUN_0c0e8e88(0x3090,&stack0xfffffff6,param_3,param_4,iVar2,uVar3);
  FUN_0c0e8f38(0x3090);
  return 0;
}


