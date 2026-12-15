// FUN_0c65cd88 @ 0xc65cd88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65cd88(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar5;
  int unaff_r7;
  undefined4 *puVar6;
  
  *(undefined4 *)(unaff_r5 + 0x44) = unaff_r4;
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x13) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x14) = uVar1;
  *(undefined1 *)(param_4 + 0x15) = uVar1;
  *(char *)(param_4 + 0x14) = (char)param_1;
  *(undefined1 *)(unaff_r7 + 0x15) = uVar1;
  iVar2 = FUN_0c5f96d8(param_1,iRam20106c70 + 0x50,1,0,0);
  func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x38),3);
  func_0x0c595c20(*(undefined4 *)(iVar2 + 0x38),iRam20106c70 + 0x50);
  uVar3 = func_0x0c595bb0(param_1);
  FUN_0c909258();
  func_0x0c5964c0(uVar3,0x104);
  func_0x0c596670(uVar3,0x200007d1);
  func_0x0c596f00(uVar3,0x10,0);
  func_0x0c597180(uVar3,0x10,0);
  func_0x0c5975c0(uVar3,0,0);
  func_0x0c595bc8(uVar3,0,0);
  func_0x0c5964b8(uVar3,2);
  func_0x0c596008(uVar3,4,0);
  func_0x0c596578(uVar3,2,0);
  func_0x0c596d90(uVar3,1,0);
  func_0x0c597290(uVar3,2,0,0x48);
  iVar2 = 0;
  puVar6 = _FUN_0c65cea4;
  do {
    uVar4 = func_0x0c5965a8(uVar3);
    FUN_0c90cda8();
    func_0x0c596248(uVar4,0x70);
    func_0x0c5963e8(uVar4,*puVar6);
    func_0x0c596cf0(uVar4,2);
    iVar5 = iVar2 + 1;
    func_0x0c595e50(uVar4,0xc65ca8d,7,iVar2);
    iVar2 = iVar5;
    puVar6 = puVar6 + 1;
  } while (iVar5 != 6);
  return;
}


