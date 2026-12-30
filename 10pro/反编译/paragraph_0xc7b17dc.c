// paragraph @ 0xc7b17dc  (thumb)

uint paragraph(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = DhB(param_1,param_2,*param_2,param_2[1]);
  uVar2 = (uint)uVar3;
  if (uVar2 != 0) {
    iVar1 = FUN_0c1dfca4(param_1,(int)((ulonglong)uVar3 >> 0x20),*param_2,param_2[1],param_3);
    uVar2 = (uint)(iVar1 == 1);
  }
  return uVar2;
}


