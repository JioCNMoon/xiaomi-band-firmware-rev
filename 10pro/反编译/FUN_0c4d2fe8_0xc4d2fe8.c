// FUN_0c4d2fe8 @ 0xc4d2fe8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d2fe8(void)

{
  byte bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort unaff_r6;
  int unaff_r7;
  ushort *puVar8;
  int iVar9;
  
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c8a70();
  FUN_0c125c38(0x2cbb78a0);
  func_0x0c4c9490();
  func_0x0c4c8628();
  func_0x0c4c9188();
  FUN_0c988364();
  iVar9 = *(int *)(unaff_r7 + 0x14) + 0x82;
  puVar2 = (ushort *)FUN_0c4d2b88();
  if (puVar2 == (ushort *)0x0) {
    FUN_0c130d20(3,0x2cbb78b4,_FUN_0c4d3158,0x2cd29278);
  }
  else {
    puVar8 = puVar2 + 2;
    if (*puVar2 != 0) {
      do {
        uVar3 = FUN_0c408514(*(undefined4 *)(unaff_r7 + 4));
        FUN_0c408560(uVar3,0x2cba5b7c,*(undefined4 *)(puVar8 + 4),0);
        uVar4 = FUN_0c408ae0(uVar3);
        func_0x0c4c8420(uVar4,0x104);
        func_0x0c4c8bf8(uVar4,3);
        func_0x0c4c9188(uVar3,2,0,iVar9);
        iVar5 = FUN_0c408c60(uVar3);
        if (iVar5 != 0) {
          func_0x0c4c8960(iVar5,1);
        }
        bVar1 = (byte)puVar8[6];
        if ((bVar1 & 3) == 0) {
          func_0x0c4c83f0(uVar3,&UNK_0c593161,4,(char)unaff_r6);
        }
        else if ((int)((uint)bVar1 << 0x1e) < 0) {
          *(undefined2 *)(unaff_r7 + 0xc) = 0x7af7;
          *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
          func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
          if (iVar5 != 0) {
            func_0x0c4c91b0(iVar5,1);
          }
        }
        else if ((int)((uint)bVar1 << 0x1f) < 0) {
          iVar5 = lineNumber(uVar3);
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
        unaff_r6 = unaff_r6 + 1;
        iVar9 = iVar9 + 0x96;
        puVar8 = puVar8 + 8;
      } while (unaff_r6 < *puVar2);
    }
    func_0x0c4c93c0(*(undefined4 *)(unaff_r7 + 4),0x78,0);
  }
  return;
}


