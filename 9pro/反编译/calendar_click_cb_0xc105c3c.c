// calendar_click_cb @ 0xc105c3c  (thumb)

int calendar_click_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_18;
  int *piStack_14;
  
  iStack_18 = 0;
  piStack_14 = (int *)0x0;
  uVar2 = FUN_0c0ffbb0();
  iVar3 = func_0x0c44e958(uVar2,param_3,&piStack_14,&iStack_18);
  if (iVar3 != 0) {
    iVar5 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar5 + -0x10;
    iVar4 = *(int *)(iVar5 + -0xc);
    *piStack_14 = *(int *)(iVar5 + -0x10);
    piStack_14[1] = iVar4;
    bVar1 = *(byte *)(iVar5 + -8);
    *(byte *)(piStack_14 + 2) = bVar1;
    if (((int)((uint)bVar1 << 0x19) < 0) && ((int)((uint)*(byte *)(iStack_18 + 5) << 0x1a) < 0)) {
      if ((*(byte *)(*piStack_14 + 5) & 0x18) != 0) {
        func_0x0c0f80b4(param_1);
      }
    }
  }
  return iVar3;
}


