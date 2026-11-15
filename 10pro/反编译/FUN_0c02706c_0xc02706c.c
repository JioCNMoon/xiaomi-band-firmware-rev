// FUN_0c02706c @ 0xc02706c  (FUN_0c3a2658)

void FUN_0c02706c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1;
  func_0x0c023edc(0x301d,&stack0xfffffff6,param_3,param_4,param_1,param_2);
  if (param_1 == 0) {
    uVar1 = (ushort)(param_2 >> 0x10) & 0x7fff;
  }
  else {
    uVar1 = ~((ushort)~(ushort)(((param_2 >> 0x10) << 0x11) >> 0x10) >> 1);
  }
  uVar3 = CONCAT22(uVar1,(short)param_2);
  func_0x0c023f8c(0x301d);
  func_0x0c023edc(0x30d0,&stack0xfffffff6,param_3,param_4,iVar2,uVar3);
  func_0x0c023f8c(0x30d0);
  return;
}


