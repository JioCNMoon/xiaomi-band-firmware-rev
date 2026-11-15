// file_upload_suspend_callback @ 0xc4ad000  (thumb)

uint file_upload_suspend_callback(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bStack_2a;
  undefined1 auStack_29 [5];
  
  iVar2 = param_1;
  if (param_2 < 3) goto LAB_0c4ad024;
  func_0x0c434630(0x11,0x2c7abee3,param_2);
  uVar4 = 0x373;
  uVar5 = 0x2c7abefa;
  while( true ) {
    iVar2 = func_0x0c064b8a(0x2c7abfad,uVar4,uVar5);
LAB_0c4ad024:
    if (iVar2 == 0) {
      return 0xff;
    }
    uVar6 = iVar2 - 1;
    if (uVar6 < 3) break;
    iVar2 = FUN_0c4ac938(iVar2,&bStack_2a,auStack_29);
    if (iVar2 == 0) goto LAB_0c4ad03a;
    func_0x0c434630(0x11,0x2c7abf57,param_1);
    uVar4 = 0x38d;
    uVar5 = 0x2c7a1494;
  }
  if (iVar2 == 2) {
    uVar6 = 1;
  }
  bStack_2a = (byte)uVar6;
  if (iVar2 != 2) {
    bStack_2a = 0;
  }
LAB_0c4ad03a:
  uVar9 = (uint)bStack_2a;
  bVar1 = *(byte *)(uVar9 + 0x2c7ac0ec);
  uVar11 = (uint)*(byte *)(uVar9 + 0x2c7ac0ee);
  uVar4 = func_0x0c4349d0();
  uVar10 = bVar1 + uVar11;
  iVar2 = uVar9 * 8 + 0x200eaa14;
  uVar6 = uVar11;
  while ((auStack_29[0] = (undefined1)uVar6, uVar6 < uVar10 &&
         (((uVar8 = uVar6, param_2 == 0 ||
           (uVar8 = (uVar11 - uVar6) + -1 + (uint)bVar1 & 0xff, param_2 != 2)) ||
          (uVar10 <= uVar8 + 2))))) {
    puVar7 = (undefined1 *)(iVar2 + uVar8);
    if ((*(char *)(iVar2 + uVar8) == '\0') && (iVar3 = func_0x0c4ac9ac(uVar9,uVar8), iVar3 == 0)) {
      *puVar7 = 1;
      iVar2 = *(int *)(uVar9 * 4 + 0x2c7ac0f0);
      uVar6 = uVar8 & 0xf | (uVar9 & 0xf) << 4;
      *(uint *)(iVar2 + 0x30) = (1 << uVar8 & 0xffU) << 0xc | *(uint *)(iVar2 + 0x30);
      goto LAB_0c4ad0de;
    }
    uVar6 = uVar6 + 1 & 0xff;
  }
  uVar6 = 0xff;
LAB_0c4ad0de:
  func_0x0c4347c8(uVar4);
  return uVar6;
}


