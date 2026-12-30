// FUN_0c170674 @ 0xc170674  (thumb)

undefined4 FUN_0c170674(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  
  if (param_1 < 8) goto LAB_0c170696;
  func_0x0c4c83c0(0x11,0x2cccf9ca,param_1,param_4,param_1,param_2,param_3);
  uVar5 = 0x6f0;
  uVar7 = 0x2cccf9dd;
  do {
    FUN_0c124180(0x2ccdab75,uVar5,uVar7);
LAB_0c170696:
    func_0x0c4c8818();
    bVar11 = *(char *)(param_1 * 0x78 + 0x200fe6bc) != '\0';
    if (!bVar11) {
      *(undefined1 *)(param_1 * 0x78 + 0x200fe6bc) = 1;
    }
    func_0x0c4c8bb0();
    if (bVar11) {
      return 0x40000000;
    }
    *(undefined1 *)(param_1 + 0x200fe684) = 0;
    uVar5 = func_0x0c4c8818();
    iVar8 = 0x200fe6b0;
    uVar9 = 0;
    do {
      if ((uVar9 != param_1) && (*(char *)(iVar8 + 0xc) != '\0')) goto LAB_0c1706de;
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + 0x78;
    } while (uVar9 != 8);
    func_0x0c4c8d98(0,&UNK_0c22f8e9);
LAB_0c1706de:
    func_0x0c4c8bb0(uVar5);
    iVar8 = param_1 * 0x78;
    uVar5 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar8 + 0x200fe6b0) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar8 + 0x200fe6b4) = uVar5;
    uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2ccdac20);
    *(undefined4 *)(iVar8 + 0x200fe6b8) = *(undefined4 *)(param_2 + 8);
    *(undefined2 *)(iVar8 + 0x200fe720) = 0;
    *(byte *)(iVar8 + 0x200fe6b1) = *(byte *)(iVar8 + 0x200fe6b1) & 0xfd;
    *(undefined1 *)(iVar8 + 0x200fe6e0) = 0;
    *(undefined1 *)(iVar8 + 0x200fe722) = 0;
    *(undefined1 *)(iVar8 + 0x200fe710) = 0;
    func_0x0c4c8358(uVar2);
    uVar3 = *(undefined1 *)(param_1 * 0xc + 0x2ccdac21);
    func_0x0c4c8358(uVar3);
    func_0x0c4c8d30(uVar2);
    func_0x0c4c8d30(uVar3);
    FUN_0c16fedc(param_1,(undefined4 *)(iVar8 + 0x200fe6b0));
    cVar1 = *param_2;
    if (cVar1 == '\x01') {
      puVar6 = &UNK_0c22fe59;
      *(undefined4 *)(param_1 * 4 + 0x200fe68c) = 0;
      goto LAB_0c170754;
    }
    if (cVar1 == '\0') {
      bVar4 = param_2[1];
      if ((bVar4 & 2) == 0) {
        iVar10 = FUN_0c1740d8(&UNK_0c22f915,param_1);
        *(int *)(iVar8 + 0x200fe724) = iVar10;
        if (iVar10 == 0) {
          func_0x0c4c83c0(0x41,0x2cccfa1f,param_1);
          return 0x200000;
        }
        *(byte *)(iVar8 + 0x200fe723) = bVar4 & 2;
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
          iVar10 = (uint)(bVar4 >> 5) * 4;
          iVar8 = 1 << (bVar4 & 0x1f);
          *(int *)(iVar10 + -0x1fff1d80) = iVar8;
          *(int *)(iVar10 + -0x1fff1f00) = iVar8;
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


