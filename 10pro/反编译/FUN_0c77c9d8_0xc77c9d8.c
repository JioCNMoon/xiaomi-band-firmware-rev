// FUN_0c77c9d8 @ 0xc77c9d8  (thumb)

void FUN_0c77c9d8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((piRam2013c488 != (int *)0x0) &&
     (uVar2 = (uint)(param_3 << 0x10) >> 0x18, (uVar2 & 0x18) == 0)) {
    iVar3 = (uVar2 & 0x1f) + 2;
    iVar1 = *(int *)(*piRam2013c488 + iVar3 * 4);
    if ((iVar1 != 0) && ((*(uint *)(iVar1 + 8) & 0xff00) == 0x300)) {
      FUN_0c77e170(iVar1,1,iVar3,0x300,param_4);
    }
  }
  status_init(param_4);
  return;
}


