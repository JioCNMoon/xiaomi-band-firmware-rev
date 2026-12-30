// FUN_0c17e1a8 @ 0xc17e1a8  (thumb)

undefined4
FUN_0c17e1a8(int param_1,undefined4 param_2,undefined4 param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c124528(param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c130c48(param_3,0x2cb2df44,5);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cb2e640,param_2,param_3);
    }
    uVar3 = 0xffffffff;
  }
  else {
    do {
      iVar2 = FUN_0c124590(iVar1);
      if (iVar2 == 0) {
        uVar3 = 0;
        goto LAB_0c17e1e0;
      }
      iVar2 = (*param_4)(param_1,param_3,iVar2,param_5);
    } while (-1 < iVar2);
    uVar3 = 0xffffffff;
LAB_0c17e1e0:
    FUN_0c124564(iVar1);
  }
  return uVar3;
}


