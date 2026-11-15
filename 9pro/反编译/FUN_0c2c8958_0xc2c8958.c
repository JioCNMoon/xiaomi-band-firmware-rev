//  @ 0xc2c8958  (thumb)

int FUN_0c2c8958(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcc8a);
  }
  else {
    iVar3 = func_0x0c434888();
    if (iVar3 << 0x1f < 0) {
      func_0x0c06b0e8(3,0x2c6dad67,0x2c6526b4,0x2c6dcc8a);
    }
    else {
      if (&stack0x00000218 != (undefined1 *)0x0) {
        func_0x0c070790(&stack0x00000218);
      }
      uVar4 = func_0x0c434888(param_1);
      iVar3 = func_0x0c07110c(uVar4 >> 1);
      iVar5 = func_0x0c434888(param_1);
      iVar6 = 0;
      while( true ) {
        if (iVar5 <= iVar6) {
          return iVar3;
        }
        uVar4 = (uint)*(byte *)(param_1 + iVar6);
        uVar8 = uVar4 - 0x30 & 0xff;
        if (9 < uVar8) break;
LAB_0c2c89fc:
        bVar1 = *(byte *)(param_1 + 1 + iVar6);
        uVar4 = (uint)bVar1;
        iVar9 = iVar6 + 1;
        bVar7 = (byte)(uVar4 - 0x30);
        if (9 < (uVar4 - 0x30 & 0xff)) {
          if (uVar4 - 0x61 < 6) {
            cVar2 = -0x57;
          }
          else {
            if (5 < uVar4 - 0x41) goto LAB_0c2c8a2e;
            cVar2 = -0x37;
          }
          bVar7 = bVar1 + cVar2;
        }
        iVar6 = iVar6 + 2;
        *(byte *)(iVar3 + (iVar9 >> 1)) = bVar7 | (byte)(uVar8 << 4);
      }
      if (uVar4 - 0x61 < 6) {
        cVar2 = -0x57;
LAB_0c2c89f8:
        uVar8 = (uint)(byte)(*(byte *)(param_1 + iVar6) + cVar2);
        goto LAB_0c2c89fc;
      }
      if (uVar4 - 0x41 < 6) {
        cVar2 = -0x37;
        goto LAB_0c2c89f8;
      }
LAB_0c2c8a2e:
      if (iVar3 == 0) {
        return 0;
      }
      func_0x0c070790(iVar3);
    }
  }
  return 0;
}


