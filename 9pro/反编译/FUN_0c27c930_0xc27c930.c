//  @ 0xc27c930  (thumb)

void FUN_0c27c930(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c1bba44(*(int *)(param_1 + 0x30),1);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0c1bba44(*(int *)(param_1 + 0x34),1);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
    uVar4 = 0;
    uVar5 = 0x3ff00000;
    uVar3 = func_0x0c486028(*(undefined4 *)(iVar2 + 0x14));
    func_0x0c06b0e8(6,0x2c6bdbdc,0x2c63f68f,0x2c6bfd36,uVar3,uVar4,uVar5);
    *(undefined4 *)(iVar2 + 0x14) = 0x3f800000;
    FUN_0c27c8a0(iVar1,param_1);
  }
  return;
}


