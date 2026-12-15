// FUN_0c8538fc @ 0xc8538fc  (thumb)

void FUN_0c8538fc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = func_0x0c596100(param_1,0,0x14);
  iVar2 = func_0x0c596890(param_1);
  iVar3 = func_0x0c596478(param_1);
  if (iVar3 != 0) {
    iVar8 = 0;
    iVar7 = 0;
    do {
      uVar6 = *(undefined4 *)(**(int **)(param_1 + 8) + iVar8 * 4);
      iVar8 = iVar8 + 1;
      iVar4 = func_0x0c596de8(uVar6);
      iVar5 = func_0x0c596fa0(uVar6);
      func_0x0c595d10(uVar6,iVar2 / 2 - iVar4 / 2,iVar7);
      iVar4 = func_0x0c596490(uVar6,1);
      if (iVar4 == 0) {
        iVar7 = iVar7 + iVar5 + iVar1;
      }
    } while (iVar8 != iVar3);
  }
  return;
}


