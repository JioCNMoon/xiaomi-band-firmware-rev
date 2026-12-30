// FUN_0c155038 @ 0xc155038  (thumb)

int FUN_0c155038(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint in_stack_00000024;
  uint in_stack_00000028;
  undefined8 *in_stack_0000002c;
  
  if (in_stack_00000028 == 0 && (0x7fffffff < in_stack_00000024) <= in_stack_00000028) {
    uVar3 = FUN_0c14d940();
    iVar2 = (int)uVar3;
    if (0 < iVar2) {
      uVar3 = FUN_0c154eb4(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,in_stack_00000024
                           ,in_stack_00000028);
      if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
        iVar2 = -1;
      }
      goto LAB_0c15507c;
    }
  }
  else {
    uVar3 = FUN_0c14eadc(param_1,in_stack_00000028 - (0x7fffffff >= in_stack_00000024),
                         in_stack_00000024,in_stack_00000028);
    iVar1 = (int)uVar3;
    if (iVar1 != 0) {
      uVar3 = FUN_0c14d940(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,iVar1);
      iVar2 = (int)uVar3;
      if (iVar2 < 1) {
        uVar3 = 0x300000000;
      }
      else {
        uVar3 = FUN_0c14ec14(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,iVar1);
        if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
          iVar2 = -1;
        }
      }
      FUN_0c14ae90(param_1,iVar1);
      goto LAB_0c15507c;
    }
    iVar2 = -1;
  }
  uVar3 = 0x300000000;
LAB_0c15507c:
  *in_stack_0000002c = uVar3;
  return iVar2;
}


