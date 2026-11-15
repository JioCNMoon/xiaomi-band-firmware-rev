//  @ 0xc0fd8c8  (thumb)

void FUN_0c0fd8c8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int aiStack_30 [2];
  undefined1 uStack_28;
  
  iVar4 = *(int *)(param_1 + 0x10);
  func_0x0c0f9d80(param_1,param_1);
  uVar1 = func_0x0c0f9e08(param_1);
  *(undefined4 *)(iVar4 + 0x28) = uVar1;
  *(undefined1 *)(iVar4 + 0x30) = 0x45;
  func_0x0c0fa594(param_1,uVar1,2,0);
  uStack_28 = 0x48;
  aiStack_30[0] = param_1;
  func_0x0c0fa54e(param_1,uVar1,1,0,aiStack_30);
  aiStack_30[0] = func_0x0c0f9e08(param_1);
  uStack_28 = 0x45;
  func_0x0c0fa54e(param_1,uVar1,2,0,aiStack_30);
  iVar3 = *(int *)(param_1 + 0x10);
  uVar1 = func_0x0c0f9d40(param_1,0x200,0);
  *(undefined4 *)(iVar3 + 0x18) = uVar1;
  func_0x0c0f7528(uVar1,0,0x80);
  *(undefined4 *)(iVar3 + 0x20) = 0x80;
  uVar1 = func_0x0c0f8a18(param_1,0x2c64cf87,0x11);
  *(undefined4 *)(iVar3 + 0xa4) = uVar1;
  func_0x0c0f71f2(param_1,uVar1);
  uVar1 = *(undefined4 *)(iVar3 + 0xa4);
  iVar2 = iVar3 + 0x1a8;
  do {
    *(undefined4 *)(iVar3 + 0x130) = uVar1;
    *(undefined4 *)(iVar3 + 0x134) = uVar1;
    iVar3 = iVar3 + 8;
  } while (iVar3 != iVar2);
  iVar2 = 0;
  puVar5 = (undefined4 *)0x2c64b024;
  do {
    iVar6 = *(int *)(param_1 + 0x10);
    uVar1 = FUN_0c0fd86c(param_1,*puVar5);
    iVar3 = iVar2 + 0x2a;
    *(undefined4 *)(iVar6 + iVar3 * 4) = uVar1;
    iVar2 = iVar2 + 1;
    uVar1 = func_0x0c0f71f2(param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 4));
    puVar5 = puVar5 + 1;
  } while (iVar2 != 0x19);
  uVar1 = func_0x0c0f8a18(uVar1,0x2c64a72f,4);
  func_0x0c0f71f2(param_1,uVar1);
  iVar2 = 1;
  puVar5 = (undefined4 *)0x2c64b088;
  do {
    uVar1 = FUN_0c0fd86c(param_1,*puVar5);
    func_0x0c0f71f2(param_1,uVar1);
    *(char *)(extraout_r1 + 6) = (char)iVar2;
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar2 != 0x17);
  *(undefined1 *)(iVar4 + 0x51) = 1;
  *(undefined1 *)(iVar4 + 0x40) = 0;
  return;
}


