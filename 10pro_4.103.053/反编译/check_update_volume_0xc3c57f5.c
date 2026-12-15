// check_update_volume @ 0xc3c57f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_update_volume(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 auStack_b0 [5];
  undefined4 auStack_9c [19];
  undefined4 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_34;
  
  iVar1 = func_0x0c3a094c(param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)func_0x0ca57fd4(8);
    func_0x0c3a103c(param_2);
    uVar3 = func_0x0c3a0e60();
    *puVar2 = uVar3;
    pcVar4 = (char *)func_0x0c3a0a20(param_2);
    puVar2[1] = pcVar4;
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      func_0x0c3c5000(3,_DAT_0c3c58cc,_DAT_0c3c58c8,0x58);
      puVar2[1] = _DAT_0c3c58d0;
    }
    puVar7 = _DAT_0c3c58d4;
    func_0x0c3a0974(param_2,puVar2);
    uVar3 = _DAT_0c3c58e0;
    auStack_b0[0] = *puVar7;
    auStack_b0[1] = puVar7[1];
    auStack_b0[2] = puVar7[2];
    auStack_b0[3] = puVar7[3];
    uVar6 = puVar2[1];
    auStack_b0[4] = puVar7[4];
    puVar2 = auStack_b0;
    while( true ) {
      puVar7 = puVar2 + 1;
      uVar5 = func_0x0c3b71d4(uVar6,*puVar2,uVar3);
      uStack_34 = 6;
      uStack_44 = 1;
      uStack_50 = uVar5;
      func_0x0c3c5024(uVar5,auStack_9c);
      func_0x0ca57f88(uVar5);
      if (puVar7 == auStack_9c) break;
      puVar2 = puVar7;
      if (puVar7 == auStack_b0 + 4) {
        uVar3 = func_0x0c3b71d4(_DAT_0c3c58e0,_DAT_0c3c58dc,_DAT_0c3c58d8);
        uStack_34 = 6;
        uStack_44 = 1;
        uStack_50 = uVar3;
        func_0x0c3c5024(uVar3,auStack_9c);
        func_0x0ca57f88(uVar3);
        return;
      }
    }
  }
  return;
}


