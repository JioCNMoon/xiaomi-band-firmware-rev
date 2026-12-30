// FUN_0c4697b8 @ 0xc4697b8  (thumb)

undefined4 FUN_0c4697b8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  uVar1 = func_0x0c4c81e0(param_1,0,param_3,param_4,param_4);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  func_0x0c4c9188(uVar1,9,0);
  iVar2 = func_0x0c4c8df0(param_3);
  if (iVar2 == param_2) {
    uVar4 = FUN_0c125c38(0x2cb9da5c);
    uVar4 = FUN_0c46e1b4(uVar1,uVar4);
    func_0x0c4c9188(uVar4,9,0);
    func_0x0c4c83f0(uVar4,&UNK_0c528add,7,param_3);
LAB_0c469892:
    func_0x0c4c8090(uVar1);
    uVar4 = func_0x0c4c79b0(uVar1);
    func_0x0c4c80e8(uVar1,uVar4);
    return uVar1;
  }
  iVar2 = func_0x0c4c8df0(param_3);
  if ((param_2 < iVar2) && (iVar2 = func_0x0c4c9050(param_3), iVar2 != 0)) {
    if (param_2 != 0) {
      iVar3 = 1;
      do {
        iVar2 = func_0x0c4c8810(param_3,iVar2);
        if (iVar2 == 0) {
          return 0;
        }
        bVar5 = param_2 != iVar3;
        iVar3 = iVar3 + 1;
      } while (bVar5);
    }
    iVar3 = FUN_0c46c2b0(uVar1,iVar2,0);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x18) = param_3;
      func_0x0c4c9188(iVar3,9,0);
      func_0x0c4c83f0(iVar3,&UNK_0c52827d,7,iVar2);
      func_0x0c4c84c8(uVar1,0xc);
      goto LAB_0c469892;
    }
  }
  return 0;
}


