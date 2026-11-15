//  @ 0xc24463a  (thumb)

undefined4 FUN_0c24463a(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iStack_28;
  int iStack_24;
  
  iStack_28 = param_4;
  iStack_24 = param_4;
  iVar2 = func_0x0c437548(&iStack_24,&iStack_28);
  iVar1 = iStack_24;
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar2 = func_0x0c088ad8(iStack_24);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  else {
    *param_2 = 0x200cbf9c;
    iVar3 = func_0x0c083584(iVar2,0x2c6aa615);
    if (((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\x10')) || (*(int *)(iVar3 + 0x10) == 0)) {
      uRam200cbf9c = 0;
    }
    else {
      func_0x0c0669c8(0x200cbf9c,*(int *)(iVar3 + 0x10),0x20);
    }
    if (param_1 == 0) {
LAB_0c2446b0:
      func_0x0c0834a4(iVar2);
      if (iVar1 != 0) {
        func_0x0c070790(iVar1);
        return 0;
      }
      return 0;
    }
    iVar3 = func_0x0c083584(iVar2,param_1);
    if (iVar3 != 0) {
      iVar3 = func_0x0c083584(iVar3,0x2c6aa620);
      uVar4 = (undefined1)iVar3;
      if (iVar3 != 0) {
        uVar4 = *(char *)(iVar3 + 0xc) == '\x02';
      }
      *(undefined1 *)(param_2 + 1) = uVar4;
      goto LAB_0c2446b0;
    }
    if (iVar1 == 0) goto LAB_0c2446de;
  }
  func_0x0c070790(iVar1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
LAB_0c2446de:
  func_0x0c0834a4(iVar2);
  return 0xffffffff;
}


