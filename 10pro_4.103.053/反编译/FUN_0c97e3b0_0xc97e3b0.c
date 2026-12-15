// FUN_0c97e3b0 @ 0xc97e3b0  (thumb)

void FUN_0c97e3b0(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_a8 [120];
  uint uStack_30;
  undefined3 uStack_24;
  undefined1 uStack_21;
  
  uVar6 = 0;
  *(undefined1 *)(param_1 + 0x85) = 0;
  *(undefined2 *)(param_1 + 0x82) = 0;
  uVar3 = (uint)*(byte *)(**(int **)(param_1 + 100) + 9);
  if (uVar3 == 0) {
LAB_0c97e4ec:
    if (*(short *)(param_1 + 0x80) == 0) {
      FUN_0ca6c348(0,param_1 + 0x30);
    }
    else {
      (**(code **)(*(int *)(*(int *)(param_1 + 100) + 8) + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 100) + 4),0);
    }
    FUN_0ca6c348(0,param_1 + 0x48);
    _uStack_24 = CONCAT13(1,uStack_24);
    FUN_0c97d694(param_1,2);
    func_0x0c596e18(auStack_a8,0,0x80);
    FUN_0ca46ac0(auStack_a8,0x7f,0x2ccef450,&stack0xfffffff8);
    FUN_0ca4ef40(6,0,0x2ccefb80,0x2ce0f254,auStack_a8);
    return;
  }
  do {
    while (iVar5 = uVar6 * 0xd0 + *(int *)(param_1 + 0x60), *(char *)(iVar5 + 0xa2) != '\0') {
      FUN_0c97d974(param_1,*(undefined1 *)(*(int *)(iVar5 + 0x28) + 0x27),1);
      *(undefined1 *)(iVar5 + 0xa7) = 1;
      FUN_0c983d1c(0x2ce0f254,0x2ccef418,*(undefined1 *)(*(int *)(iVar5 + 0x28) + 2),0);
LAB_0c97e400:
      *(undefined1 *)(iVar5 + 0xa3) = 0;
      *(undefined2 *)(iVar5 + 0xa1) = 1;
      *(char *)(param_1 + 0x82) = *(char *)(param_1 + 0x82) + '\x01';
      *(char *)(param_1 + 0x83) =
           *(char *)(*(int *)(iVar5 + 0x28) + 0x26) + *(char *)(param_1 + 0x83);
      uVar3 = (uint)*(byte *)(**(int **)(param_1 + 100) + 9);
LAB_0c97e42c:
      uVar6 = uVar6 + 1;
      if (uVar3 <= (uVar6 & 0xff)) goto LAB_0c97e47c;
    }
    if (*(char *)(iVar5 + 0xa1) == '\0') {
      if (*(char *)(iVar5 + 0xa3) != '\0') goto LAB_0c97e452;
      goto LAB_0c97e42c;
    }
    if (*(char *)(iVar5 + 0xa3) == '\0') goto LAB_0c97e400;
LAB_0c97e452:
    FUN_0c97d974(param_1,*(undefined1 *)(*(int *)(iVar5 + 0x28) + 0x27),0);
    *(undefined1 *)(iVar5 + 0xa7) = 0;
    *(undefined1 *)(iVar5 + 0xa3) = 0;
    *(undefined1 *)(iVar5 + 0xa1) = 0;
    uVar6 = uVar6 + 1;
    uVar3 = (uint)*(byte *)(**(int **)(param_1 + 100) + 9);
  } while ((uVar6 & 0xff) < uVar3);
LAB_0c97e47c:
  if (uVar3 == 0) {
    if (*(char *)(param_1 + 0x82) == '\0') goto LAB_0c97e4ec;
    uVar3 = 0xffffffff;
  }
  else {
    iVar5 = 0;
    uVar3 = 0xffffffff;
    bVar1 = 0;
    do {
      bVar1 = bVar1 + 1;
      iVar4 = *(int *)(param_1 + 0x60) + iVar5;
      uVar6 = *(uint *)(iVar4 + 0x7c);
      iVar5 = iVar5 + 0xd0;
      if ((*(char *)(iVar4 + 0xa1) != '\0') && (uVar6 <= uVar3)) {
        uVar3 = uVar6;
      }
      *(uint *)(iVar4 + 0x98) = uVar6;
    } while (bVar1 < *(byte *)(**(int **)(param_1 + 100) + 9));
    if ((*(uint *)(param_1 + 0x74) != uVar3) && (uVar3 != 0xffffffff)) {
      uVar6 = (uint)(0.0 < 1e+06 / (float)uVar3) * (int)(1e+06 / (float)uVar3) & 0xffff;
      *(uint *)(param_1 + 0x74) = uVar3;
      if (uVar6 == 0) {
        uStack_30 = uVar3;
        FUN_0c983d6c(0x2ce0f254,0x2ccef430,0x2ce0f23c);
      }
      else {
        FUN_0c97d8dc(param_1,uVar6);
      }
    }
    if (*(char *)(param_1 + 0x82) == '\0') goto LAB_0c97e4ec;
    bVar1 = *(byte *)(**(int **)(param_1 + 100) + 9);
    if (bVar1 != 0) {
      uVar6 = 0xffffffff;
      iVar4 = *(int *)(param_1 + 0x60);
      iVar5 = (short)(ushort)bVar1 * 0xd0 + iVar4;
      do {
        if ((*(char *)(iVar4 + 0xa1) != '\0') && (*(uint *)(iVar4 + 0x88) <= uVar6)) {
          uVar6 = *(uint *)(iVar4 + 0x88);
        }
        iVar4 = iVar4 + 0xd0;
      } while (iVar4 != iVar5);
      if ((uVar6 != 0xffffffff) && (*(uint *)(param_1 + 0x6c) = uVar6, uVar6 != 0)) {
        sVar2 = (ushort)*(byte *)(param_1 + 0x83) * (short)(uVar6 / *(uint *)(param_1 + 0x74));
        goto FUN_0c97d864;
      }
    }
  }
  sVar2 = 0;
FUN_0c97d864:
  *(short *)(param_1 + 0x80) = sVar2;
  *(uint *)(param_1 + 0x74) = uVar3;
  FUN_0c97d694(param_1,0x1c,&stack0xffffffef);
  FUN_0c97d694(param_1,0x5c,&stack0xffffffef);
  FUN_0ca545cc(1000);
  FUN_0c97d694(param_1,0x1b,&stack0xffffffef);
  FUN_0ca545cc(1000);
  FUN_0c97d694(param_1,0x1b,&stack0xffffffef);
  FUN_0c97d694(param_1,0x5c,&stack0xffffffef);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(byte *)(param_1 + 0x87) = *(byte *)(param_1 + 0x87) | 1;
  return;
}


