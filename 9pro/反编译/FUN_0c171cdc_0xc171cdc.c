// FUN_0c171cdc @ 0xc171cdc  (thumb)

undefined8 FUN_0c171cdc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0c15235c();
  if (iVar1 == 0) {
    iVar2 = 6;
    iVar1 = 0;
  }
  else if (*(int *)(iVar1 + 0xc) < 0) {
    uVar5 = FUN_0c485fe4();
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar1 = 0;
    uVar4 = uVar3 & 0x7fffffff;
    if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((int)uVar5 == 0)) {
      iVar2 = uVar3 + 0x8007fff4;
      iVar1 = (int)uVar5;
    }
    else {
      iVar2 = -0xc;
    }
  }
  else {
    iVar2 = 0;
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  return CONCAT44(iVar2,iVar1);
}


