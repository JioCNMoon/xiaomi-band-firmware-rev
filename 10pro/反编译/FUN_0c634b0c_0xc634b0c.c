// FUN_0c634b0c @ 0xc634b0c  (thumb)

undefined4
FUN_0c634b0c(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5,byte param_6
            )

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = *param_5;
  if (param_3 != 0) {
    iVar1 = func_0x0c4c85b0(uVar4);
    iVar3 = 0;
    param_2 = param_2 + 0x10;
    do {
      uVar5 = *(undefined4 *)(param_2 + -0x10);
      iVar2 = func_0x0c4c85b0(uVar5);
      if (((iVar2 == iVar1) && (iVar2 = FUN_0c130c48(uVar5,uVar4,iVar1), iVar2 == 0)) &&
         (*(code **)(param_2 + -0xc) != (code *)0x0)) {
        uVar4 = (**(code **)(param_2 + -0xc))(param_1,param_4 - (uint)param_6,param_5 + param_6);
        return uVar4;
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 0x10;
    } while (param_3 != iVar3);
  }
  FUN_0c12a810(0x2cc0a18c,uVar4);
  return 0xfffffff9;
}


