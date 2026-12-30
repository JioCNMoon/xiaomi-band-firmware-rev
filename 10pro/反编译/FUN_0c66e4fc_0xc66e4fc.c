// FUN_0c66e4fc @ 0xc66e4fc  (thumb)

void FUN_0c66e4fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  short sVar10;
  int *piVar11;
  
  iVar7 = *(ushort *)(param_1 + 4) + 8;
  uVar9 = (uint)*(byte *)(param_1 + iVar7);
  bVar1 = *(byte *)(iVar7 + param_1 + 2);
  piVar3 = (int *)FUN_0c66ebc8(uVar9 & 0xf);
  if ((piVar3 == (int *)0x0) || (*(ushort *)(param_1 + 2) < 3)) {
    FUN_0c6608d8(param_1);
    return;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  if ((int)(uVar9 << 0x1b) < 0) {
    uRam20128755 = 1;
    *(undefined2 *)(param_1 + 6) = 1;
  }
  piVar11 = piVar3 + 4;
  puVar4 = (undefined4 *)FUN_0c660ba8(piVar11);
  if ((puVar4 == (undefined4 *)0x0) || (-1 < (int)((uint)*(ushort *)((int)puVar4 + 6) << 0x1f))) {
    if (((int)((uint)*(ushort *)(param_1 + 6) << 0x1f) < 0) &&
       ((*(char *)((int)piVar3 + 0x1f) == '\0' && (pcVar8 = (code *)*piVar3, pcVar8 != (code *)0x0))
       )) {
      (*pcVar8)(0,0x6005,0,pcVar8,param_4);
    }
    FUN_0c660a2c(piVar11,param_1);
    if (*piVar3 == 0) {
      return;
    }
  }
  else {
    uVar9 = FUN_0c660994();
    if (uVar9 < (uint)*(ushort *)((int)puVar4 + 2) + bVar1 + 8 + (uint)*(ushort *)(puVar4 + 1)) {
      if ((uVar9 == 0x200) || (puVar5 = (undefined4 *)FUN_0c660758(3), puVar5 == (undefined4 *)0x0))
      {
        *(ushort *)((int)puVar4 + 6) = *(ushort *)((int)puVar4 + 6) | 8;
        goto LAB_0c66e630;
      }
      uVar6 = *puVar4;
      puVar5[1] = puVar4[1];
      *puVar5 = uVar6;
      func_0x0c4c8db0(*(ushort *)(puVar5 + 1) + 8 + (int)puVar5,
                      *(ushort *)(puVar4 + 1) + 8 + (int)puVar4,*(undefined2 *)((int)puVar4 + 2));
      FUN_0c660b00(piVar11,puVar4);
      FUN_0c6608d8(puVar4);
      FUN_0c660a2c(piVar11,puVar5);
      uVar2 = *(ushort *)((int)puVar5 + 6);
      puVar4 = puVar5;
    }
    else {
      uVar2 = *(ushort *)((int)puVar4 + 6);
    }
    if ((uVar2 & 8) != 0) {
LAB_0c66e630:
      if (*piVar3 != 0) {
        FUN_0c66d008(piVar3);
      }
      FUN_0c660a2c(piVar11,param_1);
      return;
    }
    sVar10 = *(short *)(param_1 + 2) + -3;
    func_0x0c4c8db0((uint)*(ushort *)(puVar4 + 1) + (uint)*(ushort *)((int)puVar4 + 2) + 8 +
                    (int)puVar4,*(ushort *)(param_1 + 4) + 0xb + param_1,sVar10);
    *(short *)((int)puVar4 + 2) = sVar10 + *(short *)((int)puVar4 + 2);
    *(undefined2 *)((int)puVar4 + 6) = *(undefined2 *)(param_1 + 6);
    FUN_0c6608d8(param_1);
    if (*piVar3 == 0) {
      return;
    }
  }
  FUN_0c66d008(piVar3);
  return;
}


