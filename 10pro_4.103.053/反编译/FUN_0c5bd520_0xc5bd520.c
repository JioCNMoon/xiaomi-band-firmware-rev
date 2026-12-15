// FUN_0c5bd520 @ 0xc5bd520  (thumb)

undefined1 * FUN_0c5bd520(undefined1 *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(ulonglong *)(param_1 + 0x18) = (ulonglong)*(uint *)(param_2 + 0xc) * 1000000;
  uVar2 = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar3 = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  if (*(char *)(param_2 + 0x20) == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
  }
  uVar7 = 0;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(char *)(param_2 + 0x40) != '\0') {
    uVar7 = *(undefined4 *)(param_2 + 0x44);
  }
  *(undefined4 *)(param_1 + 0x34) = uVar7;
  if (*(char *)(param_2 + 0x48) == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x4c);
  }
  uVar7 = 0;
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (*(char *)(param_2 + 0x30) != '\0') {
    uVar7 = *(undefined4 *)(param_2 + 0x34);
  }
  *(undefined4 *)(param_1 + 0x48) = uVar7;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  cVar1 = *(char *)(param_2 + 8);
  if (cVar1 == '\0') {
    uVar6 = 2;
  }
  else if (cVar1 == '\x01') {
    uVar6 = 4;
  }
  else if (cVar1 == '\x02') {
    uVar6 = 5;
  }
  else {
    uVar6 = 0;
  }
  uVar8 = param_1[1];
  param_1[0x58] = uVar6;
  param_1[0x59] = uVar8;
  uVar4 = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  uVar4 = FUN_0ca9d9fc(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  *(undefined4 *)(param_1 + 0x60) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  uVar7 = *(undefined4 *)(param_2 + 0x1c);
  iVar5 = FUN_0ca9d918(uVar4,uVar7,0,0xc0568000);
  if ((iVar5 != 0) && (iVar5 = FUN_0ca9d904(uVar4,uVar7,0,0x40568000), iVar5 != 0)) {
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    uVar7 = *(undefined4 *)(param_2 + 0x14);
    iVar5 = FUN_0ca9d918(uVar4,uVar7,0,0xc0668000);
    if ((iVar5 != 0) && (iVar5 = FUN_0ca9d904(uVar4,uVar7,0,0x40668000), iVar5 != 0)) {
      param_1[0x20] = 1;
      func_0x0c595e30(param_1 + 0xc0,param_1 + 0x18,0x50);
      param_1[0xb8] = *(undefined1 *)(param_2 + 0x20);
      goto LAB_0c5bd62a;
    }
  }
  param_1[0x20] = 0;
  uVar9 = FUN_0ca9d35c(uVar3);
  uVar10 = FUN_0ca9d35c(uVar2);
  FUN_0ca4ef40(4,0,0x2cc392ec,0x2cc39260,*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x10),
               *(undefined4 *)(param_2 + 0x14),uVar10,uVar9);
  uVar8 = param_1[1];
LAB_0c5bd62a:
  *param_1 = uVar8;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,&uStack_38);
  *(undefined4 *)(param_1 + 4) = uStack_38;
  return param_1;
}


