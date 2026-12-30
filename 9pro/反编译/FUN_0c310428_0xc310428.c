// FUN_0c310428 @ 0xc310428  (thumb)

byte * FUN_0c310428(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  
  if (*param_1 == 1) {
    cVar6 = '\0';
LAB_0c31043a:
    if (param_1[1] - 1 < 2) {
      bVar7 = cVar6 + 7;
    }
    else {
      bVar7 = cVar6 + 1;
    }
  }
  else {
    if (*param_1 == 2) {
      cVar6 = '\x01';
      goto LAB_0c31043a;
    }
    bVar7 = 0;
  }
  pbVar2 = (byte *)FUN_0c071170(bVar7 + 2);
  bVar1 = *param_1;
  pbVar2[1] = bVar7;
  *pbVar2 = bVar1;
  if (1 < *param_1 - 1) {
    return pbVar2;
  }
  bVar7 = param_1[1];
  pbVar3 = pbVar2 + 3;
  pbVar2[2] = bVar7;
  if (bVar7 == 1) {
    func_0x0c4349f0(pbVar3,param_1 + 2,3,1,param_4);
    uVar5 = 3;
    pbVar4 = param_1 + 5;
    pbVar3 = pbVar2 + 6;
  }
  else {
    if (bVar7 != 2) goto LAB_0c31046c;
    uVar5 = 6;
    pbVar4 = param_1 + 2;
  }
  func_0x0c4349f0(pbVar3,pbVar4,uVar5);
  pbVar3 = pbVar2 + 9;
LAB_0c31046c:
  if (*param_1 == 2) {
    *pbVar3 = param_1[8];
  }
  return pbVar2;
}


