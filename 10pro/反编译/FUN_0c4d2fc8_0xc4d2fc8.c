// FUN_0c4d2fc8 @ 0xc4d2fc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d2fc8(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar8 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  uVar2 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar2,0x2010cf04,0xff,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar3 = FUN_0c125c38(0x2cbb78a0);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8628(uVar2,0x17c,0x200007d1);
  func_0x0c4c9188(uVar2,2,0,0x78);
  FUN_0c988364(uVar2,&uStack_30);
  iVar10 = iStack_2c + 0x82;
  puVar4 = (ushort *)FUN_0c4d2b88();
  if (puVar4 == (ushort *)0x0) {
    FUN_0c130d20(3,0x2cbb78b4,_FUN_0c4d3158,0x2cd29278);
  }
  else {
    puVar9 = puVar4 + 2;
    if (*puVar4 != 0) {
      do {
        uVar2 = FUN_0c408514(param_1);
        FUN_0c408560(uVar2,0x2cba5b7c,*(undefined4 *)(puVar9 + 4),0,0,0,3);
        uVar3 = FUN_0c408ae0(uVar2);
        func_0x0c4c8420(uVar3,0x104);
        func_0x0c4c8bf8(uVar3,3);
        func_0x0c4c9188(uVar2,2,0,iVar10);
        iVar5 = FUN_0c408c60(uVar2);
        if (iVar5 != 0) {
          func_0x0c4c8960(iVar5,1);
        }
        bVar1 = (byte)puVar9[6];
        if ((bVar1 & 3) == 0) {
          func_0x0c4c83f0(uVar2,&UNK_0c593161,4,uVar8 & 0xff);
        }
        else if ((int)((uint)bVar1 << 0x1e) < 0) {
          func_0x0c4c8cb8(uVar2,0x277af7,0);
          if (iVar5 != 0) {
            func_0x0c4c91b0(iVar5,1);
          }
        }
        else if ((int)((uint)bVar1 << 0x1f) < 0) {
          iVar5 = lineNumber(uVar2);
          iVar6 = *(int *)(iVar5 + 0x44);
          if (iVar6 == 0) {
            uVar7 = 0x100;
          }
          else {
            uVar7 = 0x2000 / iVar6 & 0xffff;
          }
          func_0x0c4c9188(iVar5,7,0x1a8 - iVar6,0);
          func_0x0c4c81b8(iVar5,uVar7);
        }
        uVar8 = uVar8 + 1;
        iVar10 = iVar10 + 0x96;
        puVar9 = puVar9 + 8;
      } while (uVar8 < *puVar4);
    }
    func_0x0c4c93c0(param_1,0x78,0);
  }
  return;
}


