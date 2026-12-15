// FUN_0ca9e258 @ 0xca9e258  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca9e264) */
/* WARNING: Removing unreachable block (ram,0x0ca9e26e) */

undefined4 FUN_0ca9e258(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0ca9e1d4(&UNK_0cbbb6a4,0x1b2,param_2 + -2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 9;
  }
  uVar6 = FUN_0ca9e1c0(iVar1,iVar1);
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0x48) = (int)uVar6;
  if (iVar5 == 1) {
    uVar3 = 0;
    uVar4 = 5;
  }
  else {
    piVar2 = (int *)(iVar1 + 4);
    if (iVar5 >= 0) {
      piVar2 = (int *)FUN_0ca9e1c0();
    }
    *(uint *)(param_1 + 0x50) = (uint)(iVar5 < 0);
    iVar1 = *piVar2;
    *(int **)(param_1 + 0x4c) = piVar2;
    if (iVar1 < 0) {
      iVar1 = FUN_0ca9e230((uint)(iVar1 << 4) >> 0x1c);
      if (iVar1 == 0) {
        uVar3 = 9;
      }
      else {
        uVar3 = 0;
      }
      *(int *)(param_1 + 0x10) = iVar1;
      return uVar3;
    }
    uVar3 = FUN_0ca9e1c0();
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return uVar4;
}


