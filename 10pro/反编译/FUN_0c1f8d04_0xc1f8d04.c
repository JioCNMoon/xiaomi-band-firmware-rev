// FUN_0c1f8d04 @ 0xc1f8d04  (thumb)

int * FUN_0c1f8d04(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0c1e452c();
  iVar2 = (int)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (iVar2 == 6) {
    return piVar1;
  }
  uVar5 = FUN_0c1f8348(param_1,iVar2,piVar1,iVar2);
  if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar2);
    return (int *)uVar5;
  }
  return (int *)uVar5;
}


