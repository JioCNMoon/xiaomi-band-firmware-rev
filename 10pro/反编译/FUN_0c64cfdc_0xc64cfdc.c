// FUN_0c64cfdc @ 0xc64cfdc  (thumb)

undefined4 FUN_0c64cfdc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = *param_2;
  FUN_0c130d20(6,0x2cc14bdc,0x2cb9da58,0x2cd4ae38,*(int *)(param_1 + 0x30) + 0x18,uVar4);
  iVar5 = *(int *)(param_1 + 0x30);
  uVar1 = FUN_0c2e8f98(iVar5);
  FUN_0c130d20(6,0x2cc14cf8,0x2cb9da58,0x2cd4ae24,uVar1);
  uVar2 = FUN_0c64b180();
  iVar3 = *(int *)(iVar5 + 0xc);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cc14d18,0x2cb9da58,0x2cd4ae24,uVar1,uVar4);
    iVar3 = FUN_0c2f02bc(uVar2,iVar5 + 0xc,0x200df4b8);
    if (iVar3 != 0) goto LAB_0c64d052;
    iVar3 = *(int *)(iVar5 + 0xc);
  }
  iVar3 = FUN_0c2f03f4(iVar3,iVar5,*(undefined1 *)(iVar5 + 0x3f));
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 10) = 0;
    return 0;
  }
LAB_0c64d052:
  FUN_0c130d20(3,0x2cc147f4,0x2cb9da58,0x2cd4ae24);
  return 0xffffffff;
}


