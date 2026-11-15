// unmap_rammap @ 0xc651aac  (FUN_0c3a2658)

int unmap_rammap(uint param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_19 [5];
  
  func_0x0c130d20(6,0x2cc163ac,0x2cb9da58,0x2cd4b840);
  iVar1 = func_0x0c603830();
  uVar2 = *(uint *)(iVar1 + 100);
  if (uVar2 == param_1) {
    auStack_19[0] = *param_2;
    func_0x0c130d20(6,0x2cc163e4,0x2cb9da58,0x2cd4b840,auStack_19[0]);
    iVar1 = func_0x0c603830();
    iVar1 = func_0x0c727434(*(undefined1 *)(iVar1 + 0x34),uVar2 & 0xffff,auStack_19,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cc16210,0x2cb9da58,0x2cd4b840,iVar1);
      return iVar1;
    }
  }
  else {
    func_0x0c130d20(3,0x2cc1614c,0x2cb9da58,0x2cd4b840,param_1);
    iVar1 = -1;
  }
  return iVar1;
}


