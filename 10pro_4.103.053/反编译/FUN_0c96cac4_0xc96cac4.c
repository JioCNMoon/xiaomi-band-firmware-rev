// FUN_0c96cac4 @ 0xc96cac4  (thumb)

void FUN_0c96cac4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x9d) == '\0') {
    return;
  }
  bVar5 = *(byte *)(param_1 + 0x9f);
  uVar3 = bVar5 & 8;
  if ((bVar5 & 8) != 0) {
    *(byte *)(param_1 + 0x9f) = bVar5 & 0xf7;
    return;
  }
  uVar1 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
  uVar7 = uVar3;
  if (uVar1 != 0) {
    do {
      iVar4 = *(int *)(param_1 + 0x60) + uVar3;
      bVar5 = *(byte *)(iVar4 + 0xae) & 1;
      if (*(byte *)(iVar4 + 0xae) != 0xfe) {
        if ((*(byte *)(iVar4 + 0xaf) & 1) != bVar5) {
          *(byte *)(iVar4 + 0xaf) = bVar5 | 2 | *(byte *)(iVar4 + 0xaf) & 0xfc;
          *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) & 0xed | 2;
          if ((-1 < (int)((uint)*(byte *)(iVar4 + 0xaf) << 0x1f)) ||
             (bVar5 = *(byte *)(iVar4 + 0xaf) | 0x10,
             *(char *)(*(int *)(iVar4 + 0x28) + 0x32) == '\0')) {
            bVar5 = *(byte *)(iVar4 + 0xaf) & 0xef;
          }
          *(byte *)(iVar4 + 0xaf) = bVar5;
        }
        *(undefined1 *)(iVar4 + 0xae) = 0xfe;
        uVar1 = (uint)*(byte *)(**(int **)(param_1 + 0x70) + 9);
      }
      uVar7 = uVar7 + 1;
      uVar3 = uVar3 + 0xe0;
    } while ((uVar7 & 0xff) < uVar1);
  }
  FUN_0c96ad9c(param_1);
  if ((*(ushort *)(param_1 + 0x9e) & 0x2ff) == 0) goto LAB_0c96cb94;
  iVar4 = 0;
  FUN_0c96b58c(0x2cceddb0);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
            (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),0);
  FUN_0c96f18c();
  FUN_0c96f5fc();
  FUN_0c96f030();
  (**(code **)(*(int *)(*(int *)(param_1 + 0x70) + 8) + 0x18))
            (*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),1);
  *(undefined1 *)(param_1 + 0x9e) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  if (*(char *)(**(int **)(param_1 + 0x70) + 9) == '\0') {
LAB_0c96cd4c:
    FUN_0c96b818(param_1);
  }
  else {
    bVar5 = 0;
    do {
      iVar6 = *(int *)(param_1 + 0x60) + iVar4;
      if ((int)((uint)*(byte *)(iVar6 + 0xaf) << 0x1f) < 0) {
        *(char *)(param_1 + 0x9e) = *(char *)(param_1 + 0x9e) + '\x01';
        *(char *)(param_1 + 0x9d) = *(char *)(param_1 + 0x9d) + '\x01';
        *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | **(uint **)(iVar6 + 0x28);
        fVar8 = 1e+06 / (float)*(uint *)(iVar6 + 0x80);
        uVar3 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
        FUN_0c96e39c(**(undefined4 **)(iVar6 + 0x28),uVar3);
        if ((int)((uint)*(byte *)(iVar6 + 0xaf) << 0x1e) < 0) {
          FUN_0c96b58c(0x2cceddc0,*(undefined1 *)(*(int *)(iVar6 + 0x28) + 10),uVar3);
        }
      }
      else if ((int)((uint)*(byte *)(iVar6 + 0xaf) << 0x1e) < 0) {
        FUN_0c96b58c(0x2cceddd4,*(undefined1 *)(*(int *)(iVar6 + 0x28) + 10));
      }
      bVar5 = bVar5 + 1;
      *(byte *)(iVar6 + 0xaf) = *(byte *)(iVar6 + 0xaf) & 0xf5;
      iVar4 = iVar4 + 0xe0;
    } while (bVar5 < *(byte *)(**(int **)(param_1 + 0x70) + 9));
    if (*(char *)(param_1 + 0x9e) == '\0') goto LAB_0c96cd4c;
    uVar2 = FUN_0c96ac64(param_1);
    FUN_0c96b684(param_1,uVar2,*(undefined4 *)(param_1 + 0x7c));
    FUN_0c96b58c(0x2ccedde4,*(undefined4 *)(param_1 + 0x7c),uVar2);
  }
  if (*(char *)(**(int **)(param_1 + 0x70) + 9) != '\0') {
    iVar4 = 0;
    bVar5 = 0;
    do {
      bVar5 = bVar5 + 1;
      iVar6 = *(int *)(param_1 + 0x60) + iVar4;
      *(byte *)(iVar6 + 0xaf) = *(byte *)(iVar6 + 0xaf) & 0xbf;
      iVar4 = iVar4 + 0xe0;
    } while (bVar5 < *(byte *)(**(int **)(param_1 + 0x70) + 9));
  }
LAB_0c96cb94:
  if (*(char *)(param_1 + 0x9d) != '\0') {
    FUN_0ca61a5c(2,&uStack_38);
    iVar4 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar3 = iStack_30 / 1000;
    FUN_0c96e2d0(param_1,uStack_38 * 0xf8040,uStack_38 * 1000000 + uVar3,
                 iStack_34 +
                 (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
                 (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                 (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                 ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar3));
    FUN_0ca6c144(0,param_1 + 0x48,0xc96cac5,param_1,(uint)(*(int *)(param_1 + 0x78) << 2) / 100,0);
  }
  return;
}


