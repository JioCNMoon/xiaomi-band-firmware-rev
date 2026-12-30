// FUN_0c9e2396 @ 0xc9e2396  (thumb)

void FUN_0c9e2396(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20140848;
  *(undefined4 *)(iRam20140848 + 0x27c) = param_3;
  *(undefined4 *)(iVar1 + 0x280) = param_3;
  *(undefined4 *)(iVar1 + 0x284) = param_3;
  *(undefined4 *)(iVar1 + 0x288) = param_3;
  *(undefined4 *)(iVar1 + 0x294) = param_3;
  *(undefined4 *)(iVar1 + 0x29c) = param_3;
  *(undefined4 *)(iVar1 + 0x2a8) = param_3;
  uVar2 = FUN_0c9e4aec();
  *(undefined4 *)(iRam20140848 + 0x298) = uVar2;
  uVar2 = FUN_0c9e4aec();
  *(undefined4 *)(iRam20140848 + 0x2a0) = uVar2;
  uVar2 = FUN_0c9e4aec();
  *(undefined4 *)(iRam20140848 + 0x2ac) = uVar2;
  return;
}


