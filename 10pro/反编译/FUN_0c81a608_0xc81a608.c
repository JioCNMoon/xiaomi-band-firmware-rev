// FUN_0c81a608 @ 0xc81a608  (thumb)

void FUN_0c81a608(int *param_1)

{
  bool bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_28;
  uint auStack_24 [2];
  undefined4 uStack_1c;
  
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    *(ushort *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 1;
    pcVar2 = *(code **)(*param_1 + 0x44);
  }
  else {
    *(undefined1 *)param_1[0x12] = 0;
    param_1[0x11] = 0;
    pcVar2 = *(code **)(*param_1 + 0x44);
  }
  if (pcVar2 != (code *)&UNK_0c8d8e61) {
    (*pcVar2)(param_1);
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    uVar3 = param_1[0x11];
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x10) >> 1);
  }
  if (uVar3 == 0) {
    iStack_34 = param_1[0x20];
    piVar6 = (int *)param_1[0x21];
    if (piVar6 == (int *)0x0) {
      uStack_38 = 0x2cda7c6c;
      if (iStack_34 == 0) {
        FUN_0c85475c(2,0x2cc9c2fc,0x2cc9c2f0,0x94);
      }
    }
    else {
      piVar5 = piVar6 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      uStack_38 = 0x2cda7c6c;
      if (iStack_34 == 0) {
        FUN_0c85475c(2,0x2cc9c2fc,0x2cc9c2f0,0x94);
      }
      iVar4 = *piVar5;
      *piVar5 = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        FUN_0c15ca60(piVar6);
      }
    }
    FUN_0c81580c(auStack_24,param_1[0x3e]);
    FUN_0c843120(&uStack_30,auStack_24,&uStack_38);
    iVar4 = iStack_28;
    if (-1 < (int)(uStack_30 << 0x1f)) {
      iVar4 = (int)&uStack_30 + 1;
    }
    FUN_0c15d974(param_1 + 0x10,iVar4);
    if ((int)(uStack_30 << 0x1f) < 0) {
      FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
    }
    if ((int)(auStack_24[0] << 0x1f) < 0) {
      FUN_0c688864(uStack_1c,auStack_24[0] & 0xfffffffe);
      return;
    }
  }
  return;
}


