// FUN_0c8023e0 @ 0xc8023e0  (thumb)

/* WARNING: Possible PIC construction at 0x0c8026da: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c801ea6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c801ebe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c802228: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c801ec2) */
/* WARNING: Removing unreachable block (ram,0x0c802094) */
/* WARNING: Removing unreachable block (ram,0x0c8020a8) */
/* WARNING: Removing unreachable block (ram,0x0c801fa8) */
/* WARNING: Removing unreachable block (ram,0x0c801fae) */
/* WARNING: Removing unreachable block (ram,0x0c801fb0) */
/* WARNING: Removing unreachable block (ram,0x0c801fde) */
/* WARNING: Removing unreachable block (ram,0x0c801fe8) */
/* WARNING: Removing unreachable block (ram,0x0c5974f0) */
/* WARNING: Removing unreachable block (ram,0x0c801eaa) */
/* WARNING: Removing unreachable block (ram,0x0c8026de) */
/* WARNING: Removing unreachable block (ram,0x0c80222c) */
/* WARNING: Removing unreachable block (ram,0x0c802374) */
/* WARNING: Removing unreachable block (ram,0x0c802234) */
/* WARNING: Removing unreachable block (ram,0x0c80234e) */
/* WARNING: Removing unreachable block (ram,0x0c8022a8) */
/* WARNING: Removing unreachable block (ram,0x0c8022b6) */
/* WARNING: Removing unreachable block (ram,0x0c8022ba) */
/* WARNING: Removing unreachable block (ram,0x0c8022d8) */
/* WARNING: Removing unreachable block (ram,0x0c8021be) */
/* WARNING: Removing unreachable block (ram,0x0c8019e0) */
/* WARNING: Removing unreachable block (ram,0x0c801bf4) */
/* WARNING: Removing unreachable block (ram,0x0c8019f2) */
/* WARNING: Removing unreachable block (ram,0x0c8019f6) */
/* WARNING: Removing unreachable block (ram,0x0c8019fc) */
/* WARNING: Removing unreachable block (ram,0x0c801be4) */
/* WARNING: Removing unreachable block (ram,0x0c801bd0) */

void FUN_0c8023e0(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined *puVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar5 = func_0x0c596998();
  uVar6 = func_0x0c597408(param_1);
  uVar7 = func_0x0c5976f0(param_1);
  uVar8 = func_0x0c597210(uVar7,0);
  uVar6 = uVar6 & 0xff;
  pbVar9 = (byte *)func_0x0c5971a8();
  if (9 < uVar6) {
    FUN_0ca4ef40(3,0,0x2ccaa928,0x2cc85440);
    FUN_0c8aba64();
    if (puRam2011411c != (undefined4 *)0x0) {
      uVar7 = *puRam2011411c;
      if (puRam2011411c == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
        return;
      }
      if (puRam2011411c[1] != 0) {
        func_0x0c597748();
      }
      puVar4 = puRam2011411c;
      puRam2011411c[1] = 0;
      uVar8 = FUN_0c89e6c8(uVar7);
      puVar4[1] = uVar8;
      FUN_0c8ab450(uVar7,1);
      puVar4 = puRam2011411c;
      if (puRam2011411c == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
      }
      else {
        *(undefined1 *)(puRam2011411c + 0x2f) = 0;
        *(undefined1 *)((int)puVar4 + 0xe2) = 0;
      }
      func_0x0c5966b0(0,&UNK_0c802fb1);
      FUN_0c800c9c(puRam2011411c[1]);
      uVar7 = FUN_0c8753e0(puRam2011411c[1]);
      puRam2011411c[2] = uVar7;
      func_0x0c597388();
      func_0x0c596248(uVar7,0x40);
      if (cRam2011403d == '\0') {
        cRam2011403d = '\x01';
        func_0x0c5960a0(0x2011404c);
        func_0x0c597358(0x2011404c,0x20);
        func_0x0c597088(0x2011404c,0);
        uStack_24 = (uint)uStack_24._3_1_ << 0x18;
        func_0x0c596de0(0x2011404c,uStack_24);
        func_0x0c5960a0(0x20114040);
        func_0x0c597358(0x20114040,0x20);
        func_0x0c597088(0x20114040,0x4c);
        uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
        func_0x0c596de0(0x20114040,uStack_20);
      }
      func_0x0c596930(uVar7,0x2011404c,0);
      func_0x0c596930(uVar7,0x20114040,0x20);
      func_0x0c596ac8(uVar7,puRam2011411c[1],1,0xf6);
      FUN_0c875458(uVar7,0x2cc88710);
      uVar8 = 7;
      puVar10 = &UNK_0c802d45;
      uRam201140fc = uVar7;
SUB_0c595e50:
      (*(code *)0x2c6c0d)(uVar7,puVar10,uVar8,0);
      return;
    }
    iVar5 = FUN_0c8aba0c();
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc53cb0,0x2cc85440);
    }
    else {
      puVar4 = (undefined4 *)func_0x0c596910(0x100);
      puRam2011411c = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc85440);
      }
      else {
        uVar7 = FUN_0c7f6684(0xc80212d);
        puVar3 = puRam2011411c;
        puVar4[0x2e] = uVar7;
        if (puVar3[0x2e] != 0) {
          uVar7 = FUN_0c8ab0dc(iVar5);
          uVar8 = 0x27;
          puVar10 = (undefined *)0xc800681;
          *puRam2011411c = uVar7;
          goto SUB_0c595e50;
        }
        FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc85440);
        if (puRam2011411c != (undefined4 *)0x0) {
          func_0x0c596b38();
        }
        puRam2011411c = (undefined4 *)0x0;
      }
    }
    return;
  }
  if (iVar5 == 1) {
    (**(code **)(puRam2011411c[0x2e] + 0x30))(puRam2011411c[0x2e],1);
    func_0x0c5966b0(0,&UNK_0c802fb1);
    iVar5 = func_0x0c597298(uVar7);
    if (iVar5 == 0) {
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdea744);
    }
    else {
      iVar5 = func_0x0c596478();
      func_0x0c5973a8(uVar7,iVar5 + -1);
    }
    func_0x0c595d30(0x2011405c);
    if (*pbVar9 == 0x30) {
      iRam2011405c = 10;
    }
    else {
      iRam2011405c = *pbVar9 - 0x30;
    }
    uRam2011408c = 0x43800000;
    uRam20114090 = 0x96;
  }
  else {
    if (iVar5 != 8) {
      if ((*(byte *)((int)puRam2011411c + 0xe3) < 10) && (*(byte *)((int)puRam2011411c + 0xe2) < 6))
      {
        FUN_0ca61a5c(5,&uStack_30);
        iVar5 = puRam2011411c[0x3b];
        if ((int)((iVar5 - iStack_2c) - (uint)((uint)puRam2011411c[0x3a] < uStack_30)) < 0 !=
            (SBORROW4(iVar5,iStack_2c) !=
            SBORROW4(iVar5 - iStack_2c,(uint)((uint)puRam2011411c[0x3a] < uStack_30)))) {
          uVar7 = FUN_0c909348(0x20119fa4);
          func_0x0c595d58(uVar8,uVar7,0);
          if ((puRam2011411c[0x12] == 0) ||
             (iVar5 = func_0x0c596490(puRam2011411c[0x12],1), iVar5 != 0)) {
            func_0x0c596cf0(puRam2011411c[3],1);
            func_0x0c5964b8(puRam2011411c[2],1);
            puVar4 = puRam2011411c;
            if (puRam2011411c[0xc] == 0) {
              uVar7 = func_0x0c596ed8(0xc800549,2000,0);
              puVar4[0xc] = uVar7;
            }
            else {
              func_0x0c596470();
              func_0x0c596148(puRam2011411c[0xc]);
            }
            puVar4 = puRam2011411c;
            bVar1 = *(byte *)((int)puRam2011411c + 0xe2);
            *(byte *)((int)puRam2011411c + bVar1 + 0xbc) = *pbVar9;
            uVar12 = bVar1 + 1;
            *(char *)((int)puVar4 + 0xe2) = (char)uVar12;
            *(undefined1 *)((int)puVar4 + (uVar12 & 0xff) + 0xbc) = 0;
            FUN_0c8002b4();
            func_0x0c5964b8(puRam2011411c[4],1);
            func_0x0c5964b8(puRam2011411c[5],1);
            func_0x0c5964b8(puRam2011411c[6],1);
            func_0x0c5964b8(puRam2011411c[7],1);
            func_0x0c5964b8(puRam2011411c[8],1);
            func_0x0c5964b8(puRam2011411c[9],1);
            func_0x0c5963e8(puRam2011411c[4],0x2cc89c54);
            func_0x0c5963e8(puRam2011411c[5],0x2cc89c54);
            func_0x0c5963e8(puRam2011411c[6],0x2cc89c54);
            func_0x0c5963e8(puRam2011411c[7],0x2cc89c54);
            func_0x0c5963e8(puRam2011411c[8],0x2cc89c54);
            func_0x0c5963e8(puRam2011411c[9],0x2cc89c54);
            switch(*(undefined1 *)((int)puRam2011411c + 0xe2)) {
            case 1:
              func_0x0c5963e8(puRam2011411c[4],*(undefined4 *)(uVar6 * 4 + 0x2cdea800));
              cVar11 = *(char *)((int)puRam2011411c + 0xe2);
              break;
            case 2:
              func_0x0c5963e8(puRam2011411c[4],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[5],*(undefined4 *)(uVar6 * 4 + 0x2cdea800));
              cVar11 = *(char *)((int)puRam2011411c + 0xe2);
              break;
            case 3:
              func_0x0c5963e8(puRam2011411c[4],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[5],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[6],*(undefined4 *)(uVar6 * 4 + 0x2cdea800));
              cVar11 = *(char *)((int)puRam2011411c + 0xe2);
              break;
            case 4:
              func_0x0c5963e8(puRam2011411c[4],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[5],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[6],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[7],*(undefined4 *)(uVar6 * 4 + 0x2cdea800));
              cVar11 = *(char *)((int)puRam2011411c + 0xe2);
              break;
            case 5:
              func_0x0c5963e8(puRam2011411c[4],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[5],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[6],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[7],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[8],*(undefined4 *)(uVar6 * 4 + 0x2cdea800));
              cVar11 = *(char *)((int)puRam2011411c + 0xe2);
              break;
            case 6:
              func_0x0c5963e8(puRam2011411c[4],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[5],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[6],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[7],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[8],0x2cc885cc);
              func_0x0c5963e8(puRam2011411c[9],*(undefined4 *)(uVar6 * 4 + 0x2cdea800));
              cVar11 = *(char *)((int)puRam2011411c + 0xe2);
              break;
            default:
              goto LAB_0c8025f6;
            }
            if (cVar11 == '\x06') {
              func_0x0c595ea0(puRam2011411c[0xc]);
              FUN_0ca61a5c(5,puRam2011411c + 0x3a);
              puVar4 = puRam2011411c;
              if (puRam2011411c[0xb] == 0) {
                uVar7 = func_0x0c596ed8(&UNK_0c802a95,200,0);
                puVar4[0xb] = uVar7;
              }
              else {
                func_0x0c596470();
                func_0x0c596148(puRam2011411c[0xb]);
              }
            }
          }
          else {
            puVar4 = puRam2011411c;
            if (puRam2011411c[0x2a] != 0) {
              func_0x0c596ec8();
              puVar4 = puRam2011411c;
              puRam2011411c[0x2a] = 0;
            }
            iVar5 = 0;
            uVar12 = *(byte *)((int)puVar4 + 0xe3) + 1;
            uVar13 = uVar12 & 0xff;
            *(byte *)((int)puVar4 + *(byte *)((int)puVar4 + 0xe3) + 0xc3) = *pbVar9;
            *(char *)((int)puVar4 + 0xe3) = (char)uVar12;
            *(undefined1 *)((int)puVar4 + uVar13 + 0xc3) = 0;
            if (uVar13 == 0) {
              do {
                iVar5 = uVar13 + 0x1f;
                uVar13 = uVar13 + 1;
                func_0x0c596cf0(puVar4[iVar5],1);
                puVar4 = puRam2011411c;
              } while (uVar13 != 10);
            }
            else {
              do {
                while (iVar2 = iVar5 + 0x1f, (int)uVar13 <= iVar5) {
                  iVar5 = iVar5 + 1;
                  func_0x0c5964b8();
                  puVar4 = puRam2011411c;
                  if (iVar5 == 10) goto LAB_0c8025a2;
                }
                iVar5 = iVar5 + 1;
                func_0x0c596cf0(puVar4[iVar2],1);
                puVar4 = puRam2011411c;
              } while (iVar5 != 10);
            }
LAB_0c8025a2:
            func_0x0c596cf0(puRam2011411c[0x14],1);
            func_0x0c5964b8(puRam2011411c[0x13],1);
            func_0x0c5964b8(puRam2011411c[*(byte *)((int)puRam2011411c + 0xe3) + 0x14],1);
            func_0x0c5963e8(puRam2011411c[*(byte *)((int)puRam2011411c + 0xe3) + 0x14],
                            *(undefined4 *)(uVar6 * 4 + 0x2cdea7d8));
            puVar4 = puRam2011411c;
            if (*(char *)((int)puRam2011411c + 0xe3) == '\n') {
              FUN_0ca61a5c(5,puRam2011411c + 0x3a);
              puVar3 = puRam2011411c;
              if (puRam2011411c[0x29] == 0) {
                uVar7 = func_0x0c596ed8(0xc8008d1,200,0);
                puVar4 = puRam2011411c;
                puVar3[0x29] = uVar7;
              }
              else {
                func_0x0c596470();
                func_0x0c596148(puRam2011411c[0x29]);
                puVar4 = puRam2011411c;
              }
            }
            if (puVar4[0x2b] == 0) {
              uVar7 = func_0x0c596ed8(0xc801165,10000,0);
              puVar4[0x2b] = uVar7;
            }
            else {
              func_0x0c596470();
            }
          }
        }
      }
LAB_0c8025f6:
      return;
    }
    func_0x0c5966b0(0,&UNK_0c802fb1);
    func_0x0c595d30(0x2011405c);
    if (*pbVar9 == 0x30) {
      iRam2011405c = 10;
    }
    else {
      iRam2011405c = *pbVar9 - 0x30;
    }
    uRam2011408c = 0;
    uRam20114090 = 0x78;
  }
  uRam20114088 = 0xcf000000;
  uRam2011407c = 0x1c05e5c1;
  uRam2011406c = 0xc800275;
  puRam20114060 = &UNK_0c802fb1;
  uRam20114084 = uRam20114058;
  (*(code *)0x1c05e17d)();
  return;
}


