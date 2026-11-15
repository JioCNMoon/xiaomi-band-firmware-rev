// delete_window @ 0xc170d7e  (thumb)

undefined8 delete_window(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 *in_stack_00000004;
  int aiStack_24 [2];
  
  uVar5 = func_0x0c1567c8();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar2 != 6) {
    uVar5 = func_0x0c15273c(param_1,aiStack_24,*in_stack_00000004,in_stack_00000004[1]);
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      if ((aiStack_24[0] < 0) || ((int)(*(uint *)(iVar1 + 4) & 0x7fffffff) <= aiStack_24[0])) {
        uVar4 = 3;
        lVar6 = (ulonglong)uVar3 << 0x20;
      }
      else {
        lVar6 = func_0x0c14b064(iVar1,aiStack_24);
        uVar4 = 0;
      }
      uVar5 = CONCAT44(uVar4,(int)lVar6);
      func_0x0c14c0d0(param_1,(int)((ulonglong)lVar6 >> 0x20),iVar1,iVar2);
    }
    else {
      func_0x0c14c0d0(param_1,uVar3,iVar1,iVar2);
      uVar5 = 0x600000000;
    }
  }
  return uVar5;
}


