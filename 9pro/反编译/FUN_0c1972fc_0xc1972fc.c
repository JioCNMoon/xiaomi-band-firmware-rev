//  @ 0xc1972fc  (thumb)

void FUN_0c1972fc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x58) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 100) = *(undefined4 *)(param_2 + 0xc);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x6b) = *(undefined1 *)(param_2 + 0x1e);
  *(short *)(*(int *)(param_1 + 0xc) + 0x6c) = (short)*(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24)
  ;
  uVar1 = *(ushort *)(param_2 + 0x16);
  *(ushort *)(*(int *)(param_1 + 0xc) + 0x36) = uVar1;
  *(float *)(*(int *)(param_1 + 0x10) + 0x2c) = (float)uVar1;
  if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
    uVar1 = *(ushort *)(param_2 + 0x14);
    *(ushort *)(*(int *)(param_1 + 0xc) + 0x34) = uVar1;
    *(uint *)(*(int *)(param_1 + 8) + 0x10) = (uint)uVar1;
    *(float *)(*(int *)(param_1 + 0x10) + 0x30) = (float)*(ushort *)(param_2 + 0x14);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  uVar4 = func_0x0c486028(*(undefined4 *)(param_2 + 0x20));
  uVar4 = func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000,param_4);
  func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
  func_0x0c486638();
  uVar4 = func_0x0c486004();
  func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
  uVar2 = func_0x0c4866c8();
  *(undefined4 *)(iVar3 + 0xb0) = uVar2;
  return;
}


