//  @ 0xc28cd18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c28cd86) */

void FUN_0c28cd18(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  code *pcVar6;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  
  pcVar6 = (code *)0xc28cd1e;
  uStack_18 = param_2;
  uStack_14 = param_3;
  iStack_10 = param_4;
  uVar2 = (*(code *)&uStack_18)();
  *(undefined2 *)(param_3 + 0x18) = uVar2;
  (*pcVar6)();
  (*(code *)0xc28cd2c)();
  *(int *)(unaff_r6 + 0x460547a8) = param_4;
  *(undefined1 *)(param_4 + 0x1a) = unaff_r4;
  iVar4 = func_0x0c434c78(unaff_r5 + 9,0x2c6af358);
  if (iVar4 == 0) {
    func_0x0c0645e0(*(undefined4 *)(iRam200ce8e4 + 0xc4));
  }
  bVar1 = *(byte *)(unaff_r9 + 0x40);
  if ((bVar1 & 8) == 0) {
    uVar3 = func_0x0c3be1e4();
    uStack_14 = bVar1 & 8;
  }
  else {
    uVar3 = func_0x0c3be1e4();
    uStack_14 = 0;
  }
  iStack_10 = 6;
  uStack_18 = uStack_14;
  func_0x0c1f5ad4();
  uVar5 = *(undefined4 *)(unaff_r6 + 0x60);
  func_0x0c3be218(uVar3,uVar5);
  func_0x0c1c1158(uVar5,&UNK_0c30af55,7,unaff_r8 + unaff_r9);
  func_0x0c1bbaba();
  func_0x0c1f02ec();
  func_0x0c1f67f8();
  return;
}


