// FUN_0c620b58 @ 0xc620b58  (thumb)

longlong FUN_0c620b58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar4 = FUN_0c6813f8();
  uVar2 = (uint)(uVar4 >> 0x20);
  uVar3 = (undefined4)uVar4;
  iVar1 = FUN_0c67e3cc(uVar3,uVar2,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e390(uVar3,uVar2,0,0);
    if (iVar1 == 0) goto LAB_0c620b86;
    iVar1 = FUN_0c67e3cc(param_3,param_4,0,0);
  }
  else {
    iVar1 = FUN_0c67e390(param_3,param_4,0,0);
  }
  if (iVar1 != 0) {
    lVar5 = fusion_center_subscribe_all(uVar3,uVar2,param_3,param_4);
    return lVar5;
  }
LAB_0c620b86:
  return ((ulonglong)uVar2 << 0x20) + (uVar4 & 0xffffffff);
}


