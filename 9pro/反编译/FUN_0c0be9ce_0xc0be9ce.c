// FUN_0c0be9ce @ 0xc0be9ce  (thumb)

int FUN_0c0be9ce(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int aiStack_1c [2];
  
  iVar6 = 0;
  iVar5 = *(int *)(param_1 + 0x10);
  uVar4 = (uint)(*(ushort *)(param_1 + 8) >> 1);
  iVar1 = FUN_0c0b6396(param_2,1,0,uVar4 + 1,0,aiStack_1c);
  if (aiStack_1c[0] == 0) {
    uVar3 = 0;
    while ((uVar3 < uVar4 &&
           (uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar5 + uVar3 * 2),
                                   *(undefined1 *)(iVar5 + 1 + uVar3 * 2)), uVar2 != 0))) {
      if (0x5f < uVar2 - 0x20) {
        uVar2 = 0x3f;
      }
      *(char *)(iVar1 + uVar3) = (char)uVar2;
      uVar3 = uVar3 + 1;
    }
    *(undefined1 *)(iVar1 + uVar3) = 0;
    iVar6 = iVar1;
  }
  return iVar6;
}


