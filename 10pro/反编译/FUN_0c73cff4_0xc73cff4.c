// FUN_0c73cff4 @ 0xc73cff4  (thumb)

void FUN_0c73cff4(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  
  bVar1 = *param_2;
  bVar4 = param_2[1];
  bVar7 = param_1[1];
  if ((((bVar1 < 0x11) && (*param_1 <= bVar1)) && ((bVar7 & 8) <= (bVar4 & 8))) &&
     (((bVar7 & 1) <= (bVar4 & 1) && ((bVar7 & 2) <= (bVar4 & 2))))) {
    *param_1 = bVar1;
    func_0x0c4c8db0(param_1 + 4,param_2 + 4,bVar1,bVar4,param_4);
    bVar7 = bVar7 | param_2[1] & 0xb;
    param_1[1] = bVar7;
    bVar4 = param_2[1];
  }
  if ((bVar7 & 0x80) <= (bVar4 & 0x80)) {
    uVar6 = *(undefined4 *)(param_2 + 0x2a);
    uVar5 = *(undefined4 *)(param_2 + 0x22);
    uVar3 = *(undefined4 *)(param_2 + 0x26);
    bVar7 = bVar7 | 0x80;
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
    *(undefined4 *)(param_1 + 0x22) = uVar5;
    *(undefined4 *)(param_1 + 0x26) = uVar3;
    *(undefined4 *)(param_1 + 0x2a) = uVar6;
    param_1[1] = bVar7;
    bVar4 = param_2[1];
  }
  if ((bVar7 & 0x20) <= (bVar4 & 0x20)) {
    uVar6 = *(undefined4 *)(param_2 + 0x3a);
    uVar5 = *(undefined4 *)(param_2 + 0x32);
    uVar3 = *(undefined4 *)(param_2 + 0x36);
    bVar7 = bVar7 | 0x20;
    *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)(param_2 + 0x2e);
    *(undefined4 *)(param_1 + 0x32) = uVar5;
    *(undefined4 *)(param_1 + 0x36) = uVar3;
    *(undefined4 *)(param_1 + 0x3a) = uVar6;
    param_1[1] = bVar7;
    bVar4 = param_2[1];
  }
  if ((bVar7 & 0x10) <= (bVar4 & 0x10)) {
    bVar7 = bVar7 | 0x10;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
    param_1[1] = bVar7;
    bVar4 = param_2[1];
  }
  bVar7 = bVar7 | bVar4 & 0x44;
  param_1[1] = bVar7;
  if (((bVar7 & param_2[1] & 1) == 0) && (iVar2 = FUN_0c73f5c4(param_2 + 0x14,0,10), iVar2 == 0)) {
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
    uVar5 = *(undefined4 *)(param_2 + 0x1a);
    *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x16);
    *(undefined4 *)(param_1 + 0x1a) = uVar5;
    return;
  }
  return;
}


