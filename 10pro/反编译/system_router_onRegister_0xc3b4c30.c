// system_router_onRegister @ 0xc3b4c30  (FUN_0c3a2658)

undefined4 system_router_onRegister(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  func_0x0c131664(0);
  iVar1 = func_0x0c36f574();
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  func_0x0c141fe0(1,&iStack_38);
  uVar2 = iVar1 - *(int *)(param_1 + 0x54);
  uVar3 = iStack_38 - *(int *)(param_1 + 0x58);
  if (uVar3 < uVar2) {
    uVar4 = uVar2 - uVar3;
  }
  else {
    if (uVar3 <= uVar2) {
      func_0x0c130d20(6,0x2cb79d40,0x2cb79bdc,uVar2,uVar3,0);
      return 0;
    }
    uVar4 = uVar3 - uVar2;
  }
  uVar5 = uVar4;
  func_0x0c130d20(6,0x2cb79d40,0x2cb79bdc,uVar2,uVar3,uVar4);
  if (uVar4 < 0x1e) {
    return 0;
  }
  func_0x0c130d20(4,0x2cb79d60,0x2cb79bdc);
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x0c130d20(6,0x2cb79d14,0x2cb79bdc,*(int *)(param_1 + 0x44),uVar3,uVar5);
    FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
    func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,4);
    *(undefined1 *)(param_1 + 0x40) = 0;
  }
  iVar1 = func_0x0c3b3a54();
  if (0 < iVar1) {
    func_0x0c4c8980(&iStack_38,0,0x20);
    uStack_34 = func_0x0c131664(0);
    iStack_38 = CONCAT22(iStack_38._2_2_,0x501);
    uStack_20 = *(undefined4 *)(param_1 + 0x20);
    uStack_30 = 0;
    uStack_28 = 0;
    func_0x0c2297a0(iVar1,&iStack_38,uRam2cd11338);
  }
  iVar1 = func_0x0c3b3a54();
  if (0 < iVar1) {
    func_0x0c4c8980(&iStack_38,0,0x20);
    uStack_34 = func_0x0c131664(0);
    uStack_20 = *(undefined4 *)(param_1 + 0x1c);
    uStack_30 = 0;
    uStack_28 = 0;
    iStack_38 = CONCAT22(iStack_38._2_2_,0x502);
    func_0x0c2297a0(iVar1,&iStack_38,uRam2cd11338);
  }
  return 1;
}


