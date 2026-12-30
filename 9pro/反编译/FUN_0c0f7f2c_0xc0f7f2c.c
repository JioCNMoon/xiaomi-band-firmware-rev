// FUN_0c0f7f2c @ 0xc0f7f2c  (thumb)

undefined4 FUN_0c0f7f2c(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int aiStack_1c [2];
  
  piVar1 = *(int **)(param_1 + 0x14);
  aiStack_1c[0] = 0;
  uVar4 = *(ushort *)((int)piVar1 + 0x22) & 2;
  if ((*(ushort *)((int)piVar1 + 0x22) & 2) == 0) {
    iVar5 = *(int *)*piVar1;
    piVar6 = (int *)(iVar5 + 0xc);
    for (; (int)uVar4 < (int)(uint)*(byte *)(iVar5 + 6); uVar4 = uVar4 + 1) {
      piVar6 = piVar6 + 1;
      if (param_2 == *(uint *)(*piVar6 + 8)) {
        aiStack_1c[0] = *(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 0x3c) + uVar4 * 8);
        if (aiStack_1c[0] == 0) {
          aiStack_1c[0] = 0x2c742470;
        }
        else {
          aiStack_1c[0] = aiStack_1c[0] + 0x10;
        }
        iVar5 = 0x2c64dfe5;
        goto LAB_0c0f7f9a;
      }
    }
    iVar3 = param_2 - (int)((int *)*piVar1 + 4);
    if ((-1 < iVar3) && (param_2 < (uint)piVar1[1])) {
      uVar2 = FUN_0c0f70fe();
      iVar5 = FUN_0c0f76d4(*(undefined4 *)(iVar5 + 0xc),uVar2,iVar3 >> 4,aiStack_1c);
      if (iVar5 != 0) {
LAB_0c0f7f9a:
        uVar2 = FUN_0c100dfc(param_1,0x2c64a780,iVar5,aiStack_1c[0]);
        return uVar2;
      }
    }
  }
  return 0x2c62996e;
}


