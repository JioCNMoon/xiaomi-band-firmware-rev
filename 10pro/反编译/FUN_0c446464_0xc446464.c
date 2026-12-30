// FUN_0c446464 @ 0xc446464  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c446464(void)

{
  code *pcVar1;
  ushort uVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *unaff_r7;
  int unaff_r9;
  int iVar12;
  
  aod_alarm_cb();
  puVar3 = (ushort *)report_screen_on_count_power_event(8);
  uVar2 = *(ushort *)(unaff_r5 + 0x10);
  *(ushort **)(unaff_r9 + 0x10) = puVar3;
  *puVar3 = uVar2;
  uVar4 = report_screen_on_count_power_event((uint)uVar2 * 0x18);
  *(undefined4 *)(puVar3 + 2) = uVar4;
  if (*(short *)(unaff_r5 + 0x10) != 0) {
    iVar10 = 0;
    iVar12 = 0;
    unaff_r7[1] = unaff_r4;
    do {
      puVar8 = (undefined4 *)(*(int *)(unaff_r5 + 0x14) + iVar10);
      FUN_0c130d20(6,0x2cb97004,0x2cb96e34,0x2cd1ef24);
      uVar4 = puVar8[1];
      puVar3 = *(ushort **)(unaff_r9 + 0x10);
      iVar12 = iVar12 + 1;
      iVar7 = *(int *)(puVar3 + 2);
      *(undefined4 *)(iVar7 + iVar10) = *puVar8;
      ((undefined4 *)(iVar7 + iVar10))[1] = uVar4;
      iVar7 = *(int *)(puVar3 + 2);
      uVar4 = puVar8[3];
      *(undefined4 *)(iVar7 + iVar10 + 8) = puVar8[2];
      *(undefined4 *)(iVar7 + iVar10 + 0xc) = uVar4;
      iVar7 = *(int *)(puVar3 + 2);
      uVar4 = FUN_0c1306b4(puVar8[4]);
      *(undefined4 *)(iVar7 + iVar10 + 0x10) = uVar4;
      iVar10 = iVar10 + 0x18;
    } while (iVar12 < (int)(uint)*(ushort *)(unaff_r5 + 0x10));
    unaff_r4 = unaff_r7[1];
  }
  if (unaff_r4 == 1) {
    puVar8 = *(undefined4 **)(puVar3 + 2);
    FUN_0c130d20(6,0x2cb97038,0x2cb96e34,0x2cd1ef10);
    iVar10 = FUN_0c9e5158(0x14,0xf,&UNK_0c506309,0);
    if (iVar10 == 0) {
      FUN_0c130d20(3,0x2cb9705c,0x2cb96e34,0x2cd1ef00);
    }
    else {
      FUN_0c130d20(6,0x2cb97088,0x2cb96e34,0x2cd1ef00);
    }
    iRam2010ff0c = iVar10;
    func_0x0c4c8980(unaff_r7 + 6,0,0x150);
    *(undefined2 *)(unaff_r7 + 8) = 0xe;
    unaff_r7[6] = 0x160e14;
    uVar4 = puVar8[1];
    unaff_r7[10] = *puVar8;
    unaff_r7[0xb] = uVar4;
    uVar4 = puVar8[3];
    unaff_r7[0xc] = puVar8[2];
    unaff_r7[0xd] = uVar4;
    iVar10 = FUN_0c9e5204(unaff_r7 + 6,0);
    if (iVar10 < 0) {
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
    uVar9 = *(undefined4 *)(unaff_r9 + 8);
    func_0x0c4c8a30(uVar9);
    uVar4 = FUN_0c125c38(0x2cb96d8c);
    uVar4 = FUN_0c9a7260(uVar9,uVar4,0,0);
    iVar10 = func_0x0c4c86e0(uVar4,0xffffffff);
    if (iVar10 != 0) {
      *(undefined2 *)(unaff_r7 + 6) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
      func_0x0c4c8a70(iVar10,unaff_r7[6],0);
    }
    func_0x0c4c91b0(uVar4,0x10);
    uVar4 = FUN_0c9a7244(uVar9);
    func_0x0c4c9188(uVar4,2,0,0x38);
    func_0x0c4c8628(uVar4,0x150,0x1a8);
    func_0x0c4c83f8(uVar4,0xff,0);
    func_0x0c4c84c8(uVar4,0xc);
    func_0x0c4c89c0(uVar4,0);
    func_0x0c4c7c60(uVar4,0);
    func_0x0c4c80a0(uVar4,0);
    func_0x0c4c93c0(uVar4,0);
    uVar9 = func_0x0c4c8f30(uVar4);
    *unaff_r7 = uVar9;
    *(undefined4 *)(unaff_r9 + 0xc) = uVar9;
    func_0x0c4c8628(uVar9,0x130,0x2a);
    uVar5 = FUN_0c125c38(0x2cb96ed8);
    func_0x0c4c9490(uVar9,uVar5);
    uVar5 = Keyboard(_FUN_0c4466f8);
    func_0x0c4c8e78(uVar9,uVar5,0);
    func_0x0c4c9188(uVar9,2,0,10);
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0xaa;
    *(undefined2 *)(unaff_r7 + 3) = 0xaaaa;
    func_0x0c4c8a70(uVar9,unaff_r7[3],0);
    func_0x0c4c8830(uVar9,2,0);
    FUN_0c448114(uVar9);
    puVar3 = *(ushort **)(unaff_r9 + 0x10);
    if ((puVar3 != (ushort *)0x0) && (uVar2 = *puVar3, uVar2 != 0)) {
      unaff_r7[1] = uVar4;
      iVar12 = 0;
      iVar10 = 0;
      do {
        if ((int)(uint)*puVar3 <= iVar12) break;
        iVar11 = *(int *)(puVar3 + 2) + iVar12 * 0x18;
        iVar7 = FUN_0c408514(unaff_r7[1]);
        FUN_0c408560(iVar7,0x2cb97100,*(undefined4 *)(iVar11 + 0x10),0);
        iVar6 = FUN_0c408ae0(iVar7);
        if (iVar6 != 0) {
          FUN_0c448114();
        }
        if (iVar10 == 0) {
          func_0x0c4c8ef0(iVar7,*unaff_r7,0xe,0);
          func_0x0c4c83f0(iVar7,&UNK_0c506051,7,iVar11);
        }
        else {
          func_0x0c4c8ef0(iVar7,iVar10,0xe,0);
          func_0x0c4c83f0(iVar7,&UNK_0c506051,7,iVar11);
        }
        if (iVar12 + 1U == (uint)uVar2) {
          return;
        }
        iVar12 = iVar12 + 1;
        puVar3 = *(ushort **)(unaff_r9 + 0x10);
        iVar10 = iVar7;
      } while (puVar3 != (ushort *)0x0);
      FUN_0c408514(unaff_r7[1]);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4467ae);
      (*pcVar1)();
    }
  }
  return;
}


