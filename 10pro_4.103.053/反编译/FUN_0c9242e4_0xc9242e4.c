// FUN_0c9242e4 @ 0xc9242e4  (thumb)

uint FUN_0c9242e4(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [68];
  
  func_0x0c596e18(auStack_68,0,0x40);
  FUN_0ca46938(auStack_68,0x40,0x2ccdd27c,0x2cc30b4c);
  iVar2 = FUN_0ca284b8(auStack_68,0x401);
  if (iVar2 < 0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar6);
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd298,0x2ccdd288,0x2ce096c8,uVar5,*puVar6);
    return 0;
  }
  uVar8 = 0;
  uStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 0;
  iVar3 = FUN_0ca28e80(iVar2,&uStack_74,0xc);
  if (iVar3 == 0xc) {
    if (uStack_74 - iStack_70 < 0x33) {
      iVar3 = 0;
      uVar7 = uVar8;
      goto LAB_0c9243e4;
    }
    iVar11 = iStack_70;
    FUN_0ca4ef40(6,0,0x2ccdd518,0x2ccdd288,0x2ce096c8,uStack_74,iStack_70);
    iVar9 = uStack_74 * (uStack_6c & 0xff);
    iVar3 = FUN_0ca57fd4(iVar9);
    if (iVar3 != 0) {
      iVar4 = FUN_0ca28e80(iVar2,iVar3,iVar9);
      if (iVar4 == iVar9) {
        if (uStack_74 != 0) {
          uVar10 = 0;
          uVar7 = uStack_74;
          iVar9 = iVar3;
          do {
            bVar1 = *(byte *)(iVar9 + 8);
            if (bVar1 != 0) {
              FUN_0ca4ef40(6,0,0x2ccdd540,0x2ccdd288,0x2ce096c8,*(undefined4 *)(iVar9 + 0xc),iVar11)
              ;
              uVar7 = (uint)bVar1;
              if ((uStack_74 - 0x32) - iStack_70 <= uVar10) goto LAB_0c9243e4;
              FUN_0c923f30(iVar9);
              uVar10 = uVar10 + 1;
              uVar7 = uStack_74;
            }
            uVar8 = uVar8 + 1;
            iVar9 = iVar9 + 0x40;
          } while (uVar8 < uVar7);
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccdd2f8,0x2ccdd288,0x2ce096c8,*puVar6,iVar11);
      }
      uVar7 = 0;
      goto LAB_0c9243e4;
    }
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd2dc,0x2ccdd288,0x2ce096c8,*puVar6,iVar11);
  }
  else {
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar6);
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccdd2b8,0x2ccdd288,0x2ce096c8,uVar5,*puVar6);
  }
  iVar3 = 0;
  uVar7 = 0;
LAB_0c9243e4:
  FUN_0ca57f88(iVar3);
  FUN_0ca2661c(iVar2);
  return uVar7;
}


