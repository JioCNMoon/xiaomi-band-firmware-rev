// FUN_0c0ad254 @ 0xc0ad254  (thumb)

int FUN_0c0ad254(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = FUN_0c48468a(param_1,0xc);
  if (iVar1 == 0) {
    iVar4 = *(int *)(param_1 + 8);
    piVar2 = &iStack_34;
    puVar5 = (undefined4 *)(iVar4 + 0x18);
    iVar8 = iVar4 + 0x28;
    iStack_34 = iVar1;
    iStack_2c = iVar1;
    FUN_0c0ac4b8(iVar4,puVar5,piVar2);
    FUN_0c0ac4b8(iVar4,iVar8);
    iVar6 = iVar4 + 8;
    uVar9 = FUN_0c0ac4ec(iVar6,piVar2);
    uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
    FUN_0c0ac4b8((int)uVar9,puVar5,uVar3);
    FUN_0c0ac4b8(iVar6,iVar4 + 0x20);
    FUN_0c0ac4b8(iVar6,iVar8);
    iVar7 = iVar4 + 0x10;
    uVar9 = FUN_0c0ac4ec(iVar7,uVar3);
    uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
    FUN_0c0ac4b8((int)uVar9,iVar4 + 0x20,uVar3);
    FUN_0c0ac4b8(iVar7,iVar8);
    iStack_30 = iStack_34;
    iStack_34 = iVar1;
    FUN_0c0ac4b8(iVar4,&iStack_30);
    uVar9 = FUN_0c0ac4ec(iVar6,uVar3);
    uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
    FUN_0c0ac4b8((int)uVar9,&iStack_30,uVar3);
    FUN_0c0ac4ec(iVar7,uVar3);
    *(int *)(iVar4 + 0x18) = iStack_34;
    while ((undefined4 *)(iVar4 + 0x2c) != puVar5) {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
    }
  }
  return iVar1;
}


