//  @ 0xc39c1ee  (thumb)

void FUN_0c39c1ee(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  byte bStack_38;
  undefined1 auStack_37 [7];
  undefined1 *puStack_30;
  byte bStack_2c;
  undefined1 auStack_2b [7];
  undefined1 *puStack_24;
  
  iVar4 = 0x2c62996e;
  if (param_3 != 0) {
    iVar4 = param_3;
  }
  uVar1 = func_0x0c434888(iVar4);
  func_0x0c0781a8(&bStack_38,iVar4,uVar1);
  func_0x0c07813e(&bStack_2c,&bStack_38);
  FUN_0c39c0a8(param_1,0x81,&bStack_2c);
  func_0x0c0761d8(&bStack_2c);
  iVar4 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if (iVar4 != 0) {
    if (-1 < (int)((uint)bStack_38 << 0x1f)) {
      puStack_30 = auStack_37;
    }
    fVar5 = (float)func_0x0c3b4bc8(puStack_30);
    uVar6 = func_0x0c486028((float)(longlong)(int)*(short *)(iVar4 + 0x2e) * fVar5);
    func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar1 = func_0x0c486638();
    uVar6 = func_0x0c486028((float)(longlong)(int)*(short *)(iVar4 + 0x2c) * fVar5);
    func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar2 = func_0x0c486638();
    func_0x0c3b3fa0(&bStack_2c,uVar2);
    puVar3 = puStack_24;
    if (-1 < (int)((uint)bStack_2c << 0x1f)) {
      puVar3 = auStack_2b;
    }
    func_0x0c386944(param_1,puVar3);
    func_0x0c0761d8(&bStack_2c);
    func_0x0c3b3fa0(&bStack_2c,uVar1);
    if (-1 < (int)((uint)bStack_2c << 0x1f)) {
      puStack_24 = auStack_2b;
    }
    func_0x0c3869c6(param_1,puStack_24);
    func_0x0c0761d8(&bStack_2c);
  }
  func_0x0c0761d8(&bStack_38);
  return;
}


