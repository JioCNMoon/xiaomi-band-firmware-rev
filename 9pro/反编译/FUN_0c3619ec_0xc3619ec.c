//  @ 0xc3619ec  (thumb)

int FUN_0c3619ec(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = FUN_0c35c476();
  if (iVar2 == 0) {
    iVar2 = func_0x0c4916d8(0x28);
    *(int *)(iVar2 + 8) = param_2;
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    *(undefined1 *)(iVar2 + 0x20) = 0;
    iVar3 = FUN_0c35c45e(param_5,param_6);
    if (iVar3 != 0) {
      uVar5 = func_0x0c425ad2(param_1);
      if (param_2 == 0x6a) {
        *(undefined8 *)(iVar2 + 0x18) = uVar5;
        *(undefined4 *)(iVar2 + 0x10) = 4;
        return iVar2;
      }
      uVar5 = func_0x0c48d444((int)uVar5);
      *(undefined4 *)(iVar2 + 0x10) = 2;
      uVar4 = func_0x0c486638((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      return iVar2;
    }
    if (param_6 == 1) {
      uVar1 = func_0x0c425ab2(param_1);
      *(undefined1 *)(iVar2 + 0x18) = uVar1;
      *(undefined4 *)(iVar2 + 0x10) = 1;
      return iVar2;
    }
    iVar3 = FUN_0c35c2f8(param_1);
    if (iVar3 != 0) {
      FUN_0c361790(iVar2,iVar3);
      func_0x0c14c12c(param_1,iVar3);
      return iVar2;
    }
    FUN_0c35e5e0(3,0x2c70d4a0,0x2c70d4cc,0x111,param_2);
    func_0x0c469912(iVar2);
    func_0x0c4908d4(iVar2,0x28);
  }
  else {
    FUN_0c35e5e0(3,0x2c70d4d8,0x2c70d4cc,0xf9,0x2c70d4cc);
  }
  return 0;
}


