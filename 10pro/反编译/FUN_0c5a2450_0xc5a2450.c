// FUN_0c5a2450 @ 0xc5a2450  (thumb)

void FUN_0c5a2450(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  int *unaff_r9;
  undefined8 uVar6;
  
  if (unaff_r4 < param_1) {
    FUN_0c98abcc();
    param_2 = *unaff_r9;
  }
  *unaff_r9 = param_2 + 1;
  uVar1 = FUN_0c98ac84();
  uVar2 = FUN_0c98acc8();
  iVar3 = func_0x0c4c9578();
  if ((iVar3 != 0) && (iVar4 = func_0x0c4c86e0(iVar3,2), iVar4 != 0)) {
    uVar5 = func_0x0c4c86e0(iVar3,1);
    func_0x0c4c8d60(uVar5,0x2cb991f0,uVar1);
    uVar1 = func_0x0c4c86e0(iVar3,2);
    func_0x0c4c8d60(uVar1,0x2cb991f0,uVar2);
    uVar1 = func_0x0c4c86e0(iVar3,1);
    func_0x0c4c91b0(uVar1,1);
    uVar1 = func_0x0c4c86e0(iVar3,2);
    func_0x0c4c91b0(uVar1,1);
  }
  uVar6 = FUN_0c566a20();
  FUN_0c67e758(unaff_r5 - (uint)uVar6,
               (unaff_r8 - (int)((ulonglong)uVar6 >> 0x20)) - (uint)(unaff_r5 < (uint)uVar6),0xe10,0
              );
  FUN_0c98e298();
  FUN_0c130d20(6,0x2cbe5bbc,0x2cb8d474,0x2cd3dc5c);
  return;
}


