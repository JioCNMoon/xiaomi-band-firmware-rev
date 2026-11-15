//  @ 0xc30169c  (thumb)

undefined4 FUN_0c30169c(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_2 + 4);
  uVar5 = *(uint *)(param_2 + 8);
  uVar3 = (param_3 - iVar1) + param_4;
  if (CARRY4(param_3 - iVar1,param_4) < (uVar3 < uVar5)) {
    func_0x0c06b0e8(3,0x2c6f1041,0x2c6f1cc5);
    uVar2 = 0xffffffda;
  }
  else {
    uVar4 = (uVar5 - param_3) + iVar1;
    if (uVar4 < uVar5) {
      if (*(int *)(param_2 + 0x20) == 0) goto LAB_0c301710;
      iVar1 = func_0x0c0710d4(iVar1,uVar4,uVar5 - param_3,uVar3,param_4);
      while (*(int *)(param_2 + 4) != iVar1) {
        func_0x0c064b8a(0x2c6f1076,0x72,0);
LAB_0c301710:
        iVar1 = func_0x0c0710bc();
      }
      uVar2 = 0;
      *(uint *)(param_2 + 8) = uVar4;
    }
    else {
      if (*(int *)(param_2 + 0x20) == 0) {
        func_0x0c070790();
      }
      else {
        func_0x0c0707a4();
      }
      if (param_1 != 0) {
        param_1 = param_1 + 0x6c;
      }
      uVar2 = func_0x0c070806(param_1,param_2);
    }
  }
  return uVar2;
}


