// parsing_protobuf @ 0xc1b7b4c  (thumb)

void parsing_protobuf(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  char cStack_30;
  
  uVar6 = 0x2c6786c0;
  if (param_2 != 0) {
    uVar6 = 0x2c64b34b;
  }
  func_0x0c06b0e8(6,0x2c67c037,0x2c67b13b,uVar6);
  uStack_38 = func_0x0c18c7c4();
  cVar1 = (char)param_2;
  cStack_30 = cVar1;
  iVar2 = func_0x0c187aaa(0x2c6418a8,*(undefined4 *)(param_1 + 0x14),&uStack_38);
  uStack_48 = func_0x0c18c7c4();
  uStack_40 = param_3;
  iVar3 = func_0x0c187aaa(0x2c67a410,*(undefined4 *)(param_1 + 0x18),&uStack_48);
  if (iVar2 != 0) {
    func_0x0c06b0e8(4,0x2c67b83f,0x2c67b13b);
  }
  uVar10 = uStack_38;
  if (iVar3 != 0) {
    func_0x0c06b0e8(4,0x2c67c044,0x2c67b13b);
    uVar10 = uStack_38;
  }
  uStack_38._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar6 = 0x2c64b34b;
  if (cStack_30 == '\0') {
    uVar6 = 0x2c6786c0;
  }
  cRam200b9674 = cVar1;
  *(char *)(param_1 + 0x1e) = cVar1;
  func_0x0c19a874(param_1,0,0x2c67c05a,uStack_38._4_4_,uVar10,uVar6);
  uStack_38 = uVar10;
  if ((uint)bRam200be700 == (param_2 ^ 1)) {
    return;
  }
  uVar10 = func_0x0c198966();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  uVar8 = (uint)uVar10;
  uVar10 = func_0x0c1878a8();
  iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  uVar4 = (uint)uVar10;
  iVar2 = func_0x0c18b524();
  uVar9 = iVar2 - iRam200befc0;
  iRam200befc0 = func_0x0c18b524();
  if (bRam200be700 == 1) {
    if ((int)(uint)(uVar8 < uVar9) <= iVar3) {
      uVar8 = uRam200befc4 + uVar9;
    }
    puVar7 = (uint *)0x200befb8;
    uRam200befc4 = uVar8;
  }
  else {
    if (bRam200be700 != 0) goto LAB_0c1b7c42;
    if ((int)(uint)(uVar8 < uVar9) <= iVar3) {
      uVar8 = uRam200befbc + uVar9;
    }
    puVar7 = (uint *)0x200befb4;
    uRam200befbc = uVar8;
  }
  if ((int)(iVar5 - (uint)(uVar4 < uVar9)) < 0 == SBORROW4(iVar5,(uint)(uVar4 < uVar9))) {
    *puVar7 = *puVar7 + uVar9;
  }
  else {
    *puVar7 = uVar4;
  }
LAB_0c1b7c42:
  bRam200be700 = (char)(param_2 ^ 1);
  return;
}


