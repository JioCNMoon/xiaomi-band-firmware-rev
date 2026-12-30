// FUN_0c0ae5e2 @ 0xc0ae5e2  (thumb)

void FUN_0c0ae5e2(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,int param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  func_0x0c4349c0(param_8,0,param_6 * 8 + 4);
  piVar4 = param_8;
  for (iVar3 = 0; iVar3 != param_6; iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(param_2 + iVar3 * 4);
    iVar6 = *piVar4;
    iVar1 = *param_3;
    FUN_0c0ae428(piVar4,param_6 + 2,param_3,param_4,iVar2);
    FUN_0c0ae428(piVar4,param_6 + 2,param_5,param_6,param_7 * (iVar1 * iVar2 + iVar6));
    piVar4 = piVar4 + 1;
  }
  uVar5 = (param_8 + iVar3)[iVar3];
  uVar7 = _lv_inv_area(param_1,param_8 + iVar3,param_5,iVar3);
  FUN_0c09f38c(iVar3,param_1,(int)((ulonglong)uVar7 >> 0x20),((uint)uVar7 ^ uVar5) & 0xff);
  return;
}


