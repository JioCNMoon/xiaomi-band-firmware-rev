//  @ 0xc27c9e8  (thumb)

void FUN_0c27c9e8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 4) {
    iVar3 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(iVar3 + 0x4c);
    uVar5 = func_0x0c486028(*(undefined4 *)(iVar4 + 0x14));
    if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x30)) {
      uVar1 = 0x9999999a;
      uVar2 = 0x3ff19999;
    }
    else {
      uVar1 = 0xcccccccd;
      uVar2 = 0x3feccccc;
    }
    func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar1,uVar2);
    uVar1 = func_0x0c4866c8();
    uVar6 = func_0x0c486028();
    uVar2 = *(undefined4 *)(iVar3 + 0x2c);
    func_0x0c06b0e8(6,0x2c6bdbdc,0x2c63f68f,0x2c6bfd36,uVar5,uVar6);
    *(undefined4 *)(iVar4 + 0x14) = uVar1;
    FUN_0c27c8a0(uVar2,iVar3);
  }
  return;
}


