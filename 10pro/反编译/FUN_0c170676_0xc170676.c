// FUN_0c170676 @ 0xc170676  (thumb)

undefined4 FUN_0c170676(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool in_ZR;
  bool in_CY;
  bool bVar10;
  
  if (!in_CY || in_ZR) goto LAB_0c170696;
  func_0x0c4c83c0(0x11,0x2cccf9ca,param_1,param_4,param_1,param_2,param_3);
  uVar5 = 0x6f0;
  uVar7 = 0x2cccf9dd;
  do {
    FUN_0c124180(0x2ccdab75,uVar5,uVar7);
LAB_0c170696:
    func_0x0c4c8818();
    bVar10 = *(char *)(param_1 * 0x78 + 0x200fe6bc) != '\0';
    if (!bVar10) {
      *(undefined1 *)(param_1 * 0x78 + 0x200fe6bc) = 1;
    }
    func_0x0c4c8bb0();
    if (bVar10) {
      return 0x40000000;
    }
    *(undefined1 *)(param_1 + 0x200fe684) = 0;
    uVar5 = func_0x0c4c8818();
    iVar8 = 0x200fe6b0;
    iVar9 = 0;
    do {
      if ((iVar9 != param_1) && (*(char *)(iVar8 + 0xc) != '\0')) goto LAB_0c1706de;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0x78;
    } while (iVar9 != 8);
    func_0x0c4c8d98(0,&UNK_0c22f8e9);
LAB_0c1706de:
    func_0x0c4c8bb0(uVar5);
    iVar9 = param_1 * 0x78;
    uVar5 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar9 + 0x200fe6b0) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar9 + 0x200fe6b4) = uVar5;
    uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2ccdac20);
    *(undefined4 *)(iVar9 + 0x200fe6b8) = *(undefined4 *)(param_2 + 8);
    *(undefined2 *)(iVar9 + 0x200fe720) = 0;
    *(byte *)(iVar9 + 0x200fe6b1) = *(byte *)(iVar9 + 0x200fe6b1) & 0xfd;
    *(undefined1 *)(iVar9 + 0x200fe6e0) = 0;
    *(undefined1 *)(iVar9 + 0x200fe722) = 0;
    *(undefined1 *)(iVar9 + 0x200fe710) = 0;
    func_0x0c4c8358(uVar2);
    uVar3 = *(undefined1 *)(param_1 * 0xc + 0x2ccdac21);
    func_0x0c4c8358(uVar3);
    func_0x0c4c8d30(uVar2);
    func_0x0c4c8d30(uVar3);
    FUN_0c16fedc(param_1,(undefined4 *)(iVar9 + 0x200fe6b0));
    cVar1 = *param_2;
    if (cVar1 == '\x01') {
      puVar6 = &UNK_0c22fe59;
      *(undefined4 *)(param_1 * 4 + 0x200fe68c) = 0;
      goto LAB_0c170754;
    }
    if (cVar1 == '\0') {
      bVar4 = param_2[1];
      if ((bVar4 & 2) == 0) {
        iVar8 = FUN_0c1740d8(&UNK_0c22f915,param_1);
        *(int *)(iVar9 + 0x200fe724) = iVar8;
        if (iVar8 == 0) {
          func_0x0c4c83c0(0x41,0x2cccfa1f,param_1);
          return 0x200000;
        }
        *(byte *)(iVar9 + 0x200fe723) = bVar4 & 2;
        if (-1 < (int)((uint)(byte)param_2[1] << 0x1e)) {
          puVar6 = &UNK_0c23017d;
LAB_0c170754:
          FUN_0c16f940(param_1,puVar6);
          bVar4 = *(byte *)(param_1 * 0xc + 0x2ccdac22);
          if ('M' < (char)bVar4) {
            return 0;
          }
          if ((char)bVar4 < '\0') {
            return 0;
          }
          iVar8 = (uint)(bVar4 >> 5) * 4;
          iVar9 = 1 << (bVar4 & 0x1f);
          *(int *)(iVar8 + -0x1fff1d80) = iVar9;
          *(int *)(iVar8 + -0x1fff1f00) = iVar9;
          return 0;
        }
      }
      func_0x0c4c83c0(0x41,0x2cccf9f1,param_1);
      return 0x80000000;
    }
    func_0x0c4c83c0(0x13,0x2cccfa3c,0x2ccdab75,param_1,cVar1);
    uVar5 = 0x74f;
    uVar7 = 0x2cccbfbc;
  } while( true );
}


