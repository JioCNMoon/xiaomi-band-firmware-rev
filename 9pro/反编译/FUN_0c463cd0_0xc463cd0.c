//  @ 0xc463cd0  (thumb)

void FUN_0c463cd0(int param_1,float *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  byte bStack_24;
  undefined1 auStack_23 [3];
  uint uStack_20;
  undefined1 *puStack_1c;
  
  uVar1 = func_0x0c34f43c(param_1 + 0x10);
  uVar2 = func_0x0c434888();
  func_0x0c0781a8(&bStack_24,uVar1,uVar2);
  if (-1 < (int)((uint)bStack_24 << 0x1f)) {
    uStack_20 = (uint)(bStack_24 >> 1);
    puStack_1c = auStack_23;
  }
  puVar3 = (undefined1 *)func_0x0c076fb6(puStack_1c,puStack_1c + uStack_20,0x2c64c7ac);
  if ((puStack_1c + uStack_20 == puVar3) || ((int)puVar3 - (int)puStack_1c == -1)) {
    iVar4 = func_0x0c065b16(puStack_1c);
    uVar6 = func_0x0c486004(iVar4 * 0xb4);
    func_0x0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x4d12d84a,0x400921fb);
    fVar5 = (float)func_0x0c4866c8();
  }
  else {
    iVar4 = func_0x0c065b16(puStack_1c);
    fVar5 = (float)(longlong)iVar4;
  }
  *param_2 = fVar5;
  func_0x0c0761d8(&bStack_24);
  return;
}


