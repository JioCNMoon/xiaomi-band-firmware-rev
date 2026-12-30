// FUN_0c643190 @ 0xc643190  (thumb)

void FUN_0c643190(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_148 [300];
  
  FUN_0c221d24();
  iVar5 = *param_1;
  if (iVar5 != 0) {
    iVar2 = FUN_0c643cb0(*(undefined4 *)(iVar5 + 4));
    if (iVar2 == -1) {
      FUN_0c130d20(3,0x2cc1160c,0x2cb9da58,0x2cd49b30);
      FUN_0c652598();
    }
    else {
      iVar6 = iVar2 * 0x2f0;
      if (*(int *)(iVar6 + 0x20125cbc) != 0) {
        FUN_0c5f9cf0();
        *(undefined4 *)(iVar6 + 0x20125cbc) = 0;
        *(undefined4 *)(iVar6 + 0x20125cc0) = 0;
      }
      iVar6 = param_1[0xb];
      if (iVar6 < 0) {
        uVar3 = FUN_0c21e1b4(iVar6);
        FUN_0c130d20(3,0x2cc11650,0x2cb9da58,0x2cd49b30,iVar6,uVar3);
      }
      else {
        func_0x0c4c8980(auStack_148,0,0x128);
        jCF(0,auStack_148,*(undefined4 *)(iVar2 * 0x2f0 + 0x20125a2c));
        FUN_0c221d24(auStack_148);
      }
      uVar4 = param_1[0xb];
      if (-1 < (int)uVar4) {
        bVar1 = *(byte *)(iVar2 * 0x2f0 + 0x20125c5d);
        if ((bVar1 >> 4 == 2) && ((bVar1 & 0xf) != 0xf)) {
          func_0x0c4c8980(auStack_148,0,0xff);
          FUN_0c12a8bc(auStack_148,0xff,0x2cb75ab0,*(undefined4 *)(iVar2 * 0x2f0 + 0x20125c70));
          iVar6 = FUN_0c31ad64(0x2cba042c,auStack_148);
          if (iVar6 != 0) {
            FUN_0c130d20(3,0x2cc11684,0x2cb9da58,0x2cd49b30,iVar6);
          }
          if (*(char *)(iVar2 * 0x2f0 + 0x20125cb8) != '\0') {
            *(undefined1 *)(iVar2 * 0x2f0 + 0x20125cb8) = 0;
            FUN_0c6442b4(iVar2,1);
          }
        }
      }
      (**(code **)(iVar5 + 0x18))(*(undefined4 *)(iVar5 + 4),uVar4 | (int)uVar4 >> 0x1f);
      FUN_0c652598();
    }
    return;
  }
  FUN_0c130d20(3,0x2cc115e0,0x2cb9da58,0x2cd49b30);
  FUN_0c652598();
  return;
}


