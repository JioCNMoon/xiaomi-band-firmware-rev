// FUN_0c124fec @ 0xc124fec  (thumb)

undefined4 FUN_0c124fec(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (*(char *)(param_1 + 0xe8) == '\0') {
    if (*(int *)(param_1 + 0x5c) != 0) {
      FUN_0c1309d0(&uStack_30);
      iVar1 = FUN_0c475918(0,0,0,*(undefined4 *)(param_1 + 0x5c));
      *(int *)(param_1 + 0x5c) = iVar1;
      uVar2 = *(uint *)(iVar1 + 0x10);
      iVar3 = *(int *)(iVar1 + 0x14);
      iVar4 = 0;
      if (((int)((iVar3 - iStack_2c) - (uint)(uVar2 < uStack_30)) < 0 ==
           (SBORROW4(iVar3,iStack_2c) != SBORROW4(iVar3 - iStack_2c,(uint)(uVar2 < uStack_30)))) &&
         (((int)((iStack_2c - iVar3) - (uint)(uStack_30 < uVar2)) < 0 !=
           (SBORROW4(iStack_2c,iVar3) != SBORROW4(iStack_2c - iVar3,(uint)(uStack_30 < uVar2))) ||
          (iStack_28 <= *(int *)(iVar1 + 0x18))))) {
        uVar5 = uVar2 - uStack_30;
        iVar3 = (iVar3 - iStack_2c) - (uint)(uVar2 < uStack_30);
        if ((int)((0x20c49b - iVar3) - (uint)(0xa5e353f6 < uVar5)) < 0 ==
            (SBORROW4(0x20c49b,iVar3) != SBORROW4(0x20c49b - iVar3,(uint)(0xa5e353f6 < uVar5)))) {
          uVar2 = (*(int *)(iVar1 + 0x18) - iStack_28) / 1000;
          uVar6 = (uint)((ulonglong)uVar5 * 1000);
          iVar4 = uVar2 + uVar6;
          if ((int)(iVar3 * 1000 + (int)((ulonglong)uVar5 * 1000 >> 0x20) +
                   ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar6)) < (int)(uint)(iVar4 == 0)) {
            iVar4 = 1;
          }
        }
        else {
          iVar4 = -1;
        }
      }
      *param_2 = iVar4;
      return 0;
    }
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  *param_2 = iVar4;
  return 0;
}


