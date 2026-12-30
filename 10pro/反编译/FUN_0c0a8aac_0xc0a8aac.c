// FUN_0c0a8aac @ 0xc0a8aac  (thumb)

uint FUN_0c0a8aac(undefined4 param_1,int param_2,uint param_3,uint param_4,uint *param_5,
                 short *param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  uint uStack_40;
  uint auStack_2c [2];
  
  pcVar1 = pcRam2cce5c78;
  auStack_2c[0] = 0;
  uVar2 = (*pcRam2cce5c78)(param_2,0);
  uVar3 = FUN_0c0a88c0();
  if (uVar3 == 0x20) {
    uVar3 = FUN_0c0a8954(param_1,param_2,0,param_4,uVar2,param_3);
  }
  sVar7 = 0;
  do {
    if (1 < (uVar3 - 0x20 & 0xff)) {
LAB_0c0a8b4a:
      uVar5 = auStack_2c[0];
      uStack_40 = auStack_2c[0];
      sVar9 = sVar7;
      uVar6 = uVar3;
      if (param_4 <= auStack_2c[0]) goto LAB_0c0a8c7a;
      if (param_3 == 1) goto LAB_0c0a8c12;
      goto LAB_0c0a8b82;
    }
    uVar2 = (*pcVar1)(param_2,auStack_2c);
    uVar3 = FUN_0c0a88c0();
    sVar7 = sVar7 + 1;
    uVar5 = auStack_2c[0];
    if (uVar3 == 0x20) {
      uVar3 = FUN_0c0a8954(param_1,param_2,auStack_2c[0],param_4,uVar2,param_3);
      uVar5 = auStack_2c[0];
    }
    auStack_2c[0] = uVar5;
    if (uVar3 < 2) goto LAB_0c0a8b4a;
    uVar6 = param_3;
  } while ((uVar5 < param_4) &&
          ((0xd < *(byte *)(param_2 + uVar5) ||
           (-1 < (int)((0x2401U >> (uint)*(byte *)(param_2 + uVar5)) << 0x1f)))));
  goto LAB_0c0a8b1c;
LAB_0c0a8b82:
  do {
    uVar5 = auStack_2c[0];
    if ((*(byte *)(param_2 + auStack_2c[0]) < 0xe) &&
       (-1 < (-0x2402 >> (uint)*(byte *)(param_2 + auStack_2c[0])) << 0x1f)) break;
    uVar2 = (*pcVar1)(param_2,auStack_2c);
    uVar4 = FUN_0c0a88c0();
    sVar8 = sVar7 + 1;
    if (uVar4 == 0x20) {
      uVar4 = FUN_0c0a8954(param_1,param_2,auStack_2c[0],param_4,uVar2,param_3);
      if (uVar4 == 0x21) goto LAB_0c0a8b76;
      if (uVar4 < 2) goto LAB_0c0a8b6c;
      if (uVar4 != 0x20) goto LAB_0c0a8b76;
    }
    else {
      if ((uVar4 != 0x21) && (uVar4 < 2)) {
LAB_0c0a8b6c:
        if (uVar4 != uVar3) break;
      }
LAB_0c0a8b76:
      uStack_40 = auStack_2c[0];
      sVar9 = sVar8;
    }
    uVar5 = auStack_2c[0];
    sVar7 = sVar8;
  } while (auStack_2c[0] < param_4);
  goto LAB_0c0a8c7a;
LAB_0c0a8c12:
  do {
    uVar5 = auStack_2c[0];
    if ((*(byte *)(param_2 + auStack_2c[0]) < 0xe) &&
       (-1 < (-0x2402 >> (uint)*(byte *)(param_2 + auStack_2c[0])) << 0x1f)) break;
    uVar2 = (*pcVar1)(param_2,auStack_2c);
    uVar4 = FUN_0c0a88c0();
    sVar8 = sVar7 + 1;
    if (uVar4 == 0x20) {
      uVar4 = FUN_0c0a8954(param_1,param_2,auStack_2c[0],param_4,uVar2,1);
      if (uVar4 == 0x21) goto LAB_0c0a8c44;
      if (uVar4 < 2) goto LAB_0c0a8bfc;
      if (uVar4 != 0x20) goto LAB_0c0a8c04;
    }
    else {
      if (uVar4 == 0x21) {
LAB_0c0a8c44:
        if (uVar3 == 1) goto LAB_0c0a8b1c;
      }
      else if (uVar4 < 2) {
LAB_0c0a8bfc:
        if (uVar4 != uVar3) break;
      }
LAB_0c0a8c04:
      uStack_40 = auStack_2c[0];
      sVar9 = sVar8;
    }
    uVar5 = auStack_2c[0];
    sVar7 = sVar8;
  } while (auStack_2c[0] < param_4);
LAB_0c0a8c7a:
  if (uVar3 != param_3) {
    uVar5 = uStack_40;
    sVar7 = sVar9;
  }
LAB_0c0a8b1c:
  *param_5 = uVar5;
  *param_6 = sVar7;
  return uVar6;
}


