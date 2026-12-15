// FUN_0c56e144 @ 0xc56e144  (thumb)

void FUN_0c56e144(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_20;
  int iStack_1c;
  
  if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1e) < 0) {
    if (*(char *)(param_2 + 0xd) != '\x03') goto LAB_0c56e162;
  }
  else if (*(char *)(param_2 + 0xd) != '\x03') {
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x13) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1dc) = 0;
    *(undefined1 *)(iVar4 + 0x1dd) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1de) = 0;
    *(undefined1 *)(iVar4 + 0x1df) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1e0) = 0;
    *(undefined1 *)(iVar4 + 0x1e1) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1e2) = 0;
    *(undefined1 *)(iVar4 + 0x1e3) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1e4) = 0;
    *(undefined1 *)(iVar4 + 0x1e5) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1e6) = 0;
    *(undefined1 *)(iVar4 + 0x1e7) = 0;
  }
  func_0x0c596e18(param_1 + 0x48,0,0x20);
LAB_0c56e162:
  FUN_0c5567c4(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar4 = FUN_0c56d934(param_1);
  FUN_0c56ca80(param_1 + 0x78);
  if (iVar4 == 0) {
    uVar6 = FUN_0ca4fa14(0);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    FUN_0c56ddf0(param_1,uVar3,(int)uVar6,uVar3,0);
    uVar5 = (uint)uRam2ce0a79c;
    uStack_20 = 0xb;
    iStack_1c = iVar4;
    uVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_20,uVar5);
    if (uVar1 != uVar5) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc31e34,0x2cc31c4c,*puVar2);
    }
  }
  return;
}


