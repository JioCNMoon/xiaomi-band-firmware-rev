// FUN_0c28cfd8 @ 0xc28cfd8  (thumb)

undefined4 FUN_0c28cfd8(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar1 = *(int *)(iVar4 + 0x38);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1 + 0x20))
                      (*(undefined4 *)(param_1 + 0x28),1 << (*(uint *)(iVar4 + 0x28) & 0xff),1,
                       param_1,param_4);
    *(int *)(iVar4 + 0x38) = iVar1;
    if (iVar1 == 0) {
      return 1;
    }
  }
  uVar2 = *(uint *)(iVar4 + 0x2c);
  if (uVar2 == 0) {
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    uVar2 = 1 << (*(uint *)(iVar4 + 0x28) & 0xff);
    *(uint *)(iVar4 + 0x2c) = uVar2;
  }
  if (param_3 < uVar2) {
    uVar2 = uVar2 - *(int *)(iVar4 + 0x34);
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    func_0x0c595e30(iVar1 + *(int *)(iVar4 + 0x34),param_2 - param_3,uVar2);
    iVar1 = param_3 - uVar2;
    if (iVar1 == 0) {
      uVar3 = *(int *)(iVar4 + 0x34) + uVar2;
      if (uVar3 == *(uint *)(iVar4 + 0x2c)) {
        uVar3 = 0;
      }
      *(uint *)(iVar4 + 0x34) = uVar3;
      if (*(uint *)(iVar4 + 0x30) < *(uint *)(iVar4 + 0x2c)) {
        *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) + uVar2;
      }
    }
    else {
      func_0x0c595e30(*(undefined4 *)(iVar4 + 0x38),param_2 + (uVar2 - param_3),iVar1);
      *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar4 + 0x2c);
      *(int *)(iVar4 + 0x34) = iVar1;
    }
  }
  else {
    func_0x0c595e30(iVar1,param_2 - uVar2);
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)(iVar4 + 0x34) = 0;
  }
  return 0;
}


