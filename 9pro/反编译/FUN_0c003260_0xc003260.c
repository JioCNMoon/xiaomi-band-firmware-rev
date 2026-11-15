//  @ 0xc003260  (thumb)

char FUN_0c003260(uint param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  undefined8 uVar11;
  uint auStack_28 [4];
  
  uVar11 = CONCAT44(param_2,param_1);
  uVar5 = param_3;
  auStack_28[0] = param_1;
  auStack_28[1] = param_2;
  auStack_28[2] = param_3;
  auStack_28[3] = param_4;
  if (param_1 < 2) goto LAB_0c003282;
  func_0x0c00b0ac(0x10,0x2007fa28);
  uVar2 = 0x456;
  uVar5 = 0x2007fa3a;
  while( true ) {
    uVar11 = func_0x0c00b744(0x2007fb8b,uVar2);
LAB_0c003282:
    puVar3 = (uint *)((ulonglong)uVar11 >> 0x20);
    if ((uVar5 == 0) || (*(char *)((int)uVar11 * 0x18 + 0x20081958) != '\0')) break;
    func_0x0c00b0ac(0x10,0x2007fa50);
    uVar2 = 0x458;
    uVar5 = 0x2007fa64;
  }
  if (puVar3 == (uint *)0x0) {
    return '\x13';
  }
  puVar10 = puVar3 + 4;
  puVar8 = auStack_28;
  do {
    uVar5 = *puVar3;
    uVar4 = puVar3[1];
    puVar3 = puVar3 + 2;
    *puVar8 = uVar5;
    puVar8[1] = uVar4;
    puVar8 = puVar8 + 2;
  } while (puVar3 != puVar10);
  func_0x0c0029fc(param_1);
  if (param_3 == 0) {
    func_0x0c002fbc(param_1);
    func_0x0c002c54(param_1,0);
    func_0x0c002cc4(param_1,8);
    func_0x0c002ca8(param_1,8);
    param_4 = param_3;
  }
  else if (((param_1 == 0) && ((int)(auStack_28[3] << 0x1c) < 0)) &&
          (-1 < (int)(uRam20081968 << 0x1c))) {
    param_4 = 0;
  }
  else if (param_4 == 0) {
    auStack_28[3] = auStack_28[3] & 0xfffffffc;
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
    if ((int)(auStack_28[3] << 0x1c) < 0) {
      iVar7 = 1;
      auStack_28[3] = auStack_28[3] & 0xffffffef;
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    iVar7 = 0;
  }
  func_0x0c003c24(param_1,iVar7,0);
  if (param_4 == 0) {
    func_0x0c002d9c(param_1,0);
    func_0x0c002f04(param_1);
    FUN_0c002fec(param_1,3);
    oneshot_register(param_1);
    if ((param_1 == 0) && (iVar7 == 0)) {
      func_0x0c003c24(0,1,0);
    }
    func_0x0c003c60(param_1);
    if (param_1 == 0) {
      func_0x0c0042b8(0,0x20081959);
      if (iVar7 == 0) {
        func_0x0c003c24(0,0,0);
      }
    }
    else {
      func_0x0c004290(1,0x20081971,3);
    }
    iVar9 = param_1 * 0x18;
    iVar1 = func_0x0c004614(param_1,iVar9 + 0x20081959,3);
    if (iVar1 == 0) {
      cVar6 = '\x03';
      goto LAB_0c003458;
    }
    func_0x0c003d38(param_1,iVar9 + 0x20081960);
    if (param_1 == 0) {
      uVar5 = 0x2000000;
    }
    else {
      uVar5 = 0x1000000;
    }
    if (uVar5 < *(uint *)(iVar9 + 0x20081960)) {
      func_0x0c0042ec(param_1);
    }
  }
  uVar2 = func_0x0c003224(auStack_28[0]);
  FUN_0c002fec(param_1,uVar2);
  iVar1 = func_0x0c004508(param_1,auStack_28);
  if (iVar1 != 0) {
    cVar6 = '\x04';
    goto LAB_0c003458;
  }
  if ((int)(auStack_28[3] << 0x1f) < 0) {
    if (param_4 != 0) {
      func_0x0c003dc4(param_1);
    }
    iVar1 = func_0x0c004358(param_1,0);
    if (iVar1 != 0) {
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
  uVar5 = auStack_28[2];
  if (103999999 < auStack_28[1]) {
    uVar5 = auStack_28[2] | 0x2000;
  }
  iVar1 = func_0x0c0040bc(param_1,uVar5);
  if (iVar1 == 0) {
    func_0x0c003d60(param_1,param_1 * 0x18 + 0x20081964);
    if ((int)(auStack_28[3] << 0x1d) < 0) {
      iVar1 = func_0x0c004358(param_1,2);
      if (iVar1 != 0) {
        cVar6 = '\a';
        goto LAB_0c003458;
      }
    }
    else if (((int)(auStack_28[3] << 0x1e) < 0) && (iVar1 = func_0x0c004358(param_1,1), iVar1 != 0))
    {
      cVar6 = '\x06';
      goto LAB_0c003458;
    }
    *(undefined1 *)(param_1 * 0x18 + 0x20081958) = 1;
    cVar6 = '\0';
    if (param_1 == 0) {
      uRam20081968 = auStack_28[3];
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
  if ((param_1 == 0) && (iVar7 != 0)) {
    func_0x0c003c24(0,cVar6 == '\0',0,0);
  }
  *(char *)(param_1 * 0x18 + 0x2008196c) = cVar6;
  return cVar6;
}


