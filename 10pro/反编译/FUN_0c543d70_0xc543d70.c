// FUN_0c543d70 @ 0xc543d70  (thumb)

void FUN_0c543d70(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short unaff_r4;
  ushort *puVar4;
  int iVar5;
  byte bVar6;
  char *unaff_r7;
  char cVar7;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbce5e8,0x2cbce5d8,0x2cd35858);
  }
  else {
    func_0x0c4c8980(param_1,0,0x1982);
    bVar6 = 0;
    while( true ) {
      iVar1 = FUN_0c543448();
      if ((uint)*(ushort *)(iVar1 + 10) <= (uint)bVar6) break;
      unaff_r7[0] = '\0';
      unaff_r7[1] = '\0';
      unaff_r7[2] = '\0';
      unaff_r7[3] = '\0';
      unaff_r7[4] = '\0';
      unaff_r7[5] = '\0';
      unaff_r7[6] = '\0';
      unaff_r7[7] = '\0';
      unaff_r7[8] = '\0';
      unaff_r7[9] = '\0';
      unaff_r7[10] = '\0';
      unaff_r7[0xb] = '\0';
      unaff_r7[0xc] = '\0';
      unaff_r7[0xd] = '\0';
      unaff_r7[0xe] = '\0';
      unaff_r7[0xf] = '\0';
      unaff_r7[0x10] = '\0';
      unaff_r7[0x11] = '\0';
      unaff_r7[0x12] = '\0';
      unaff_r7[0x13] = '\0';
      iVar1 = FUN_0c543448();
      iVar5 = (uint)bVar6 * 0x660 + 0xc;
      iVar1 = FUN_0c130bb0(iVar1 + iVar5,0x3a);
      if (iVar1 == 0) {
LAB_0c543e6c:
        FUN_0c130d20(3,0x2cbce610,0x2cbce5d8,0x2cd35840);
        cVar7 = '\0';
      }
      else {
        iVar2 = FUN_0c130bb0(iVar1 + 1,0x2d);
        if ((iVar2 == 0) || (0x13 < (ushort)((short)iVar2 - (short)(iVar1 + 1)))) goto LAB_0c543e6c;
        FUN_0c130bd8();
        cVar7 = *unaff_r7;
      }
      unaff_r7[0x14] = '\0';
      unaff_r7[0x15] = '\0';
      unaff_r7[0x16] = '\0';
      unaff_r7[0x17] = '\0';
      unaff_r7[0x18] = '\0';
      unaff_r7[0x19] = '\0';
      unaff_r7[0x1a] = '\0';
      unaff_r7[0x1b] = '\0';
      unaff_r7[0x1c] = '\0';
      unaff_r7[0x1d] = '\0';
      unaff_r7[0x1e] = '\0';
      unaff_r7[0x1f] = '\0';
      unaff_r7[0x20] = '\0';
      unaff_r7[0x21] = '\0';
      unaff_r7[0x22] = '\0';
      unaff_r7[0x23] = '\0';
      unaff_r7[0x24] = '\0';
      unaff_r7[0x25] = '\0';
      unaff_r7[0x26] = '\0';
      unaff_r7[0x27] = '\0';
      iVar1 = FUN_0c543448();
      iVar1 = FUN_0c130bb0(iVar1 + unaff_r4 * 0x62 + 0x198e,0x3a);
      if (iVar1 == 0) {
LAB_0c543e82:
        FUN_0c130d20(3,0x2cbce63c,0x2cbce5d8,0x2cd35828);
      }
      else {
        uVar3 = func_0x0c4c85b0(iVar1 + 1);
        if (0x13 < uVar3) goto LAB_0c543e82;
        func_0x0c4c8db0(unaff_r7 + 0x14,iVar1 + 1,uVar3 + 1);
      }
      if (((cVar7 != '\0') && (unaff_r7[0x14] != '\0')) && (iVar1 = func_0x0c4c9518(), iVar1 == 0))
      {
        if (3 < *puRam20119f38) {
          FUN_0c543448();
          FUN_0c130d20(3,0x2cbce664,0x2cbce5d8,0x2cd35858);
          return;
        }
        puVar4 = puRam20119f38 + (uint)*puRam20119f38 * 0x330 + 1;
        iVar1 = FUN_0c543448();
        func_0x0c4c8db0(puVar4,iVar1 + iVar5,0x660);
        *puRam20119f38 = *puRam20119f38 + 1;
      }
      bVar6 = bVar6 + 1;
    }
  }
  return;
}


