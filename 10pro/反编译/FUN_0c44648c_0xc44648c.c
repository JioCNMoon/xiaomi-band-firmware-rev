// FUN_0c44648c @ 0xc44648c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44648c(void)

{
  code *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort *puVar8;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar13;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar11 = 0;
    iVar13 = 0;
    unaff_r7[1] = unaff_r4;
    do {
      puVar9 = (undefined4 *)(*(int *)(unaff_r5 + 0x14) + iVar11);
      FUN_0c130d20(6,0x2cb97004,0x2cb96e34,0x2cd1ef24);
      uVar5 = puVar9[1];
      unaff_r8 = *(int *)(unaff_r9 + 0x10);
      iVar13 = iVar13 + 1;
      puVar6 = (undefined4 *)(*(int *)(unaff_r8 + 4) + iVar11);
      *puVar6 = *puVar9;
      puVar6[1] = uVar5;
      uVar5 = puVar9[3];
      iVar7 = *(int *)(unaff_r8 + 4) + iVar11;
      *(undefined4 *)(iVar7 + 8) = puVar9[2];
      *(undefined4 *)(iVar7 + 0xc) = uVar5;
      iVar7 = *(int *)(unaff_r8 + 4);
      uVar5 = FUN_0c1306b4(puVar9[4]);
      *(undefined4 *)(iVar7 + iVar11 + 0x10) = uVar5;
      iVar11 = iVar11 + 0x18;
    } while (iVar13 < (int)(uint)*(ushort *)(unaff_r5 + 0x10));
    unaff_r4 = unaff_r7[1];
  }
  if (unaff_r4 == 1) {
    puVar6 = *(undefined4 **)(unaff_r8 + 4);
    FUN_0c130d20(6,0x2cb97038,0x2cb96e34,0x2cd1ef10);
    iVar11 = FUN_0c9e5158(0x14,0xf,&UNK_0c506309,0);
    if (iVar11 == 0) {
      FUN_0c130d20(3,0x2cb9705c,0x2cb96e34,0x2cd1ef00);
    }
    else {
      FUN_0c130d20(6,0x2cb97088,0x2cb96e34,0x2cd1ef00);
    }
    iRam2010ff0c = iVar11;
    func_0x0c4c8980(unaff_r7 + 6,0,0x150);
    *(undefined2 *)(unaff_r7 + 8) = 0xe;
    unaff_r7[6] = 0x160e14;
    uVar5 = puVar6[1];
    unaff_r7[10] = *puVar6;
    unaff_r7[0xb] = uVar5;
    uVar5 = puVar6[3];
    unaff_r7[0xc] = puVar6[2];
    unaff_r7[0xd] = uVar5;
    iVar11 = FUN_0c9e5204(unaff_r7 + 6,0);
    if (iVar11 < 0) {
      FUN_0c130d20(3,0x2cb970b4,0x2cb96e34,0x2cd1ef10);
    }
    else {
      FUN_0c130d20(6,0x2cb970dc,0x2cb96e34,0x2cd1ef10);
    }
  }
  else if (unaff_r4 < 2) {
    FUN_0c130d20(3,0x2cb97124,0x2cb96e34,0x2cd1ef24);
  }
  else {
    FUN_0c4480e0(*(undefined4 *)(unaff_r9 + 0x18),*(undefined4 *)(unaff_r9 + 0x1c));
    uVar10 = *(undefined4 *)(unaff_r9 + 8);
    func_0x0c4c8a30(uVar10);
    uVar5 = FUN_0c125c38(0x2cb96d8c);
    uVar5 = FUN_0c9a7260(uVar10,uVar5,0,0);
    iVar11 = func_0x0c4c86e0(uVar5,0xffffffff);
    if (iVar11 != 0) {
      *(undefined2 *)(unaff_r7 + 6) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
      func_0x0c4c8a70(iVar11,unaff_r7[6],0);
    }
    func_0x0c4c91b0(uVar5,0x10);
    uVar5 = FUN_0c9a7244(uVar10);
    func_0x0c4c9188(uVar5,2,0,0x38);
    func_0x0c4c8628(uVar5,0x150,0x1a8);
    func_0x0c4c83f8(uVar5,0xff,0);
    func_0x0c4c84c8(uVar5,0xc);
    func_0x0c4c89c0(uVar5,0);
    func_0x0c4c7c60(uVar5,0);
    func_0x0c4c80a0(uVar5,0);
    func_0x0c4c93c0(uVar5,0);
    uVar10 = func_0x0c4c8f30(uVar5);
    *unaff_r7 = uVar10;
    *(undefined4 *)(unaff_r9 + 0xc) = uVar10;
    func_0x0c4c8628(uVar10,0x130,0x2a);
    uVar3 = FUN_0c125c38(0x2cb96ed8);
    func_0x0c4c9490(uVar10,uVar3);
    uVar3 = Keyboard(_FUN_0c4466f8);
    func_0x0c4c8e78(uVar10,uVar3,0);
    func_0x0c4c9188(uVar10,2,0,10);
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0xaa;
    *(undefined2 *)(unaff_r7 + 3) = 0xaaaa;
    func_0x0c4c8a70(uVar10,unaff_r7[3],0);
    func_0x0c4c8830(uVar10,2,0);
    FUN_0c448114(uVar10);
    puVar8 = *(ushort **)(unaff_r9 + 0x10);
    if ((puVar8 != (ushort *)0x0) && (uVar2 = *puVar8, uVar2 != 0)) {
      unaff_r7[1] = uVar5;
      iVar13 = 0;
      iVar11 = 0;
      do {
        if ((int)(uint)*puVar8 <= iVar13) break;
        iVar12 = *(int *)(puVar8 + 2) + iVar13 * 0x18;
        iVar7 = FUN_0c408514(unaff_r7[1]);
        FUN_0c408560(iVar7,0x2cb97100,*(undefined4 *)(iVar12 + 0x10),0);
        iVar4 = FUN_0c408ae0(iVar7);
        if (iVar4 != 0) {
          FUN_0c448114();
        }
        if (iVar11 == 0) {
          func_0x0c4c8ef0(iVar7,*unaff_r7,0xe,0);
          func_0x0c4c83f0(iVar7,&UNK_0c506051,7,iVar12);
        }
        else {
          func_0x0c4c8ef0(iVar7,iVar11,0xe,0);
          func_0x0c4c83f0(iVar7,&UNK_0c506051,7,iVar12);
        }
        if (iVar13 + 1U == (uint)uVar2) {
          return;
        }
        iVar13 = iVar13 + 1;
        puVar8 = *(ushort **)(unaff_r9 + 0x10);
        iVar11 = iVar7;
      } while (puVar8 != (ushort *)0x0);
      FUN_0c408514(unaff_r7[1]);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4467ae);
      (*pcVar1)();
    }
  }
  return;
}


