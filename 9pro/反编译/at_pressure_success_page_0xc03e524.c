// at_pressure_success_page @ 0xc03e524  (thumb)

void at_pressure_success_page(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uStack_90;
  int iStack_8c;
  undefined1 auStack_88 [32];
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  FUN_0c03bd40(*(undefined4 *)(param_1 + 0xc),&uStack_90);
  if (uStack_90 == 0) {
    uVar14 = 0;
    uVar16 = 0;
  }
  else {
    uStack_90 = (uint)(iStack_8c * 1000) / uStack_90;
    uVar16 = uStack_90 / 10;
    uVar14 = uStack_90 % 10;
  }
  uVar3 = func_0x0c06ed08(param_1);
  if (*(uint *)(param_1 + 0x40) == 0) {
    uVar3 = 0;
  }
  else if (uVar3 != 0) {
    uVar3 = (uVar3 * 1000) / *(uint *)(param_1 + 0x40);
  }
  FUN_0c03a9d4(param_1,&uStack_68,0x40);
  func_0x0c45b6c8(param_1,auStack_88);
  puVar4 = (undefined1 *)func_0x0c0667a4(auStack_88,0x2c);
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 0x20;
  }
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  if (*(int *)(param_1 + 8) == 0) {
    uVar17 = 0xffffffff;
  }
  else {
    uVar17 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  uVar1 = *(ushort *)(param_1 + 0x1e);
  uVar7 = *(undefined4 *)((((uint)uVar1 << 0x19) >> 0x1e) * 4 + 0x2c5da580);
  uVar8 = *(undefined4 *)((uVar1 & 3) * 4 + 0x2c5da6d8);
  if ((uVar1 & 4) == 0) {
    uVar18 = 0x2d;
  }
  else {
    uVar18 = 0x4e;
  }
  if ((uVar1 & 0x10) == 0) {
    uVar9 = 0x2d;
  }
  else {
    uVar9 = 0x50;
  }
  if ((uVar1 & 0x800) == 0) {
    uVar10 = 0x2d;
  }
  else {
    uVar10 = 0x50;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x50);
  uVar12 = *(undefined4 *)(param_1 + 0x48);
  uVar2 = *(undefined1 *)(param_1 + 0x10);
  uVar13 = *(undefined4 *)(param_1 + 0x40);
  uVar5 = func_0x0c06ed08(param_1);
  if (uVar3 < 800) {
    uVar15 = 0x20;
  }
  else {
    uVar15 = 0x21;
  }
  func_0x0c06b0e8(0,0x2c5d9281,0x2c5da1f7,uVar6,uVar17,uVar2,uVar7,uVar8,uVar18,uVar9,uVar10,
                  auStack_88,uVar11,uVar12,uVar13,uVar5,uVar3 / 10,uVar3 % 10,uVar15,uVar16,uVar14,
                  param_1 + 0x90,&uStack_68);
  return;
}


