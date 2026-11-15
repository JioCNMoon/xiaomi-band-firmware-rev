// FUN_0c315250 @ 0xc315250  (FUN_0c3a2658)

int FUN_0c315250(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  if (param_2 != (byte *)0x0) {
    if (*(int *)(iVar6 + 0x1f8) < 0) {
      *(undefined1 *)(iVar6 + 0x1fc) = 0;
      return -9;
    }
    if (*param_2 != 0) {
      iVar1 = func_0x0c3143e4(iVar6);
      if (-1 < iVar1) {
        uVar4 = *(uint *)(iVar6 + 0x200);
        uVar3 = *(uint *)(iVar6 + 0x1e8);
        *(uint *)(iVar6 + 0x200) = uVar4 + 1;
        *(uint *)(iVar6 + 0x1e8) = uVar3 + 1;
        *(uint *)(iVar6 + 0x204) = *(int *)(iVar6 + 0x204) + (uint)(0xfffffffe < uVar4);
        *(uint *)(iVar6 + 0x1ec) = *(int *)(iVar6 + 0x1ec) + (uint)(0xfffffffe < uVar3);
        uVar5 = (uint)*param_2 + *(uint *)(iVar6 + 0x1f0);
        uVar3 = *(uint *)(iVar6 + 0x16c);
        uVar4 = *(int *)(iVar6 + 500) + (uint)CARRY4((uint)*param_2,*(uint *)(iVar6 + 0x1f0));
        *(uint *)(iVar6 + 0x1f0) = uVar5;
        *(uint *)(iVar6 + 500) = uVar4;
        if (uVar4 != 0 || uVar4 < (uVar3 <= uVar5)) {
          FUN_unresolved(*(undefined4 *)(param_1 + 0x1c),uVar3,uVar4 - (uVar3 > uVar5));
        }
        return 0;
      }
      *(undefined1 *)(param_1 + 0x19) = 0;
      func_0x0c130d20(3,0x2cb5c64c,0x2cd00e3c,0x1b7,param_4);
      piVar2 = (int *)func_0x0c1245bc();
      return -*piVar2;
    }
  }
  return -0x16;
}


