//  @ 0xc003262  (thumb)

char FUN_0c003262(int param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar10;
  int aiStack_28 [4];
  
  uVar10 = CONCAT44(param_2,param_1);
  uVar5 = param_3;
  aiStack_28[0] = param_1;
  aiStack_28[1] = param_2;
  aiStack_28[2] = param_3;
  aiStack_28[3] = param_4;
  if (!in_CY || in_ZR) goto LAB_0c003282;
  func_0x0c00b0ac(0x10,0x2007fa28);
  uVar2 = 0x456;
  uVar5 = 0x2007fa3a;
  while( true ) {
    uVar10 = func_0x0c00b744(0x2007fb8b,uVar2);
LAB_0c003282:
    piVar3 = (int *)((ulonglong)uVar10 >> 0x20);
    if ((uVar5 == 0) || (*(char *)((int)uVar10 * 0x18 + 0x20081958) != '\0')) break;
    func_0x0c00b0ac(0x10,0x2007fa50);
    uVar2 = 0x458;
    uVar5 = 0x2007fa64;
  }
  if (piVar3 == (int *)0x0) {
    return '\x13';
  }
  piVar9 = piVar3 + 4;
  piVar7 = aiStack_28;
  do {
    iVar1 = *piVar3;
    iVar4 = piVar3[1];
    piVar3 = piVar3 + 2;
    *piVar7 = iVar1;
    piVar7[1] = iVar4;
    piVar7 = piVar7 + 2;
  } while (piVar3 != piVar9);
  func_0x0c0029fc(param_1);
  if (param_3 == 0) {
    func_0x0c002fbc(param_1);
    func_0x0c002c54(param_1,0);
    func_0x0c002cc4(param_1,8);
    func_0x0c002ca8(param_1,8);
    param_4 = param_3;
  }
  else if (((param_1 == 0) && (aiStack_28[3] << 0x1c < 0)) && (-1 < (int)(uRam20081968 << 0x1c))) {
    param_4 = 0;
  }
  else if (param_4 == 0) {
    aiStack_28[3] = aiStack_28[3] & 0xfffffffc;
    param_4 = param_3;
  }
  *(undefined1 *)(param_1 * 0x18 + 0x20081958) = 0;
  if (param_1 == 0) {
    uRam20081968 = 0;
  }
  *(undefined1 *)(param_1 * 0x18 + 0x2008196c) = 0x12;
  if (param_4 == 0) {
    *(undefined1 *)(param_1 + 0x200819a4) = 0;
  }
  if (param_1 == 0) {
    if (aiStack_28[3] << 0x1c < 0) {
      iVar1 = 1;
      aiStack_28[3] = aiStack_28[3] & 0xffffffef;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  func_0x0c003c24(param_1,iVar1,0);
  if (param_4 == 0) {
    func_0x0c002d9c(param_1,0);
    func_0x0c002f04(param_1);
    FUN_0c002fec(param_1,3);
    oneshot_register(param_1);
    if ((param_1 == 0) && (iVar1 == 0)) {
      func_0x0c003c24(0,1,0);
    }
    func_0x0c003c60(param_1);
    if (param_1 == 0) {
      func_0x0c0042b8(0,0x20081959);
      if (iVar1 == 0) {
        func_0x0c003c24(0,0,0);
      }
    }
    else {
      func_0x0c004290(1,0x20081971,3);
    }
    iVar8 = param_1 * 0x18;
    iVar4 = func_0x0c004614(param_1,iVar8 + 0x20081959,3);
    if (iVar4 == 0) {
      cVar6 = '\x03';
      goto LAB_0c003458;
    }
    func_0x0c003d38(param_1,iVar8 + 0x20081960);
    if (param_1 == 0) {
      uVar5 = 0x2000000;
    }
    else {
      uVar5 = 0x1000000;
    }
    if (uVar5 < *(uint *)(iVar8 + 0x20081960)) {
      func_0x0c0042ec(param_1);
    }
  }
  uVar2 = func_0x0c003224(aiStack_28[0]);
  FUN_0c002fec(param_1,uVar2);
  iVar4 = func_0x0c004508(param_1,aiStack_28);
  if (iVar4 != 0) {
    cVar6 = '\x04';
    goto LAB_0c003458;
  }
  if (aiStack_28[3] << 0x1f < 0) {
    if (param_4 != 0) {
      func_0x0c003dc4(param_1);
    }
    iVar4 = func_0x0c004358(param_1,0);
    if (iVar4 != 0) {
      cVar6 = '\x05';
      goto LAB_0c003458;
    }
    if (param_4 == 0) goto LAB_0c00340c;
    func_0x0c003e14(param_1);
  }
  else {
    func_0x0c004310(param_1,*param_5);
    if (param_4 == 0) {
LAB_0c00340c:
      func_0x0c004904(param_1,0);
    }
  }
  uVar5 = aiStack_28[2];
  if (103999999 < (uint)aiStack_28[1]) {
    uVar5 = aiStack_28[2] | 0x2000;
  }
  iVar4 = func_0x0c0040bc(param_1,uVar5);
  if (iVar4 == 0) {
    func_0x0c003d60(param_1,param_1 * 0x18 + 0x20081964);
    if (aiStack_28[3] << 0x1d < 0) {
      iVar4 = func_0x0c004358(param_1,2);
      if (iVar4 != 0) {
        cVar6 = '\a';
        goto LAB_0c003458;
      }
    }
    else if ((aiStack_28[3] << 0x1e < 0) && (iVar4 = func_0x0c004358(param_1,1), iVar4 != 0)) {
      cVar6 = '\x06';
      goto LAB_0c003458;
    }
    *(undefined1 *)(param_1 * 0x18 + 0x20081958) = 1;
    cVar6 = '\0';
    if (param_1 == 0) {
      uRam20081968 = aiStack_28[3];
    }
  }
  else {
    cVar6 = '\t';
  }
LAB_0c003458:
  FUN_0c002b04(param_1);
  if (cVar6 != '\0') {
    FUN_0c002fec(param_1,3);
    oneshot_register(param_1);
  }
  if ((param_1 == 0) && (iVar1 != 0)) {
    func_0x0c003c24(0,cVar6 == '\0',0,0);
  }
  *(char *)(param_1 * 0x18 + 0x2008196c) = cVar6;
  return cVar6;
}


