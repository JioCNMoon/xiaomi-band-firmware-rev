//  @ 0xc39c3c0  (thumb)

void FUN_0c39c3c0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  byte bStack_28;
  undefined1 auStack_27 [7];
  undefined1 *puStack_20;
  byte bStack_1c;
  undefined1 auStack_1b [7];
  undefined1 *puStack_14;
  
  if (param_3 != 0) {
    param_2 = param_3;
  }
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(&bStack_28,param_2,uVar1);
  func_0x0c07813e(&bStack_1c,&bStack_28);
  FUN_0c39c0a8(param_1,0x83,&bStack_1c);
  func_0x0c0761d8(&bStack_1c);
  iVar2 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if (iVar2 != 0) {
    if (-1 < (int)((uint)bStack_28 << 0x1f)) {
      puStack_20 = auStack_27;
    }
    fVar3 = (float)func_0x0c3b4bc8(puStack_20);
    uVar4 = func_0x0c486028((float)(longlong)(int)*(short *)(iVar2 + 0x2e) * fVar3);
    func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
    uVar1 = func_0x0c486638();
    func_0x0c3b3fa0(&bStack_1c,uVar1);
    if (-1 < (int)((uint)bStack_1c << 0x1f)) {
      puStack_14 = auStack_1b;
    }
    func_0x0c3869c6(param_1,puStack_14);
    func_0x0c0761d8(&bStack_1c);
  }
  func_0x0c0761d8(&bStack_28);
  return;
}


