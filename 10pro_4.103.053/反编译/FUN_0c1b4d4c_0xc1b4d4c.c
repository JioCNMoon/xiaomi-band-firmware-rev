// FUN_0c1b4d4c @ 0xc1b4d4c  (thumb)

longlong FUN_0c1b4d4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar4 = FUN_0caa0910();
  uVar2 = (uint)(uVar4 >> 0x20);
  uVar3 = (undefined4)uVar4;
  iVar1 = FUN_0ca9d92c(uVar3,uVar2,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca9d8f0(uVar3,uVar2,0,0);
    if (iVar1 == 0) goto LAB_0c1b4d7a;
    iVar1 = FUN_0ca9d92c(param_3,param_4,0,0);
  }
  else {
    iVar1 = FUN_0ca9d8f0(param_3,param_4,0,0);
  }
  if (iVar1 != 0) {
    lVar5 = FUN_0ca9d0a0(uVar3,uVar2,param_3,param_4);
    return lVar5;
  }
LAB_0c1b4d7a:
  return ((ulonglong)uVar2 << 0x20) + (uVar4 & 0xffffffff);
}


