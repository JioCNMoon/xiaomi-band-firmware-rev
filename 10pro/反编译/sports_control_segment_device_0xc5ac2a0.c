// sports_control_segment_device @ 0xc5ac2a0  (FUN_0c3a2658)

void sports_control_segment_device(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  puVar1 = (undefined4 *)func_0x0c4c8310();
  iVar2 = func_0x0c4c81c0(puVar1[7],1);
  if (iVar2 == 0) {
    handle_tv_wear_pb();
    uVar3 = func_0x0c4c8928(param_1);
    iStack_20 = iVar2;
    iStack_1c = iVar2;
    func_0x0c4c7b50(uVar3,&iStack_20);
    iVar7 = puVar1[8];
    iVar5 = puVar1[9];
    iVar8 = iVar7 + 0x80;
    iVar6 = iVar5 + 0x80;
    iVar2 = iStack_20;
    iVar9 = iStack_1c;
    func_0x0c130d20(6,0x2cbe7ab8,0x2cbe6f9c,0x2cd3e660,puVar1[10],iVar7,iVar8,iVar5,iVar6,iStack_20,
                    iStack_1c);
    iVar4 = puVar1[10];
    if (iVar4 == 5) {
      func_0x0c4c8960(puVar1[6],1);
      func_0x0c4c8960(puVar1[7],1);
      func_0x0c4c91b0(*puVar1,1);
      func_0x0c4c91b0(puVar1[1],1);
      func_0x0c4c91b0(puVar1[4],1);
      func_0x0c4c91b0(puVar1[5],1);
      iVar4 = puVar1[10];
    }
    if (iVar4 < 5) {
      if (((int)puVar1[8] < iStack_20) && (iStack_20 <= puVar1[8] + 0x7f)) {
        if (((int)puVar1[9] < iStack_1c) && (iStack_1c <= puVar1[9] + 0x7f)) {
          func_0x0c4c8960(puVar1[7],1);
          iVar4 = puVar1[10];
          puVar1[10] = iVar4 + 1;
          func_0x0c130d20(6,0x2cbe7b28,0x2cbe6f9c,0x2cd3e660,iVar4 + 1,iVar7,iVar8,iVar5,iVar6,iVar2
                          ,iVar9);
          func_0x0c9b29e4(*(undefined4 *)(puVar1[10] * 8 + 0x2cd3e6c0));
          uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,*(undefined1 *)(puVar1[10] * 8 + 0x2cd3e6c6)
                                       ),*(undefined2 *)(puVar1[10] * 8 + 0x2cd3e6c4));
          func_0x0c4c8cb8(puVar1[6],uStack_24,0);
          func_0x0c4c80f0(puVar1[0xb]);
          func_0x0c4c82c0(puVar1[0xb]);
        }
      }
    }
    return;
  }
  func_0x0c130d20(6,0x2cbe7a88,0x2cbe6f9c,0x2cd3e660);
  return;
}


