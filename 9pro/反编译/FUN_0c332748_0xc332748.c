// FUN_0c332748 @ 0xc332748  (thumb)

void FUN_0c332748(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c330f34();
  iVar1 = (int)uVar4;
  if (iVar1 != 0) {
    if ((((int)((ulonglong)uVar4 >> 0x20) - 5U < 2) &&
        (iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x14), iVar3 != 0)) &&
       ((*(byte *)(iVar3 + 1) & 0xc) != 0)) {
      uVar2 = FUN_0c071170(8);
      FUN_0c30f108(*(undefined4 *)(param_1 + 0xc),uVar2);
      FUN_0c330e1e(*(undefined4 *)(*piRam200d5350 + 0x18),5,uVar2);
    }
    iVar3 = *(int *)(param_1 + 0x20);
    if (((iVar3 << 0x16 < 0) && (iVar3 << 0x19 < 0)) &&
       (((int)((uint)*(byte *)(iVar1 + 0xc) << 0x1f) < 0 && (iVar3 << 0x17 < 0)))) {
      FUN_0c332530(param_1,8);
    }
    else {
      FUN_0c332270(iVar1,0xed);
    }
  }
  return;
}


