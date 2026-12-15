// FUN_0c5fbe78 @ 0xc5fbe78  (thumb)

int FUN_0c5fbe78(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uStack_60;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  if (3 < param_1) {
    return 0;
  }
  uStack_60 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_54,0,0x2c);
  FUN_0ca52f8c(&uStack_60,auStack_54);
  uVar10 = CONCAT44(iStack_4c,(uint)bRam20105066);
  iVar5 = iStack_50 / 0x1e + iStack_4c * 2;
  if ((bRam20105066 == 0) || (iRam200d7e04 != iVar5)) {
    iVar6 = 0;
    iVar7 = 0x20105068;
    do {
      uVar10 = FUN_0c5fc4a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      if ((int)uVar10 != 0) {
        iVar1 = (**(code **)((int)uVar10 + 0x1c))(iVar6);
        uVar10 = CONCAT44(iVar1,iVar1);
        if (iVar1 != 0) {
          uVar10 = func_0x0c595e30(iVar7,iVar1,0x68);
        }
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x68;
    } while (iVar6 != 4);
    iRam2010506c = 0;
    func_0x0c596e18(0x20105070,0,0x60);
    if (iVar5 < 0) {
      iRam201050d4 = 0;
      func_0x0c596e18(0x201050d8,0,0x60);
      iRam201051a4 = 0;
      func_0x0c596e18(0x201051a8,0,0x60);
    }
    else {
      uVar2 = 0;
      iRam2010506c = 0;
      uVar4 = 0;
      puVar8 = (undefined2 *)0x2010506e;
      while( true ) {
        uVar3 = uVar2 >> 1;
        bVar9 = (uVar4 & 1) != 0;
        if (bVar9) {
          uVar3 = uVar2 - uVar3;
        }
        uVar4 = uVar4 + 1;
        if (bVar9) {
          uVar3 = uVar3 & 0xffff;
        }
        puVar8 = puVar8 + 1;
        *puVar8 = (short)uVar3;
        iRam2010506c = iRam2010506c + uVar3;
        if ((uVar4 == 0x30) || (iVar5 < (int)uVar4)) break;
        uVar2 = (uint)*(ushort *)(((int)uVar4 >> 1) * 2 + 0x2cdc4b78);
      }
      iRam201050d4 = 0;
      func_0x0c596e18(0x201050d8,0,0x60);
      uVar2 = 0;
      iRam201050d4 = 0;
      uVar4 = 0;
      puVar8 = (undefined2 *)0x201050d6;
      while( true ) {
        uVar3 = uVar2 >> 1;
        bVar9 = (uVar4 & 1) != 0;
        if (bVar9) {
          uVar3 = uVar2 - uVar3;
        }
        uVar4 = uVar4 + 1;
        if (bVar9) {
          uVar3 = uVar3 & 0xffff;
        }
        puVar8 = puVar8 + 1;
        *puVar8 = (short)uVar3;
        iRam201050d4 = iRam201050d4 + uVar3;
        if ((uVar4 == 0x30) || (iVar5 < (int)uVar4)) break;
        uVar2 = (uint)*(ushort *)(((int)uVar4 >> 1) * 2 + 0x2cdc4b48);
      }
      iRam201051a4 = 0;
      func_0x0c596e18(0x201051a8,0,0x60);
      uVar2 = 0;
      iRam201051a4 = 0;
      uVar4 = 0;
      puVar8 = (undefined2 *)0x201051a6;
      while( true ) {
        uVar3 = uVar2 >> 1;
        bVar9 = (uVar4 & 1) != 0;
        if (bVar9) {
          uVar3 = uVar2 - uVar3;
        }
        uVar4 = uVar4 + 1;
        if (bVar9) {
          uVar3 = uVar3 & 0xffff;
        }
        puVar8 = puVar8 + 1;
        *puVar8 = (short)uVar3;
        iRam201051a4 = iRam201051a4 + uVar3;
        if ((uVar4 == 0x30) || (iVar5 < (int)uVar4)) break;
        uVar2 = (uint)*(ushort *)(((int)uVar4 >> 1) * 2 + 0x2cdc4b18);
      }
    }
    bRam20105066 = 1;
    iRam200d7e04 = iVar5;
  }
  return param_1 * 0x68 + 0x20105068;
}


