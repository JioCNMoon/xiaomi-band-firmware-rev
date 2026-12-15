// support_android_only @ 0xc728239  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void support_android_only(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = _DAT_0c7282a4;
  uVar1 = _DAT_0c7282a0;
  func_0x0ca4ef40(6,0,_DAT_0c7282a8,_DAT_0c7282a0,_DAT_0c7282a4);
  iVar4 = *(int *)(param_1 + 0xc);
  func_0x0c595ea0(*(undefined4 *)(iVar4 + 0x2c));
  uVar3 = func_0x0c5965e8(0,0xd0);
  *(undefined4 *)(iVar4 + 0x20) = uVar3;
  uVar3 = func_0x0c5965e8(0,0x160);
  *(undefined4 *)(iVar4 + 0x24) = uVar3;
  func_0x0c595e38(*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x20));
  func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x1c),1);
  func_0x0ca4ef40(6,0,_DAT_0c7282ac,uVar1,uVar2,*(undefined4 *)(iVar4 + 0x20),
                  *(undefined4 *)(iVar4 + 0x24));
  return;
}


