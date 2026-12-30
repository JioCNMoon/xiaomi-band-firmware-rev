// FUN_0c497ccc @ 0xc497ccc  (thumb)

uint FUN_0c497ccc(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  
  pbVar1 = pbRam200e293c;
  if (pbRam200e293c == (byte *)0x0) {
    return 0;
  }
  if ((pbRam200e293c < (byte *)0x200eb050) || ((byte *)0x200eb168 < pbRam200e293c)) {
    return 2;
  }
  uVar2 = func_0x0c4349d0();
  uVar10 = (uint)*pbVar1;
  if (uVar10 == 1) {
    uVar10 = 0;
    goto LAB_0c4b2166;
  }
  if (uVar10 == 2) {
    if (pbRam200eb180 == pbVar1) {
      uVar10 = func_0x0c434938();
      if (uVar10 <= *(uint *)(pbRam200eb180 + 8)) goto LAB_0c4b2080;
      if (uVar10 == 1) goto LAB_0c4b2080;
      func_0x0c434630(0x12,0x2c7ad644,uVar10);
      uVar5 = 0x1d6;
      uVar7 = 0x2c7ad5c9;
    }
    else {
      if (pbRam200eb180 != (byte *)0x0) {
        pbVar11 = pbRam200eb180;
        pbVar6 = *(byte **)(pbRam200eb180 + 4);
        do {
          pbVar4 = pbVar11;
          if (pbVar6 == (byte *)0x0) goto LAB_0c4b2110;
          bVar12 = pbVar6 != pbVar1;
          pbVar8 = *(byte **)(pbVar6 + 4);
          pbVar11 = pbVar6;
          pbVar6 = pbVar8;
        } while (bVar12);
        *(byte **)(pbVar4 + 4) = pbVar8;
        pbVar11 = pbRam200eb180;
        if (pbVar8 != (byte *)0x0) {
          *(int *)(pbVar8 + 8) = *(int *)(pbVar8 + 8) + *(int *)(pbVar1 + 8);
          pbVar11 = pbRam200eb180;
        }
        goto LAB_0c4b20da;
      }
LAB_0c4b2110:
      func_0x0c434630(0x12,0x2c7ad6c8,pbVar1);
      uVar5 = 0x207;
      uVar7 = 0x2c7ad707;
    }
LAB_0c4b207a:
    while( true ) {
      FUN_0c064b8a(0x2c7ad759,uVar5,uVar7);
LAB_0c4b2080:
      func_0x0c4348b0();
      pbVar11 = *(byte **)(pbRam200eb180 + 4);
      if (pbVar11 == (byte *)0x0) goto LAB_0c4b20da;
      if (uVar10 != 0) {
        *(uint *)(pbVar11 + 8) = *(int *)(pbVar11 + 8) + uVar10;
        goto LAB_0c4b20d0;
      }
      uVar3 = func_0x0c434968();
      uVar9 = *(uint *)(pbRam200eb180 + 8);
      if (uVar9 <= uVar3 + 1) break;
      func_0x0c434630(0x12,0x2c7ad66d,uVar3);
      uVar5 = 0x1de;
      uVar7 = 0x2c7ad69a;
    }
    uVar10 = 0;
    pbVar6 = pbVar11;
    if (uVar9 < uVar3) {
      uVar10 = uVar3 - uVar9;
    }
    do {
      uVar3 = *(uint *)(pbVar6 + 8);
      if (uVar10 < uVar3) {
        *(uint *)(pbVar6 + 8) = uVar3 - uVar10;
        break;
      }
      pbVar6[8] = 0;
      pbVar6[9] = 0;
      pbVar6[10] = 0;
      pbVar6[0xb] = 0;
      pbVar4 = pbVar6 + 4;
      uVar10 = uVar10 - uVar3;
      pbVar6 = *(byte **)pbVar4;
    } while (*(byte **)pbVar4 != (byte *)0x0);
LAB_0c4b20d0:
    func_0x0c4346d8(*(undefined4 *)(pbVar11 + 8));
  }
  else {
    if (uVar10 != 3) {
      if (uVar10 != 4) {
        uVar10 = 3;
      }
      goto LAB_0c4b2166;
    }
    if (pbRam200eb184 == pbVar1) {
      pbRam200eb184 = *(byte **)(pbVar1 + 4);
      pbVar11 = pbRam200eb180;
    }
    else {
      if (pbRam200eb184 == (byte *)0x0) {
LAB_0c4b214e:
        func_0x0c434630(0x12,0x2c7ad71b,pbVar1);
        uVar5 = 0x21d;
        uVar7 = 0x2c7ad707;
        goto LAB_0c4b207a;
      }
      pbVar11 = pbRam200eb184;
      pbVar6 = *(byte **)(pbRam200eb184 + 4);
      do {
        pbVar4 = pbVar11;
        if (pbVar6 == (byte *)0x0) goto LAB_0c4b214e;
        bVar12 = pbVar6 != pbVar1;
        pbVar8 = pbVar6 + 4;
        pbVar11 = pbVar6;
        pbVar6 = *(byte **)pbVar8;
      } while (bVar12);
      *(byte **)(pbVar4 + 4) = *(byte **)pbVar8;
      pbVar11 = pbRam200eb180;
    }
  }
LAB_0c4b20da:
  pbRam200eb180 = pbVar11;
  uVar10 = 0;
  *pbVar1 = 1;
  pbVar1[4] = 0;
  pbVar1[5] = 0;
  pbVar1[6] = 0;
  pbVar1[7] = 0;
LAB_0c4b2166:
  func_0x0c4347c8(uVar2);
  return uVar10;
}


