// FUN_0c543d60 @ 0xc543d60  (thumb)

void FUN_0c543d60(uint param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  uint auStack_2c [11];
  
  if ((param_1 < 5) && (puRam20119f38 != (ushort *)0x0)) {
    func_0x0c4c8980(puRam20119f38,0,0x1982);
    bVar9 = 0;
    while( true ) {
      iVar2 = FUN_0c543448();
      uVar6 = (uint)bVar9;
      if (*(ushort *)(iVar2 + 10) <= uVar6) break;
      auStack_2c[0] = 0;
      auStack_2c[1] = 0;
      auStack_2c[2] = 0;
      auStack_2c[3] = 0;
      auStack_2c[4] = 0;
      iVar2 = FUN_0c543448();
      iVar8 = uVar6 * 0x660 + 0xc;
      iVar2 = iVar2 + iVar8;
      iVar3 = FUN_0c130bb0(iVar2,0x3a);
      if (iVar3 == 0) {
LAB_0c543e6c:
        FUN_0c130d20(3,0x2cbce610,0x2cbce5d8,0x2cd35840,iVar2);
        uVar10 = 0;
      }
      else {
        iVar3 = iVar3 + 1;
        iVar4 = FUN_0c130bb0(iVar3,0x2d);
        if ((iVar4 == 0) || (uVar1 = (short)iVar4 - (short)iVar3, 0x13 < uVar1)) goto LAB_0c543e6c;
        FUN_0c130bd8(auStack_2c,iVar3,uVar1);
        uVar10 = auStack_2c[0] & 0xff;
      }
      auStack_2c[5] = 0;
      auStack_2c[6] = 0;
      auStack_2c[7] = 0;
      auStack_2c[8] = 0;
      auStack_2c[9] = 0;
      iVar2 = FUN_0c543448();
      iVar2 = iVar2 + (short)param_1 * 0x62 + 0x198e;
      iVar3 = FUN_0c130bb0(iVar2,0x3a);
      if (iVar3 == 0) {
LAB_0c543e82:
        FUN_0c130d20(3,0x2cbce63c,0x2cbce5d8,0x2cd35828,iVar2);
      }
      else {
        uVar5 = func_0x0c4c85b0(iVar3 + 1);
        if (0x13 < uVar5) goto LAB_0c543e82;
        func_0x0c4c8db0(auStack_2c + 5,iVar3 + 1,uVar5 + 1);
      }
      if (((uVar10 != 0) && ((auStack_2c[5] & 0xff) != 0)) &&
         (iVar2 = func_0x0c4c9518(auStack_2c,auStack_2c + 5), iVar2 == 0)) {
        if (3 < *puRam20119f38) {
          iVar2 = FUN_0c543448();
          FUN_0c130d20(3,0x2cbce664,0x2cbce5d8,0x2cd35858,uVar6,*(undefined2 *)(iVar2 + 10));
          return;
        }
        puVar7 = puRam20119f38 + (uint)*puRam20119f38 * 0x330 + 1;
        iVar2 = FUN_0c543448();
        func_0x0c4c8db0(puVar7,iVar2 + iVar8,0x660);
        *puRam20119f38 = *puRam20119f38 + 1;
      }
      bVar9 = bVar9 + 1;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbce5e8,0x2cbce5d8,0x2cd35858,param_1);
  }
  return;
}


