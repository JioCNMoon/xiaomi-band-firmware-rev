// FUN_0c4b2024 @ 0xc4b2024  (thumb)

uint FUN_0c4b2024(byte *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  
  if ((param_1 < (byte *)0x200eb050) || ((byte *)0x200eb168 < param_1)) {
    return 2;
  }
  uVar1 = func_0x0c4349d0();
  uVar9 = (uint)*param_1;
  if (uVar9 == 1) {
    uVar9 = 0;
    goto LAB_0c4b2166;
  }
  if (uVar9 == 2) {
    if (pbRam200eb180 == param_1) {
      uVar9 = func_0x0c434938();
      if (uVar9 <= *(uint *)(pbRam200eb180 + 8)) goto LAB_0c4b2080;
      if (uVar9 == 1) goto LAB_0c4b2080;
      func_0x0c434630(0x12,0x2c7ad644,uVar9);
      uVar4 = 0x1d6;
      uVar6 = 0x2c7ad5c9;
    }
    else {
      if (pbRam200eb180 != (byte *)0x0) {
        pbVar10 = pbRam200eb180;
        pbVar5 = *(byte **)(pbRam200eb180 + 4);
        do {
          pbVar3 = pbVar10;
          if (pbVar5 == (byte *)0x0) goto LAB_0c4b2110;
          bVar11 = pbVar5 != param_1;
          pbVar7 = *(byte **)(pbVar5 + 4);
          pbVar10 = pbVar5;
          pbVar5 = pbVar7;
        } while (bVar11);
        *(byte **)(pbVar3 + 4) = pbVar7;
        pbVar10 = pbRam200eb180;
        if (pbVar7 != (byte *)0x0) {
          *(int *)(pbVar7 + 8) = *(int *)(pbVar7 + 8) + *(int *)(param_1 + 8);
          pbVar10 = pbRam200eb180;
        }
        goto LAB_0c4b20da;
      }
LAB_0c4b2110:
      func_0x0c434630(0x12,0x2c7ad6c8,param_1);
      uVar4 = 0x207;
      uVar6 = 0x2c7ad707;
    }
LAB_0c4b207a:
    while( true ) {
      FUN_0c064b8a(0x2c7ad759,uVar4,uVar6);
LAB_0c4b2080:
      func_0x0c4348b0();
      pbVar10 = *(byte **)(pbRam200eb180 + 4);
      if (pbVar10 == (byte *)0x0) goto LAB_0c4b20da;
      if (uVar9 != 0) {
        *(uint *)(pbVar10 + 8) = *(int *)(pbVar10 + 8) + uVar9;
        goto LAB_0c4b20d0;
      }
      uVar2 = func_0x0c434968();
      uVar8 = *(uint *)(pbRam200eb180 + 8);
      if (uVar8 <= uVar2 + 1) break;
      func_0x0c434630(0x12,0x2c7ad66d,uVar2);
      uVar4 = 0x1de;
      uVar6 = 0x2c7ad69a;
    }
    uVar9 = 0;
    pbVar5 = pbVar10;
    if (uVar8 < uVar2) {
      uVar9 = uVar2 - uVar8;
    }
    do {
      uVar2 = *(uint *)(pbVar5 + 8);
      if (uVar9 < uVar2) {
        *(uint *)(pbVar5 + 8) = uVar2 - uVar9;
        break;
      }
      pbVar5[8] = 0;
      pbVar5[9] = 0;
      pbVar5[10] = 0;
      pbVar5[0xb] = 0;
      pbVar3 = pbVar5 + 4;
      uVar9 = uVar9 - uVar2;
      pbVar5 = *(byte **)pbVar3;
    } while (*(byte **)pbVar3 != (byte *)0x0);
LAB_0c4b20d0:
    func_0x0c4346d8(*(undefined4 *)(pbVar10 + 8));
  }
  else {
    if (uVar9 != 3) {
      if (uVar9 != 4) {
        uVar9 = 3;
      }
      goto LAB_0c4b2166;
    }
    if (pbRam200eb184 == param_1) {
      pbRam200eb184 = *(byte **)(param_1 + 4);
      pbVar10 = pbRam200eb180;
    }
    else {
      if (pbRam200eb184 == (byte *)0x0) {
LAB_0c4b214e:
        func_0x0c434630(0x12,0x2c7ad71b,param_1);
        uVar4 = 0x21d;
        uVar6 = 0x2c7ad707;
        goto LAB_0c4b207a;
      }
      pbVar10 = pbRam200eb184;
      pbVar5 = *(byte **)(pbRam200eb184 + 4);
      do {
        pbVar3 = pbVar10;
        if (pbVar5 == (byte *)0x0) goto LAB_0c4b214e;
        bVar11 = pbVar5 != param_1;
        pbVar7 = pbVar5 + 4;
        pbVar10 = pbVar5;
        pbVar5 = *(byte **)pbVar7;
      } while (bVar11);
      *(byte **)(pbVar3 + 4) = *(byte **)pbVar7;
      pbVar10 = pbRam200eb180;
    }
  }
LAB_0c4b20da:
  pbRam200eb180 = pbVar10;
  uVar9 = 0;
  *param_1 = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
LAB_0c4b2166:
  func_0x0c4347c8(uVar1);
  return uVar9;
}


