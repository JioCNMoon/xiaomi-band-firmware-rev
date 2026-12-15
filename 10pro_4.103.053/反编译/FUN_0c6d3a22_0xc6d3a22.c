// FUN_0c6d3a22 @ 0xc6d3a22  (thumb)

void FUN_0c6d3a22(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x40);
  *(undefined2 *)(param_1 + 0x228) = param_4;
  if (iVar4 != 0) {
    uVar1 = (**(code **)(iVar4 + 0x4c))(iVar4);
    func_0x0c596508(param_1 + 0x44,uVar1);
    iVar2 = (**(code **)(iVar4 + 0x50))(iVar4);
    if (iVar2 != 0) {
      func_0x0c595ce8(param_1 + 100,iVar2);
      func_0x0c595ce8(param_1 + 0x84,iVar2 + 0x40);
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      func_0x0c596140(param_1 + 0xa4,param_1 + 0x124);
    }
    else {
      iVar2 = (**(code **)(*(int *)(param_1 + 0x40) + 0x50))();
      if (iVar2 == 0) {
        *(undefined2 *)(param_1 + 0x124) = 0;
        uVar3 = 0;
      }
      else {
        uVar3 = *(ushort *)(iVar2 + 0x80);
        *(ushort *)(param_1 + 0x124) = uVar3;
        if (*(ushort *)(iVar2 + 0x82) <= uVar3) {
          uVar3 = *(ushort *)(iVar2 + 0x82);
        }
      }
      *(ushort *)(param_1 + 0x126) = uVar3;
      func_0x0c596140(param_1 + 0xa4,param_1 + 0x124);
    }
                    /* WARNING: Could not recover jumptable at 0x0c6d3a9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 0x88))(iVar4);
    return;
  }
  return;
}


