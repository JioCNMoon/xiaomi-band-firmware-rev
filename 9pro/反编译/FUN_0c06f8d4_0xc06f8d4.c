// FUN_0c06f8d4 @ 0xc06f8d4  (thumb)

uint FUN_0c06f8d4(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (param_1 == (int *)0x0) {
    uVar6 = FUN_0c064b8a(0x2c5e5ac1,0x12e,0);
  }
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  uVar4 = *(uint *)(iVar1 + 4);
  if (uVar4 == 0) {
    uVar2 = 0;
  }
  else {
    iVar5 = *(int *)(iVar1 + 8);
    if (iVar5 - *(uint *)(iVar1 + 0xc) < iVar5 - uVar3) {
      uVar3 = *(uint *)(iVar1 + 0xc);
    }
    uVar2 = iVar5 - uVar3;
    if (param_4 <= iVar5 - uVar3) {
      uVar2 = param_4;
    }
    iVar1 = uVar3 - uVar4 * (uVar3 / uVar4);
    uVar4 = uVar4 - iVar1;
    if (uVar2 <= uVar4) {
      uVar4 = uVar2;
    }
    func_0x0c4349f0(param_3,*param_1 + iVar1,uVar4);
    func_0x0c4349f0(param_3 + uVar4,*param_1,uVar2 - uVar4);
  }
  return uVar2;
}


