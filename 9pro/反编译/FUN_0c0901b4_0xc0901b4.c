// FUN_0c0901b4 @ 0xc0901b4  (thumb)

undefined4 FUN_0c0901b4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar5 = 0;
  iVar4 = param_2[4];
  iVar3 = *(int *)(iVar4 + 0x10);
  iVar8 = *(int *)(iVar3 + 0xc);
  iVar6 = *(int *)(iVar3 + 0x10);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x10) = 0;
  *(undefined1 *)(*(int *)(iVar4 + 0x10) + 8) = 1;
  while ((iVar5 < iVar8 && (iVar6 != 0))) {
    puVar7 = *(undefined4 **)(iVar6 + iVar5 * 4);
    if ((code *)*puVar7 != (code *)0x0) {
      if (param_1 == 0) {
        uVar2 = param_2[2];
        uVar1 = 0;
      }
      else {
        uVar2 = 0;
        uVar1 = *param_2;
      }
      (*(code *)*puVar7)(uVar1,uVar2,puVar7[2]);
    }
    FUN_0c070790(puVar7);
    iVar5 = iVar5 + 1;
  }
  FUN_0c070790(iVar6);
  return 0;
}


