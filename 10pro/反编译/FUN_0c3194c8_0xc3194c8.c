// FUN_0c3194c8 @ 0xc3194c8  (FUN_0c3a2658)

undefined4 FUN_0c3194c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  int aiStack_1c [2];
  
  iVar1 = gatts_unlock_read_request_callback();
  iVar5 = param_1 + 0x150;
  if (iVar1 < 0) {
    func_0x0c12abe0(iVar5);
  }
  iVar1 = func_0x0c135784(iVar5,0);
  if (iVar1 == 0) {
    aiStack_1c[0] = iVar1;
    iVar1 = func_0x0c313440(iVar5,aiStack_1c);
    if (iVar1 < 1) {
      func_0x0c130d20(3,0x2cb5e94c,0x2cd014ac,0x29e,iVar5);
      func_0x0c138ff8(aiStack_1c[0]);
    }
    *(int *)(param_1 + 0x1850) = aiStack_1c[0];
    iVar1 = aiStack_1c[0];
    if (aiStack_1c[0] != 0) goto LAB_0c319502;
  }
  else {
    func_0x0c130d20(4,0x2cb5e934,0x2cd014ac,0x297,iVar5);
    *(undefined4 *)(param_1 + 0x1850) = 0;
  }
  puVar3 = (undefined8 *)func_0x0c1390bc(0x30);
  *(undefined8 **)(param_1 + 0x1850) = puVar3;
  if (puVar3 == (undefined8 *)0x0) {
    func_0x0c130d20(3,0x2cb5e974,0x2cd014c8,0x2b7);
    return 0xfffffff4;
  }
  uVar6 = func_0x0c131664(0);
  *puVar3 = uVar6;
  iVar1 = Zb(param_1);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb5e9ac,0x2cd014c8,700);
    func_0x0c138ff8(*(undefined4 *)(param_1 + 0x1850));
    return 0xfffffff7;
  }
  iVar1 = *(int *)(param_1 + 0x1850);
LAB_0c319502:
  uVar2 = *(undefined4 *)(iVar1 + 0x20);
  uVar4 = *(undefined4 *)(iVar1 + 0x24);
  uVar6 = *(undefined8 *)(iVar1 + 0x18);
  func_0x0c130d20(6,0x2cb5e9d0,0x2cd014c8,0x2c1,uVar6,uVar2,uVar4);
  iVar1 = func_0x0c1390bc(0x10f);
  *(int *)(param_1 + 0x1858) = iVar1;
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb5e9f8,0x2cd014c8,0x2c6,uVar6,uVar2,uVar4);
    func_0x0c138ff8(*(undefined4 *)(param_1 + 0x1850));
    return 0xfffffff4;
  }
  return 0;
}


