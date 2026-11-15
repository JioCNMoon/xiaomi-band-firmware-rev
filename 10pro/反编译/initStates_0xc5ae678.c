// initStates @ 0xc5ae678  (FUN_0c3a2658)

/* WARNING: Type propagation algorithm not settling */

void initStates(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar5 = *(byte *)((int)param_1 + 0x19);
  switch(bVar5) {
  case 2:
    func_0x0c9af660(uRam2011ff14);
    func_0x0c4c93a8();
    uVar2 = func_0x0c4c8a08();
    uStack_20 = uStack_20 & 0xff000000;
    func_0x0c4c8cb8(uVar2,uStack_20);
    bVar5 = *(byte *)((int)param_1 + 0x19);
    break;
  case 3:
    func_0x0c45bb70(4,0);
    bVar5 = *(byte *)((int)param_1 + 0x19);
    break;
  case 4:
    func_0x0c5aa288();
    bVar5 = *(byte *)((int)param_1 + 0x19);
  default:
    break;
  case 5:
    if (param_1[0x21] == 0) goto LAB_0c5ae718;
    func_0x0c9e5108();
    bVar5 = *(byte *)((int)param_1 + 0x19);
    param_1[0x21] = 0;
  }
  if (bVar5 < 5) {
    func_0x0c4c7ba8(param_1[0x20]);
    uVar2 = func_0x0c63d910();
    func_0x0c130d20(6,0x2cbe85f8,0x2cbe6f9c,0x2cd3e9d4,uVar2);
    iVar3 = func_0x0c63d910();
    if (iVar3 == 4) {
      func_0x0c130d20(6,0x2cbe864c,0x2cbe6f9c,0x2cd3e9d4,uVar2);
    }
    iVar3 = func_0x0c63d958();
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 6) = 4;
      *(undefined1 *)(param_1 + 8) = 3;
      func_0x0c4c9490(*param_1,0x2cbe868c);
      func_0x0c4c9490(param_1[1],0x2cbe869c);
      func_0x0c4c9490(param_1[3],0x2cbe86b0);
      func_0x0c4c8960(param_1[2],1);
      func_0x0c4c8960(param_1[4],1);
      func_0x0c4c91b0(param_1[5],1);
      func_0x0c5ae4fc(param_1);
      return;
    }
    iVar3 = func_0x0c63d910();
    if (iVar3 == 5) {
      func_0x0c130d20(6,0x2cbe86cc,0x2cbe6f9c,0x2cd3e9d4);
      *(char *)((int)param_1 + 0x19) = *(char *)((int)param_1 + 0x19) + '\x01';
    }
    func_0x0c4c82c0(param_1[0x20]);
    func_0x0c4c8d60(param_1[1],0x2cbe8708,
                    *(undefined4 *)((uint)*(byte *)((int)param_1 + 0x19) * 0xc + 0x2cd3ea28));
    func_0x0c4c8d60(param_1[2],0x2cbe871c,*(byte *)((int)param_1 + 0x19) - 1,
                    *(undefined1 *)((int)param_1 + 0x1a));
    uVar4 = (uint)*(byte *)((int)param_1 + 0x19);
    switch(uVar4) {
    case 1:
      func_0x0c9b3290(0x2cbe872c);
      uVar4 = (uint)*(byte *)((int)param_1 + 0x19);
      break;
    case 2:
      func_0x0c9b323c(0x2cbe8740,0x10);
      uRam2011ff14 = func_0x0c9af6bc();
      func_0x0c9af660(0xff);
      func_0x0c4c93a8();
      uVar2 = func_0x0c4c8a08();
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
      func_0x0c4c8cb8(uVar2,uStack_1c,0);
      uVar4 = (uint)*(byte *)((int)param_1 + 0x19);
      break;
    case 3:
      func_0x0c9b3290(0x2cbe8750);
      func_0x0c45bb70(1,0);
      uVar4 = (uint)*(byte *)((int)param_1 + 0x19);
      break;
    case 4:
      func_0x0c9b3290(0x2cbe8764);
      uStack_1c = 0x2cbe7398;
      uStack_18 = 0x2cbe7404;
      uStack_14 = 0;
      func_0x0c5aa220(&uStack_1c);
      uVar4 = (uint)*(byte *)((int)param_1 + 0x19);
      break;
    case 5:
      func_0x0c9b3290(0x2cbe8774);
      uVar2 = func_0x0c9e5078(0x2ccf2ecc,0,&UNK_0c66e4f1,param_1);
      uVar4 = (uint)*(byte *)((int)param_1 + 0x19);
      param_1[0x21] = uVar2;
    }
    param_1[7] = (uint)*(ushort *)(uVar4 * 0xc + 0x2cd3ea2c);
    func_0x0c5ae5f4();
    func_0x0c4c8be8(param_1[0x1e],param_1[7] * 1000);
    func_0x0c4c80f0(param_1[0x1e]);
    func_0x0c4c82c0(param_1[0x1e]);
    return;
  }
LAB_0c5ae718:
  *(undefined1 *)(param_1 + 6) = 3;
  if (*(ushort *)((int)param_1 + 0x22) != 0) {
    uVar4 = 0;
    iVar3 = param_1[9];
    do {
      pcVar1 = (char *)(iVar3 + 0xc);
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x10;
      if (*pcVar1 == '\0') {
        uVar6 = 3;
        goto LAB_0c5ae738;
      }
    } while (uVar4 != *(ushort *)((int)param_1 + 0x22));
  }
  uVar6 = 2;
LAB_0c5ae738:
  *(undefined1 *)(param_1 + 8) = uVar6;
  func_0x0c4c9490(*param_1,0x2cbe85a8);
  func_0x0c4c9490(param_1[1],0x2cbe85bc);
  func_0x0c4c9490(param_1[3],0x2cbe85d8);
  func_0x0c4c8960(param_1[2],1);
  func_0x0c4c8960(param_1[5],1);
  func_0x0c4c91b0(param_1[4],1);
  func_0x0c5ae4fc(param_1);
  return;
}


