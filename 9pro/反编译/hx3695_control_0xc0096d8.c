// hx3695_control @ 0xc0096d8  (thumb)

void hx3695_control(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1;
  FUN_0c006454(0x301d,&stack0xfffffff6,param_3,param_4,param_1,param_2);
  if (param_1 == 0) {
    uVar1 = (ushort)(param_2 >> 0x10) & 0x7fff;
  }
  else {
    uVar1 = ~((ushort)~(ushort)(((param_2 >> 0x10) << 0x11) >> 0x10) >> 1);
  }
  uVar3 = CONCAT22(uVar1,(short)param_2);
  FUN_0c006504(0x301d);
  FUN_0c006454(0x30d0,&stack0xfffffff6,param_3,param_4,iVar2,uVar3);
  FUN_0c006504(0x30d0);
  return;
}


