// FUN_0c0052d6 @ 0xc0052d6  (thumb)

undefined4 FUN_0c0052d6(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  bool in_ZR;
  bool in_CY;
  int iVar13;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (!in_CY || in_ZR) {
    iVar13 = param_1;
    uStack_2c = param_2;
    uStack_28 = param_3;
    iVar1 = FUN_0c0043d8();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar8 = 0;
    if (iVar1 == 1) {
      uVar12 = 4;
    }
    else {
      uVar12 = 0xb;
    }
    uVar9 = 0;
    uVar10 = 0;
    do {
      FUN_0c004250(param_1);
      FUN_0c00528c(param_1,uVar10);
      if (param_2 == 0) {
        pbVar11 = *(byte **)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50);
        FUN_0c004da0(param_1,0x9f,&uStack_2c,3);
        if (((uStack_2c & 0xff) == (uint)*pbVar11) && (uStack_2c._1_1_ == pbVar11[1])) {
          uVar4 = (uint)pbVar11[2];
          uVar6 = uStack_2c >> 0x10 & 0xff;
LAB_0c005350:
          if (uVar6 == uVar4) goto LAB_0c0053da;
        }
LAB_0c00535a:
        if (uVar9 != 0) goto LAB_0c00535e;
      }
      else {
        if (param_2 != 1) goto LAB_0c0053bc;
        if (param_1 == 0) {
          FwIuH(0);
          uVar4 = 0xbe57ec1c;
          uVar6 = uRam280c0000;
          goto LAB_0c005350;
        }
        FUN_0c028c48(0x12,0x2009dd04,0x200a2a1a,param_1,iVar13);
        uVar3 = 0x734;
        uVar2 = 0x200a29fa;
        while( true ) {
          func_0x0c02933c(uVar2,uVar3,0x2009fe31);
LAB_0c0053bc:
          if (param_1 == 0) break;
          FUN_0c028c48(0x12,0x2009dd04,0x200a29d9,param_1);
          uVar3 = 0x77d;
          uVar2 = 0x200a29b8;
        }
        FwIuH(0);
        iVar7 = 0;
        piVar5 = (int *)0x200a2988;
        do {
          if (*(int *)(iVar7 + 0x28dc4090) != *piVar5) goto LAB_0c00535a;
          iVar7 = iVar7 + 4;
          piVar5 = piVar5 + 1;
        } while (iVar7 != 0x30);
LAB_0c0053da:
        if (uVar9 == 0) {
          uVar8 = uVar10;
        }
        uVar9 = uVar9 + 1;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar12);
    if (uVar9 != 0) {
LAB_0c00535e:
      if (uVar9 == 2) {
        if (iVar1 == 1) {
          if (uVar8 < 2) {
            uVar8 = 1;
            uVar9 = 0;
          }
        }
        else {
          if (iVar1 == 2) {
            uVar12 = *(byte *)(param_1 + 0x200b1066) + 3;
          }
          else {
            uVar12 = 5;
          }
          if ((uVar8 <= uVar12) && (uVar12 < uVar8 + 2)) {
            uVar9 = 0;
            uVar8 = uVar12;
          }
        }
      }
      FUN_0c00528c(param_1,uVar8 + (uVar9 >> 1));
      return 0;
    }
  }
  return 1;
}


