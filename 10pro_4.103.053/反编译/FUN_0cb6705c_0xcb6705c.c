// FUN_0cb6705c @ 0xcb6705c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0cb6705c(int param_1,undefined4 param_2,int param_3,ushort ******param_4,undefined4 param_5,
                char *param_6)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ushort *******pppppppuVar12;
  ushort *******pppppppuVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  ushort *******pppppppuVar17;
  byte *pbVar18;
  ushort *puVar19;
  byte bVar20;
  byte *pbVar21;
  ushort *******pppppppuStack_40;
  ushort *******pppppppuStack_3c;
  ushort ******ppppppuStack_38;
  undefined2 uStack_34;
  byte bStack_32;
  ushort *******pppppppuStack_30;
  undefined4 uStack_2c;
  ushort *******pppppppuStack_28;
  
  if (-1 < iRam200f7ee8 << 0x1e) {
    return param_1;
  }
  pbVar7 = (byte *)FUN_0cb5f1a4();
  pbVar6 = (byte *)0x0;
  do {
    pbVar18 = pbVar6;
    pbVar21 = pbRam200f7ef4;
    if (*(char *)((int)pbVar18 * 0x14 + 0x200fb620) == *param_6) {
      iVar8 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar8,0x2cd1eae8,*param_6,
                   *(undefined4 *)((int)pbVar18 * 0x14 + 0x200fb61c));
      break;
    }
    pbVar6 = (byte *)((uint)(pbVar18 + 1) & 0xff);
  } while ((byte *)((uint)(pbVar18 + 1) & 0xff) < pbRam200f7ef4);
  pppppppuVar12 = (ushort *******)(param_3 + -0x42);
  switch(pppppppuVar12) {
  case (ushort *******)0x0:
    pppppppuStack_30 = (ushort *******)param_4;
    uVar9 = func_0x0cbbb1f8(0x2cd1e654);
    uVar9 = func_0x0cbbb0f0(0x2cd1e654,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1e654,uVar9,&pppppppuStack_30,(byte *)((int)param_4 + 1),0);
    iVar8 = func_0x0cbbb1f8(pbVar7);
    FUN_0ca468b8(pbVar7 + iVar8,0x2cd1eaf8,*(undefined2 *)((int)param_4 + 2));
    pppppppuStack_30 = (ushort *******)(param_4 + 1);
    uVar9 = func_0x0cbbb1f8(0x2cd59a38);
    uVar9 = func_0x0cbbb0f0(0x2cd59a38,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd59a38,uVar9,&pppppppuStack_30,(byte *)((int)param_4 + 5),0);
    pppppppuStack_30 = *(ushort ********)((int)param_4 + 6);
    uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,*(byte *)((int)param_4 + 5)),
                         *(undefined2 *)((int)param_4 + 10));
    FUN_0cb637c4(pbVar7,0x2cd1eb04,&pppppppuStack_30);
    ppppppuStack_38 = param_4 + 3;
    uVar9 = func_0x0cbbb1f8(0x2cd1ea74);
    uVar9 = func_0x0cbbb0f0(0x2cd1ea74,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1ea74,uVar9,&ppppppuStack_38,(ushort ******)((int)param_4 + 0xe),0);
    ppppppuStack_38 = (ushort ******)((int)param_4 + 0xe);
    uVar9 = func_0x0cbbb1f8(0x2cd1eb0c);
    uVar9 = func_0x0cbbb0f0(0x2cd1eb0c,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1eb0c,uVar9,&ppppppuStack_38,param_4 + 4,0);
    ppppppuStack_38 = param_4 + 4;
    uVar9 = func_0x0cbbb1f8(0x2cd56508);
    uVar9 = func_0x0cbbb0f0(0x2cd56508,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd56508,uVar9,&ppppppuStack_38,(ushort ******)((int)param_4 + 0x12),0);
    ppppppuStack_38 = (ushort ******)((int)param_4 + 0x12);
    uVar9 = func_0x0cbbb1f8(0x2cd560ec);
    uVar9 = func_0x0cbbb0f0(0x2cd560ec,0x5b,uVar9);
    pppppppuVar12 = &ppppppuStack_38;
    FUN_0cb63f28(pbVar7,0x2cd560ec,uVar9,pppppppuVar12,(byte *)((int)param_4 + 0x13),0);
    break;
  case (ushort *******)0x1:
    FUN_0cb66f14(pbVar7,param_1,param_4);
    break;
  case (ushort *******)0x2:
    pppppppuStack_30 = (ushort *******)param_4;
    uVar9 = func_0x0cbbb1f8(0x2cd1e654);
    uVar9 = func_0x0cbbb0f0(0x2cd1e654,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1e654,uVar9,&pppppppuStack_30,(byte *)((int)param_4 + 1),0);
    iVar8 = func_0x0cbbb1f8(pbVar7);
    FUN_0ca468b8(pbVar7 + iVar8,0x2cd1eaf8,*(undefined2 *)((int)param_4 + 2));
    pppppppuStack_30 = (ushort *******)(param_4 + 1);
    uVar9 = func_0x0cbbb1f8(0x2cd1ea74);
    uVar9 = func_0x0cbbb0f0(0x2cd1ea74,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1ea74,uVar9,&pppppppuStack_30,(ushort ******)((int)param_4 + 6),0);
    pppppppuStack_30 = (ushort *******)((int)param_4 + 6);
    uVar9 = func_0x0cbbb1f8(0x2cd1eb0c);
    uVar9 = func_0x0cbbb0f0(0x2cd1eb0c,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1eb0c,uVar9,&pppppppuStack_30,param_4 + 2,0);
    pppppppuStack_30 = (ushort *******)(param_4 + 2);
    uVar9 = func_0x0cbbb1f8(0x2cd56508);
    uVar9 = func_0x0cbbb0f0(0x2cd56508,0x5b,uVar9);
    param_4 = (ushort ******)((int)param_4 + 10);
    uVar10 = 0x2cd56508;
    goto code_r0x0cb67544;
  case (ushort *******)0x3:
    pppppppuStack_30 = (ushort *******)param_4;
    uVar9 = func_0x0cbbb1f8(0x2cd1e654);
    uVar9 = func_0x0cbbb0f0(0x2cd1e654,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1e654,uVar9,&pppppppuStack_30,(byte *)((int)param_4 + 1),0);
    iVar8 = func_0x0cbbb1f8(pbVar7);
    FUN_0ca468b8(pbVar7 + iVar8,0x2cd1eaf8,*(undefined2 *)((int)param_4 + 2));
    pppppppuStack_30 = (ushort *******)(param_4 + 1);
    uVar9 = func_0x0cbbb1f8(0x2cd1eb20);
    uVar9 = func_0x0cbbb0f0(0x2cd1eb20,0x5b,uVar9);
    uVar10 = 0x2cd1eb20;
    goto code_r0x0cb67540;
  case (ushort *******)0x4:
    iVar8 = func_0x0cbbb1f8(pbVar7);
    FUN_0ca468b8(pbVar7 + iVar8,0x2cd1eaf8,*(undefined2 *)param_4);
    pppppppuStack_30 = (ushort *******)((int)param_4 + 2);
    uVar9 = func_0x0cbbb1f8(0x2cd1eb30);
    uVar9 = func_0x0cbbb0f0(0x2cd1eb30,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1eb30,uVar9,&pppppppuStack_30,(ushort *******)((int)param_4 + 10),0);
    pppppppuStack_30 = (ushort *******)((int)param_4 + 10);
    uVar9 = func_0x0cbbb1f8(0x2cd1eb44);
    uVar9 = func_0x0cbbb0f0(0x2cd1eb44,0x5b,uVar9);
    uVar10 = 0x2cd1eb44;
code_r0x0cb67540:
    param_4 = param_4 + 3;
code_r0x0cb67544:
    pppppppuVar12 = (ushort *******)&pppppppuStack_30;
    FUN_0cb63f28(pbVar7,uVar10,uVar9,pppppppuVar12,param_4,0);
    break;
  default:
    pppppppuVar12 = (ushort *******)(param_6 + 2 + (byte)param_6[1]);
    FUN_0cb6519c(pbVar7,*(undefined4 *)((int)pbVar18 * 0x14 + 0x200fb624),param_6 + 2,pppppppuVar12,
                 param_3);
    break;
  case (ushort *******)0xc:
    pppppppuStack_3c = (ushort *******)(uint)*(byte *)((int)param_4 + 1);
    iVar8 = func_0x0cbbb1f8(pbVar7);
    FUN_0ca468b8(pbVar7 + iVar8,0x2cd1eaa4,*(byte *)param_4);
    puVar19 = (ushort *)((int)param_4 + 2);
    pppppppuVar12 = (ushort *******)(uint)*(byte *)param_4;
    if (((ushort *******)(uint)*(byte *)param_4 != (ushort *******)0x0) &&
       (pppppppuVar12 = pppppppuStack_3c, (ushort *******)0x17 < pppppppuStack_3c)) {
      pppppppuStack_40 = (ushort *******)0x0;
      while( true ) {
        uVar5 = (uint)*(byte *)((int)puVar19 + 0x17);
        pppppppuVar12 = (ushort *******)(uVar5 + 0x17);
        if (pppppppuStack_3c <= pppppppuVar12) break;
        bStack_32 = (byte)puVar19[1];
        ppppppuStack_38 = *(ushort *******)((int)puVar19 + 3);
        uStack_34 = *(undefined2 *)((int)puVar19 + 7);
        FUN_0cb63678(pbVar7,&ppppppuStack_38);
        FUN_0ca4ee80(pbVar7,0x2cd03408);
        uVar1 = *puVar19;
        uVar11 = (uint)uVar1;
        iVar8 = func_0x0cbbb1f8(pbVar7);
        FUN_0ca468b8(pbVar7 + iVar8,0x2cd1eb60,uVar11);
        if ((int)(uVar11 << 0x1b) < 0) {
          FUN_0ca4ee80(pbVar7,0x2cd1eb74);
          switch(uVar11) {
          case 0x10:
            FUN_0ca4ee80(pbVar7,0x2cd1eb8c);
            break;
          default:
            FUN_0ca4ee80(pbVar7,0x2cd1ebd4);
            break;
          case 0x12:
            FUN_0ca4ee80(pbVar7,0x2cd1ebc4);
            break;
          case 0x13:
            FUN_0ca4ee80(pbVar7,0x2cd1ebac);
            break;
          case 0x15:
            FUN_0ca4ee80(pbVar7,0x2cd1eb7c);
            break;
          case 0x1a:
            FUN_0ca4ee80(pbVar7,0x2cd1ebb8);
            break;
          case 0x1b:
            FUN_0ca4ee80(pbVar7,0x2cd1eba0);
          }
        }
        else {
          if ((int)(uVar11 << 0x1f) < 0) {
            FUN_0ca4ee80(pbVar7,0x2cd1ebd8);
          }
          if ((int)(uVar11 << 0x1e) < 0) {
            FUN_0ca4ee80(pbVar7,0x2cd1ebe8);
          }
          if ((int)(uVar11 << 0x1d) < 0) {
            FUN_0ca4ee80(pbVar7,0x2cd1ebf4);
          }
          if ((int)(uVar11 << 0x1c) < 0) {
            FUN_0ca4ee80(pbVar7,0x2cd1ec00);
          }
          uVar11 = uVar11 & 0x60;
          FUN_0ca4ee80(pbVar7,0x2cd1ec0c);
          if (uVar11 == 0x40) {
            FUN_0ca4ee80(pbVar7,0x2cd1ec48);
          }
          else if (uVar11 < 0x41) {
            if ((uVar1 & 0x60) == 0) {
              FUN_0ca4ee80(pbVar7,0x2cd1ec1c);
            }
            else {
              FUN_0ca4ee80(pbVar7,0x2cd1ec28);
            }
          }
          else if (uVar11 == 0x60) {
            FUN_0ca4ee80(pbVar7,0x2cd1ec6c);
          }
        }
        FUN_0ca4ee80(pbVar7,0x2cd73b60);
        pppppppuStack_30 = (ushort *******)((int)puVar19 + 9);
        uVar9 = func_0x0cbbb1f8(0x2cd1ec80);
        uVar9 = func_0x0cbbb0f0(0x2cd1ec80,0x5b,uVar9);
        FUN_0cb63f28(pbVar7,0x2cd1ec80,uVar9,&pppppppuStack_30,puVar19 + 5,0);
        pppppppuStack_30 = (ushort *******)(puVar19 + 5);
        uVar9 = func_0x0cbbb1f8(0x2cd1ec90);
        uVar9 = func_0x0cbbb0f0(0x2cd1ec90,0x5b,uVar9);
        FUN_0cb63f28(pbVar7,0x2cd1ec90,uVar9,&pppppppuStack_30,(ushort ******)((int)puVar19 + 0xb),0
                    );
        pppppppuStack_30 = (ushort *******)((int)puVar19 + 0xb);
        uVar9 = func_0x0cbbb1f8(0x2cd1eca4);
        uVar9 = func_0x0cbbb0f0(0x2cd1eca4,0x5b,uVar9);
        FUN_0cb63f28(pbVar7,0x2cd1eca4,uVar9,&pppppppuStack_30,puVar19 + 6,0);
        pppppppuStack_30 = (ushort *******)(puVar19 + 6);
        uVar9 = func_0x0cbbb1f8(0x2cd1ecb8);
        uVar9 = func_0x0cbbb0f0(0x2cd1ecb8,0x5b,uVar9);
        FUN_0cb63f28(pbVar7,0x2cd1ecb8,uVar9,&pppppppuStack_30,(byte *)((int)puVar19 + 0xd),0);
        bVar20 = *(byte *)((int)puVar19 + 0xd);
        iVar8 = func_0x0cbbb1f8(pbVar7);
        FUN_0ca468b8(pbVar7 + iVar8,0x2cd1ecc4,(int)(char)bVar20);
        pppppppuStack_30 = (ushort *******)(puVar19 + 7);
        uVar9 = func_0x0cbbb1f8(0x2cd1ecd0);
        uVar9 = func_0x0cbbb0f0(0x2cd1ecd0,0x5b,uVar9);
        FUN_0cb63f28(pbVar7,0x2cd1ecd0,uVar9,&pppppppuStack_30,puVar19 + 8,0);
        pppppppuStack_30 = (ushort *******)(puVar19 + 8);
        uVar9 = func_0x0cbbb1f8(0x2cd1ecf4);
        uVar9 = func_0x0cbbb0f0(0x2cd1ecf4,0x5b,uVar9);
        FUN_0cb63f28(pbVar7,0x2cd1ecf4,uVar9,&pppppppuStack_30,(ushort *******)((int)puVar19 + 0x11)
                     ,0);
        pppppppuStack_30 = (ushort *******)((int)puVar19 + 0x11);
        uVar9 = func_0x0cbbb1f8(0x2cd1ed0c);
        uVar9 = func_0x0cbbb0f0(0x2cd1ed0c,0x5b,uVar9);
        FUN_0cb63f28(pbVar7,0x2cd1ed0c,uVar9,&pppppppuStack_30,(byte *)((int)puVar19 + 0x17),0);
        if (iRam200f7ee8 << 0x1e < 0) {
          pppppppuStack_30 = (ushort *******)0x0;
          uStack_2c = 0;
          FUN_0cb7314c(&pppppppuStack_30,puVar19 + 0xc,(byte *)((int)puVar19 + uVar5 + 0x18));
          for (pppppppuVar12 = pppppppuStack_30; pppppppuVar12 != (ushort *******)0x0;
              pppppppuVar12 = (ushort *******)pppppppuVar12[-2]) {
            uVar9 = FUN_0cbb5f3c(1000);
            func_0x0cbbb510(uVar9,0,1000);
            FUN_0cb652d4(uVar9,pppppppuVar12);
            FUN_0cbb5f4c(uVar9);
          }
          FUN_0cb5fd30(&pppppppuStack_30);
        }
        pppppppuStack_3c = (ushort *******)((uint)((int)pppppppuStack_3c + (-0x18 - uVar5)) & 0xff);
        pppppppuStack_40 = (ushort *******)((uint)((int)pppppppuStack_40 + 1) & 0xff);
        puVar19 = (ushort *)((int)puVar19 + uVar5 + 0x18);
        pppppppuVar12 = (ushort *******)(uint)*(byte *)param_4;
        if (((ushort *******)(uint)*(byte *)param_4 <= pppppppuStack_40) ||
           (pppppppuVar12 = pppppppuStack_3c, pppppppuStack_3c < (ushort *******)0x18))
        goto code_r0x0cb67810;
      }
      iVar8 = func_0x0cbbb1f8(pbVar7);
      FUN_0ca468b8(pbVar7 + iVar8,0x2cd1ead0,uVar5);
    }
code_r0x0cb67810:
    uVar9 = 0x2cd1ed20;
    goto FUN_0cb5f93c;
  case (ushort *******)0xe:
    pppppppuStack_30 = (ushort *******)param_4;
    uVar9 = func_0x0cbbb1f8(0x2cd1ed30);
    uVar9 = func_0x0cbbb0f0(0x2cd1ed30,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1ed30,uVar9,&pppppppuStack_30,(ushort ******)((int)param_4 + 2),0);
    pppppppuStack_30 = (ushort *******)((int)param_4 + 2);
    uVar9 = func_0x0cbbb1f8(0x2cd1ecb8);
    uVar9 = func_0x0cbbb0f0(0x2cd1ecb8,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1ecb8,uVar9,&pppppppuStack_30,(byte *)((int)param_4 + 3),0);
    bVar20 = *(byte *)((int)param_4 + 3);
    iVar8 = func_0x0cbbb1f8(pbVar7);
    FUN_0ca468b8(pbVar7 + iVar8,0x2cd1ecc4,(int)(char)bVar20);
    pppppppuStack_30 = (ushort *******)(param_4 + 1);
    uVar9 = func_0x0cbbb1f8(0x2cd6ff58);
    uVar9 = func_0x0cbbb0f0(0x2cd6ff58,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd6ff58,uVar9,&pppppppuStack_30,(ushort ******)((int)param_4 + 5),0);
    pppppppuStack_30 = (ushort *******)((int)param_4 + 5);
    uVar9 = func_0x0cbbb1f8(0x2cd1ed40);
    uVar9 = func_0x0cbbb0f0(0x2cd1ed40,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd1ed40,uVar9,&pppppppuStack_30,(ushort *******)((int)param_4 + 6),0);
    pppppppuStack_30 = (ushort *******)((int)param_4 + 6);
    uVar9 = func_0x0cbbb1f8(0x2cd4413c);
    uVar9 = func_0x0cbbb0f0(0x2cd4413c,0x5b,uVar9);
    FUN_0cb63f28(pbVar7,0x2cd4413c,uVar9,&pppppppuStack_30,(byte *)((int)param_4 + 7),0);
    pppppppuVar12 = (ushort *******)(iRam200f7ee8 << 0x1e);
    if ((int)pppppppuVar12 < 0) {
      pppppppuStack_30 = (ushort *******)0x0;
      uStack_2c = 0;
      FUN_0cb7314c(&pppppppuStack_30,param_4 + 2,
                   (byte *)((int)(param_4 + 2) + (uint)*(byte *)((int)param_4 + 6)));
      pppppppuVar13 = pppppppuStack_30;
      for (pppppppuVar17 = pppppppuStack_30; pppppppuVar17 != (ushort *******)0x0;
          pppppppuVar17 = (ushort *******)pppppppuVar17[-2]) {
        uVar9 = FUN_0cbb5f3c(1000);
        func_0x0cbbb510(uVar9,0,1000);
        FUN_0cb652d4(uVar9,pppppppuVar17);
        FUN_0cbb5f4c(uVar9);
        pppppppuVar12 = pppppppuVar13;
      }
      FUN_0cb5fd30(&pppppppuStack_30);
    }
    uVar9 = 0x2cd1ed50;
    goto FUN_0cb5f93c;
  }
  uVar9 = 0x2cd1ed60;
FUN_0cb5f93c:
  pppppppuStack_28 = pppppppuVar12;
  uVar5 = func_0x0cbbb1f8(pbVar7);
  if (uVar5 == 0) {
    return 0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,uVar9);
  pbVar6 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar11 = 0xa0U - (int)pbVar6;
  if (uVar5 <= 0xa0U - (int)pbVar6) {
    uVar11 = uVar5;
  }
  bVar20 = *pbVar7;
  pbVar18 = pbVar7;
  if (uVar11 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar2 = false;
  pbVar21 = pbVar18 + uVar11;
  pbVar16 = pbVar18;
  do {
    while( true ) {
      bVar20 = *pbVar16;
      pbVar7 = pbVar16 + 1;
      if ((bVar20 != 0xd) && (bVar20 != 10)) break;
      bVar2 = true;
      pbVar16 = pbVar7;
      if (pbVar7 == pbVar21) goto LAB_0cb5f9c0;
    }
    if (bVar2) {
      pbVar7 = pbVar16;
      if (pbVar18 + (uVar11 - 0x10000) == pbVar16) {
        if (uVar5 == uVar11) {
          if (bVar20 != 0xd) goto LAB_0cb5fa4c;
          goto LAB_0cb5fada;
        }
        pbVar15 = pbVar18 + uVar11;
        pbVar21 = (byte *)(uVar11 - (int)pbVar15);
        pbVar7 = pbVar15;
        goto LAB_0cb5fa9a;
      }
      break;
    }
    pbVar16 = pbVar7;
  } while (pbVar7 != pbVar21);
LAB_0cb5f9c0:
  bVar20 = *pbVar7;
  uVar5 = uVar5 - ((int)pbVar7 - (int)pbVar18);
  goto LAB_0cb5f9ca;
  while (pbVar7 = pbVar16, pbVar21 + (int)pbVar16 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar16 = pbVar7 + -1;
    if (*pbVar7 == 0x5d) {
      pbVar16 = pbVar15;
      if (pbVar7 + ((uVar11 - 1) - (int)pbVar15) != (byte *)0xffff) {
        pbVar16 = pbVar7;
      }
      break;
    }
  }
  bVar20 = pbVar16[1];
  pbVar16 = pbVar16 + 1;
  if (bVar20 == 0xd) {
LAB_0cb5fada:
    bVar20 = pbVar16[1];
    uVar11 = uVar11 + 1;
    pbVar16 = pbVar16 + 1;
  }
  pbVar7 = pbVar16;
  if (((int)uVar11 < (int)uVar5) && (bVar20 == 10)) {
    pbVar7 = pbVar16 + 1;
    bVar20 = pbVar16[1];
    uVar5 = uVar5 - ((int)pbVar7 - (int)pbVar18);
  }
  else {
LAB_0cb5fa4c:
    uVar5 = uVar5 - ((int)pbVar7 - (int)pbVar18);
  }
LAB_0cb5f9ca:
  if (bVar20 != 0) {
    *pbVar7 = 0;
  }
  uVar11 = (uint)*pbVar18;
  pbVar16 = pbVar18;
  if (uVar11 == 0x2d) {
    do {
      pbVar15 = pbVar16;
      pbVar16 = pbVar15 + 1;
    } while (*pbVar16 == 0x2d);
    pbVar6 = pbVar15 + (int)(pbVar6 + (1 - (int)pbVar18));
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar6 != iVar8);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar6) goto LAB_0cb5f9fc;
    if (pbVar6 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar11 < 0xe) && (-1 < (-0x2402 >> uVar11) << 0x1f)) {
      *pbVar18 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar7[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar18);
  }
  else if (pbVar7[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar18);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar18);
  }
  uRam2014cee0 = 0;
  if (bVar20 != 0) {
    *pbVar7 = bVar20;
  }
  piVar3 = piRam2014cedc;
  if (uVar5 == 0) goto FUN_0cbb5fa0;
  uVar11 = uVar5;
  if (0x9f < uVar5) {
    uVar11 = 0xa0;
  }
  pbVar6 = (byte *)0x0;
  pbVar18 = pbVar7;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return 0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return -1;
  }
  iVar8 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar14 = *piRam2014cedc;
    if (iVar14 == iVar8) {
      *piRam2014cedc = iVar8 + 1;
      pbVar21 = (byte *)0x0;
    }
    if (iVar14 == iVar8 && pbVar21 == (byte *)0x0) {
      return 0;
    }
  }
  iVar8 = FUN_0ca67ffc(piVar3);
  if (-1 < iVar8) {
    return iVar8;
  }
  iVar8 = -iVar8;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar8;
  return -1;
}


