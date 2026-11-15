//  @ 0xc39c47c  (thumb)

void FUN_0c39c47c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte bStack_28;
  undefined1 auStack_27 [7];
  undefined1 *puStack_20;
  undefined1 auStack_1c [16];
  
  if (param_3 != 0) {
    param_2 = param_3;
  }
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(&bStack_28,param_2,uVar1);
  func_0x0c07813e(auStack_1c,&bStack_28);
  FUN_0c39c0a8(param_1,0x6a,auStack_1c);
  func_0x0c0761d8(auStack_1c);
  iVar2 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if (iVar2 != 0) {
    if (-1 < (int)((uint)bStack_28 << 0x1f)) {
      puStack_20 = auStack_27;
    }
    uVar1 = func_0x0c3b4be0(puStack_20);
    func_0x0c1c2fca(iVar2,uVar1,0);
  }
  func_0x0c0761d8(&bStack_28);
  return;
}


