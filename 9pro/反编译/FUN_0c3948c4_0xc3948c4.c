//  @ 0xc3948c4  (thumb)

undefined4 FUN_0c3948c4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  byte *pbStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  undefined4 *puStack_54;
  undefined4 uStack_48;
  undefined *puStack_44;
  int *piStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_48 = param_4;
  iVar2 = func_0x0c37e178(param_1 + 0x36,&uStack_48);
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    pbStack_68 = (byte *)0x0;
    iStack_64 = 0;
    uStack_60 = 0;
    uVar3 = func_0x0c434888(param_2);
    func_0x0c0781a8(&uStack_48,param_2,uVar3);
    FUN_0c394774(&uStack_48,&pbStack_68);
    func_0x0c0761d8(&uStack_48);
    if ((iStack_64 - (int)pbStack_68 >> 2) * -0x55555555 - 1U < 4) {
      iVar7 = *param_1;
      if ((int)((uint)*pbStack_68 << 0x1f) < 0) {
        pbVar4 = *(byte **)(pbStack_68 + 8);
      }
      else {
        pbVar4 = pbStack_68 + 1;
      }
      uVar3 = func_0x0c065b16(pbVar4);
      sVar1 = func_0x0c38e5d0(iVar7,uVar3);
      iVar8 = (int)sVar1;
      iVar7 = func_0x0c418618(*(undefined4 *)(*param_1 + 0x14));
      if (iVar8 != iVar7) {
        func_0x0c468fc0(&uStack_48);
        iStack_3c = iVar2 + 0x18;
        puStack_44 = &UNK_0c40c6e1;
        piStack_40 = param_1;
        uStack_48 = func_0x0c468e40(*(undefined1 *)(iVar2 + 0x18));
        uStack_28 = 1;
        uStack_30 = *(undefined4 *)(iVar2 + 0x10);
        uStack_2c = *(undefined4 *)(iVar2 + 0x14);
        puVar6 = (undefined4 *)param_1[0x3f];
        iStack_38 = iVar7;
        iStack_34 = iVar8;
        if (puVar6 == (undefined4 *)param_1[0x40]) {
          iVar2 = param_1[0x3e];
          iVar7 = ((int)puVar6 - iVar2 >> 3) * -0x33333333;
          uVar9 = CONCAT44(0x6666666,iVar7 + 1U);
          if (0x6666666 < iVar7 + 1U) {
            uVar9 = func_0x0c064b80();
          }
          uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
          if (((uint)((int)puVar6 - iVar2) < 0x7fffffd1) &&
             (uVar5 = iVar7 << 1, (uint)(iVar7 << 1) < (uint)uVar9)) {
            uVar5 = (uint)uVar9;
          }
          func_0x0c470e98(auStack_5c,uVar5);
          if (puStack_54 != (undefined4 *)0x0) {
            *puStack_54 = uStack_48;
            puStack_54[1] = puStack_44;
            puStack_54[2] = piStack_40;
            puStack_54[3] = iStack_3c;
            puStack_54[4] = iStack_38;
            puStack_54[5] = iStack_34;
            puStack_54[6] = uStack_30;
            puStack_54[7] = uStack_2c;
            puStack_54[8] = uStack_28;
            puStack_54[9] = uStack_24;
          }
          puStack_54 = puStack_54 + 10;
          func_0x0c187582(param_1 + 0x3e,auStack_5c);
          func_0x0c468dfa(auStack_5c);
        }
        else {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = uStack_48;
            puVar6[1] = puStack_44;
            puVar6[2] = piStack_40;
            puVar6[3] = iStack_3c;
            puVar6[4] = iVar7;
            puVar6[5] = iVar8;
            puVar6[6] = uStack_30;
            puVar6[7] = uStack_2c;
            puVar6[8] = 1;
            puVar6[9] = uStack_24;
          }
          param_1[0x3f] = (int)(puVar6 + 10);
        }
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    func_0x0c1812d2(&pbStack_68);
  }
  return uVar3;
}


