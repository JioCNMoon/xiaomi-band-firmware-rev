// FUN_0c6dc384 @ 0xc6dc384  (thumb)

uint FUN_0c6dc384(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [32];
  
  iVar3 = bRam200dda34 - 0xff;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  uVar2 = (uint)bRam20109581 | iVar3 << 1;
  if (uRam20109420 == uVar2) {
    return uRam20109420;
  }
  uRam20109420 = uVar2;
  FUN_0ca46938(auStack_30,0x20,0x2ccb3144,uVar2);
  iVar3 = FUN_0ca3ffd0(0x2cc70664);
  if (iVar3 == 0) {
    iVar3 = func_0x0c5975d8(auStack_30);
    uVar2 = FUN_0c54bd98(0x2cc70664,auStack_30,iVar3 + 1,0);
    return uVar2;
  }
  uVar2 = FUN_0ca40044(0x2cc70664,auStack_30,1);
  if (-1 < (int)uVar2) {
    return uVar2;
  }
  piVar1 = (int *)FUN_0ca40254();
  return -*piVar1;
}


