// FUN_0c8ae398 @ 0xc8ae398  (thumb)

void FUN_0c8ae398(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 auStack_118 [256];
  
  iVar1 = FUN_0c8d2120();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc5edc,0x2cc66bd0,0x2cdfc4bc,param_2);
  }
  else {
    FUN_0ca4ecfc(auStack_118,*(undefined4 *)(param_3 * 4 + 0x20116f94),0x100);
    FUN_0ca4ec80(auStack_118,param_2,0x100);
    if (*(byte *)(iVar1 + 0x96) == 0) {
      FUN_0c8d2650(param_1,0,auStack_118);
    }
    else {
      uVar3 = *(byte *)(iVar1 + 0x96) - 1;
      do {
        uVar2 = uVar3 & 0xff;
        uVar3 = uVar3 - 1;
        FUN_0c8d2650(param_1,uVar2,auStack_118);
      } while (uVar3 != 0xffff);
    }
    FUN_0c8d20cc(param_1,auStack_118);
    FUN_0c8d2158(iVar1);
  }
  return;
}


