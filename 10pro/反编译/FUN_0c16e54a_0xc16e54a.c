// FUN_0c16e54a @ 0xc16e54a  (thumb)

uint FUN_0c16e54a(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar13;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar2 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  if (!in_CY || in_ZR) goto LAB_0c16e56a;
  func_0x0c4c83c0(0x11,0x2cccefc8,param_2,param_4,param_1);
  uVar3 = 0x373;
  uVar5 = 0x2cccefdf;
  while( true ) {
    iVar2 = FUN_0c124180(0x2ccda8a5,uVar3,uVar5);
LAB_0c16e56a:
    if (iVar2 == 0) {
      return 0xff;
    }
    uVar7 = iVar2 - 1;
    if (uVar7 < 3) break;
    iVar2 = FUN_0c16de7c(iVar2,(int)&uStack_2c + 2,(int)&uStack_2c + 3);
    if (iVar2 == 0) goto LAB_0c16e580;
    func_0x0c4c83c0(0x11,0x2cccf03c,param_1);
    uVar3 = 0x38d;
    uVar5 = 0x2cccb6f9;
  }
  if (iVar2 == 2) {
    uVar7 = 1;
  }
  uVar6 = (undefined1)uVar7;
  if (iVar2 != 2) {
    uVar6 = 0;
  }
  uStack_2c._0_3_ = CONCAT12(uVar6,(undefined2)uStack_2c);
LAB_0c16e580:
  uVar7 = uStack_2c >> 0x10;
  uVar9 = uVar7 & 0xff;
  uVar12 = (uint)*(byte *)(uVar9 + 0x2ccda8fe);
  bVar1 = *(byte *)(uVar9 + 0x2ccda8fc);
  uVar3 = func_0x0c4c8818();
  uVar10 = bVar1 + uVar12;
  iVar2 = uVar9 * 8 + 0x200fe4dc;
  uVar8 = uVar12;
  while( true ) {
    uStack_2c = CONCAT13((char)uVar8,(undefined3)uStack_2c);
    if ((uVar10 <= uVar8) ||
       (((uVar4 = uVar8, param_2 != 0 &&
         (uVar4 = (uVar12 - uVar8) + -1 + (uint)bVar1 & 0xff, param_2 == 2)) && (uVar4 + 2 < uVar10)
        ))) break;
    puVar11 = (undefined1 *)(iVar2 + uVar4);
    if (*(char *)(iVar2 + uVar4) == '\0') {
      uVar13 = FUN_0c16def0(uVar9);
      uVar4 = (uint)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) {
        *puVar11 = 1;
        iVar2 = *(int *)(uVar9 * 4 + 0x2ccda91c);
        uVar7 = uVar4 & 0xf | (uVar7 & 0xf) << 4;
        *(uint *)(iVar2 + 0x30) = (1 << (uVar4 & 0xff) & 0xffU) << 0xc | *(uint *)(iVar2 + 0x30);
        goto LAB_0c16e61c;
      }
    }
    uVar8 = uVar8 + 1 & 0xff;
  }
  uVar7 = 0xff;
LAB_0c16e61c:
  func_0x0c4c8bb0(uVar3);
  return uVar7;
}


