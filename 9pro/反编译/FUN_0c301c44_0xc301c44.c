// FUN_0c301c44 @ 0xc301c44  (thumb)

undefined4 FUN_0c301c44(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if ((iVar3 == 0) || (iVar1 = *(int *)(param_1 + 0x10), iVar1 == 0)) {
    uVar4 = FUN_0c064b8a(0x2c6f0d6c,0x24f,0,param_2);
    param_2 = (int)((ulonglong)uVar4 >> 0x20);
    iVar1 = (int)uVar4;
  }
  if (param_2 == 0x303) {
    FUN_0c45bbd0(iVar1,param_3);
    FUN_0c478536(param_3,iVar3 + 0x19,0x100);
    uVar2 = 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c6f127b,0x2c6f1e4e);
    uVar2 = 0xffffffe7;
  }
  return uVar2;
}


