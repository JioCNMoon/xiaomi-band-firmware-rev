// nKnJoI @ 0xc3010f4  (FUN_0c3a2658)

undefined4 nKnJoI(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 1;
  }
  func_0x0c129b1c(0x20104754);
  iVar1 = iRam20104740;
  if (cRam20104730 == '\0') {
    func_0x0c144f08(0x20104754);
    return 2;
  }
  do {
    if (iVar1 == 0x2010473c) {
      iVar1 = func_0x0c3042a4(4);
      if (iVar1 != 0) {
        func_0x0c130d20(4,0x2cb56ad0,param_3);
      }
LAB_0c30112a:
      uVar3 = 0x31;
LAB_0c301154:
      func_0x0c144f08(0x20104754);
      return uVar3;
    }
    if (*(ushort *)(iVar1 + 0x30) == param_3) {
      iVar2 = func_0x0c2e8f5c(iVar1 + 0x25,param_2,0x2010473c,(uint)*(ushort *)(iVar1 + 0x30),
                              param_4);
      if (iVar2 == 0) {
        *(undefined1 *)(iVar1 + 0x70) = 3;
        FUN_0c2fd930(*(undefined2 *)(iVar1 + 0x2e));
        uVar3 = 0;
        goto LAB_0c301154;
      }
      iVar1 = func_0x0c3042a4(3);
      if (iVar1 != 0) {
        func_0x0c130d20(3,0x2cb56b00,0x2ccffe38);
      }
      goto LAB_0c30112a;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


