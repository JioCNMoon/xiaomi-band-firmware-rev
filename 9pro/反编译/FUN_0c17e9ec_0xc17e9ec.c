//  @ 0xc17e9ec  (thumb)

void FUN_0c17e9ec(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r1_01;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c14c1a0(param_1,param_2,*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84));
  iVar4 = param_1 + 0xa0;
  uVar1 = extraout_r1;
  iVar3 = *(int *)(param_1 + 0xa4);
  iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + 4);
  while (iVar4 != iVar3) {
    puVar7 = (undefined4 *)(iVar3 + 0x10);
    for (iVar6 = 0; iVar6 < *(int *)(iVar3 + 0x10); iVar6 = iVar6 + 1) {
      func_0x0c14c1a0(param_1,uVar1,puVar7[2],puVar7[3]);
      uVar1 = extraout_r1_00;
      puVar7 = puVar7 + 2;
    }
    func_0x0c14ad54(param_1,iVar3);
    uVar1 = extraout_r1_01;
    iVar3 = iVar5;
    iVar5 = *(int *)(iVar5 + 4);
  }
  *(int *)(param_1 + 0xa0) = iVar4;
  *(int *)(param_1 + 0xa4) = iVar4;
  func_0x0c14ca24(param_1);
  iVar5 = param_1 + 0x50;
  for (iVar3 = *(int *)(param_1 + 0x54); iVar5 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
    *(byte *)(iVar3 + -4) = *(byte *)(iVar3 + -4) & 0xf;
  }
  func_0x0c14c9a4(param_1);
  bVar2 = false;
  for (iVar3 = *(int *)(param_1 + 0x54); iVar5 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
    if (*(int *)(iVar3 + -8) != 0) {
      if (!bVar2) {
        func_0x0c06a09c(0x2c65def8);
        func_0x0c44ccd8();
      }
      func_0x0c156ac8(param_1,iVar3 + -8);
      bVar2 = true;
    }
  }
  iVar3 = 0;
  for (iVar4 = *(int *)(param_1 + 0x54); iVar5 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
    if (*(int *)(iVar4 + -8) == 0) {
      iVar3 = iVar3 + 1;
    }
  }
  if (iVar3 != 0) {
    func_0x0c06a09c(0x2c65df07);
  }
  iVar3 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x40) <= iVar3) break;
    if (*(int *)(*(int *)(param_1 + 0x44) + iVar3 * 0x18) != 0) {
      func_0x0c14aeac(param_1,*(undefined4 *)(*(int *)(param_1 + 0x44) + iVar3 * 0x18 + 4));
    }
    iVar3 = iVar3 + 1;
  }
  func_0x0c14ad54(param_1);
  iVar3 = iRam200bdc38;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= iVar3) break;
    if (-1 < (*(int **)(param_1 + 0x38))[iVar3] << 0x1f) {
      func_0x0c14ad54(param_1);
    }
    iVar3 = iVar3 + 1;
  }
  func_0x0c14ad54(param_1,**(int **)(param_1 + 0x38) + -4);
  func_0x0c14ad54(param_1,*(undefined4 *)(param_1 + 0x38));
  func_0x0c14ad54(param_1,*(undefined4 *)(param_1 + 0x34));
  func_0x0c14ad54(param_1,*(undefined4 *)(param_1 + 0xd4));
  uStack_30 = *(undefined4 *)(param_1 + 0x10);
  uStack_2c = *(undefined4 *)(param_1 + 0x14);
  uStack_28 = *(undefined4 *)(param_1 + 0x18);
  uStack_24 = *(undefined4 *)(param_1 + 0x1c);
  (**(code **)(param_1 + 4))(&uStack_30,param_1);
  return;
}


