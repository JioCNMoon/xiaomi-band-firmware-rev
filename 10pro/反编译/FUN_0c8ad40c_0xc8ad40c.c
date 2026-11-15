// FUN_0c8ad40c @ 0xc8ad40c  (FUN_0c3a2658)

void FUN_0c8ad40c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = func_0x0c4c86c8(uVar3);
  if ((iVar1 == 0) && (iVar1 = func_0x0c4c9120(uVar3), iVar1 == 0)) {
    uVar4 = func_0x0c4c8f58(uVar3);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) {
      uVar4 = func_0x0c4c9408(uVar3);
joined_r0x0c8ad44c:
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        func_0x0c8ad284(param_1,uVar2,0x10000,0);
        return;
      }
      uVar3 = 0x20000;
      goto LAB_0c8ad42a;
    }
  }
  else {
    uVar4 = func_0x0c4c86c8(uVar3);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) {
      uVar4 = func_0x0c4c9120(uVar3);
      goto joined_r0x0c8ad44c;
    }
  }
  uVar3 = 0x40000;
LAB_0c8ad42a:
  func_0x0c8ad284(param_1,uVar2,uVar3,0);
  return;
}


