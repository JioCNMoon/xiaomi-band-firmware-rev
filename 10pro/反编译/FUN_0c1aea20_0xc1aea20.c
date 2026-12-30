// FUN_0c1aea20 @ 0xc1aea20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1aea20(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  byte *unaff_r4;
  byte *unaff_r6;
  int unaff_r9;
  uint unaff_r11;
  
  *unaff_r4 = *(byte *)(param_2 + 0xb);
  func_0x0c4c9520();
  if (unaff_r11 < 0xb) {
    uVar7 = (uint)*unaff_r4 +
            (uint)((ulonglong)((longlong)(int)(uint)*unaff_r4 * 0x13e22cbd) >> 0x23) * -0x67;
    puVar2 = (uint *)(unaff_r9 + 10);
  }
  else {
    pbVar4 = unaff_r4 + -1;
    puVar1 = (uint *)(unaff_r9 + 0x15);
    do {
      puVar2 = puVar1;
      uVar7 = (uint)pbVar4[1];
      if (0x69 < uVar7) goto LAB_0c1aed24;
      iVar8 = *(int *)(uVar7 * 4 + 0x2cce4d74);
      if (-1 < iVar8 << 0x15) goto LAB_0c1aed30;
      *(undefined1 *)((int)puVar2 + -0xb) = 0xff;
      *(char *)((int)puVar2 + -10) = (char)((iVar8 << 0x16) >> 0x1f);
      *(char *)((int)puVar2 + -9) = (char)((iVar8 << 0x17) >> 0x1f);
      *(char *)(puVar2 + -2) = (char)iVar8 >> 7;
      *(char *)((int)puVar2 + -7) = (char)((iVar8 << 0x19) >> 0x1f);
      *(char *)((int)puVar2 + -6) = (char)((iVar8 << 0x1a) >> 0x1f);
      *(char *)((int)puVar2 + -5) = (char)((iVar8 << 0x1b) >> 0x1f);
      pbVar3 = pbVar4 + (2 - (int)unaff_r4);
      *(char *)(puVar2 + -1) = (char)((iVar8 << 0x1c) >> 0x1f);
      *(char *)((int)puVar2 + -3) = (char)((iVar8 << 0x1d) >> 0x1f);
      *(char *)((int)puVar2 + -2) = (char)((iVar8 << 0x1e) >> 0x1f);
      *(char *)((int)puVar2 + -1) = (char)((iVar8 << 0x1f) >> 0x1f);
      pbVar4 = pbVar4 + 1;
      puVar1 = (uint *)((int)puVar2 + 0xb);
    } while (pbVar3 < unaff_r6);
    uVar7 = (uint)*unaff_r4;
    if (unaff_r11 < 0x16) {
      uVar7 = uVar7 % 0x67;
    }
    else {
      pbVar4 = (byte *)0x1;
      do {
        unaff_r4 = unaff_r4 + 1;
        uVar7 = (int)pbVar4 * (uint)*unaff_r4 + uVar7;
        pbVar4 = pbVar4 + 1;
      } while (pbVar4 < unaff_r6);
      uVar7 = (int)uVar7 % 0x67;
      if (0x69 < uVar7) goto LAB_0c1aed24;
    }
  }
  iVar8 = *(int *)(uVar7 * 4 + 0x2cce4d74);
  if (iVar8 << 0x15 < 0) {
    uVar7 = (uint)(iVar8 << 0x15) >> 0x1f | ((uint)(iVar8 << 0x16) >> 0x1f) << 8 |
            ((uint)(iVar8 << 0x17) >> 0x1f) << 0x10 | ((uint)(iVar8 << 0x18) >> 0x1f) << 0x18;
    uVar5 = (uint)(iVar8 << 0x19) >> 0x1f | ((uint)(iVar8 << 0x1a) >> 0x1f) << 8 |
            ((uint)(iVar8 << 0x1b) >> 0x1f) << 0x10 | ((uint)(iVar8 << 0x1c) >> 0x1f) << 0x18;
    *puVar2 = ~uVar7 & 0x80808080 ^ 0x80808080 - uVar7;
    puVar2[1] = 0x80808080 - uVar5 ^ ~uVar5 & 0x80808080;
    *(char *)(puVar2 + 2) = (char)((iVar8 << 0x1d) >> 0x1f);
    *(char *)((int)puVar2 + 9) = (char)((iVar8 << 0x1e) >> 0x1f);
    *(char *)((int)puVar2 + 10) = (char)((iVar8 << 0x1f) >> 0x1f);
    *(undefined4 *)((int)puVar2 + 0xb) = 0xffff;
    *(undefined4 *)((int)puVar2 + 0x13) = 0xff00ff00;
    *(undefined1 *)((int)puVar2 + 0x17) = 0xff;
    *(undefined4 *)((int)puVar2 + 0xf) = 0xffffff00;
    func_0x0c4c9520(puVar2 + 6,0,10);
    func_0x0c4c7aa8();
    func_0x0c4c7aa8();
    return unaff_r11 + 0x2c;
  }
LAB_0c1aed30:
  uVar6 = 0xc1;
  uVar9 = 0x2cce4d20;
  do {
    func_0x0c4c88b8(3,_FUN_0c1aed60,uVar6,uVar9);
    func_0x0c4c8438();
LAB_0c1aed24:
    uVar6 = 0xcc;
    uVar9 = 0x2cce4d38;
  } while( true );
}


