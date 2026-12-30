// FUN_0c6f5074 @ 0xc6f5074  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c6f5074(int param_1,ushort param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 auStack_200 [16];
  undefined1 auStack_1c0 [188];
  int aiStack_104 [5];
  undefined2 uStack_f0;
  undefined4 auStack_ec [17];
  undefined1 auStack_a8 [124];
  int iStack_2c;
  int iStack_28;
  ushort uStack_24;
  ushort uStack_22;
  int iStack_20;
  ushort uStack_1a;
  
  FUN_0c6f2da4(0x2cd8d63c,0x2cd8d634,0x2cd8d40e,0x2cd8d894,0x94);
  uStack_1a = 0;
  uStack_22 = 0;
  uStack_24 = 0;
  auStack_ec[0x10] = 0;
  func_0x0c4c8980(auStack_a8,0,0x7c);
  iStack_28 = 0;
  auStack_ec[0] = 0;
  func_0x0c4c8980(auStack_ec + 1,0,0x3c);
  for (iStack_20 = 0; iStack_20 < (int)(uint)param_2; iStack_20 = iStack_20 + 1) {
    if (*(char *)(iStack_20 + param_1) == '&') {
      uStack_1a = (ushort)iStack_20;
    }
  }
  if (uStack_1a == 0) {
    iStack_28 = 0x18;
  }
  else {
    uStack_22 = uStack_1a;
    uStack_24 = (ushort)((int)(((uint)param_2 - (uint)uStack_1a) + -1) / 2);
    if ((uStack_1a == 0x80) && (0xf < uStack_24)) {
      FUN_0c6f2672(param_1,auStack_ec,0x80);
      FUN_0c6f2672(param_1 + uStack_1a + 1,auStack_ec + 0x10,(uint)uStack_24 << 1);
      FUN_0c6f2da4(0x2cd8d658,0x2cd8d634,0x2cd8d40e,0x2cd8d894,0xa9,uStack_22);
      aiStack_104[1] = 0;
      aiStack_104[2] = 0;
      aiStack_104[3] = 0;
      aiStack_104[4] = 0;
      uStack_f0 = 0;
      aiStack_104[0] = 0x12;
      iStack_28 = alarm_cb(aiStack_104 + 1,aiStack_104);
      if (iStack_28 == 0) {
        uStack_204 = 0;
        func_0x0c4c8980(auStack_200,0,0xfc);
        iStack_2c = 0;
        FUN_0c6e9db8(&uStack_204,aiStack_104[0] + (uint)uStack_24 + 0x40);
        iVar5 = (int)auStack_200 + iStack_2c;
        iStack_2c = iStack_2c + 4;
        FUN_0c6e9db8(iVar5,0x40);
        puVar7 = (undefined4 *)((int)auStack_200 + iStack_2c);
        puVar6 = auStack_ec;
        do {
          uVar1 = puVar6[1];
          uVar2 = puVar6[2];
          uVar3 = puVar6[3];
          *puVar7 = *puVar6;
          puVar7[1] = uVar1;
          puVar7[2] = uVar2;
          puVar7[3] = uVar3;
          puVar6 = puVar6 + 4;
          puVar7 = puVar7 + 4;
        } while (puVar6 != auStack_ec + 0x10);
        puVar4 = auStack_1c0 + iStack_2c;
        iStack_2c = iStack_2c + 0x44;
        FUN_0c6e9db8(puVar4,uStack_24);
        func_0x0c4c8db0((int)auStack_200 + iStack_2c,auStack_ec + 0x10,uStack_24);
        iVar5 = iStack_2c + (uint)uStack_24;
        iStack_2c = iVar5 + 4;
        FUN_0c6e9db8((int)auStack_200 + iVar5,aiStack_104[0]);
        func_0x0c4c8db0((int)auStack_200 + iStack_2c,aiStack_104 + 1,aiStack_104[0]);
        iStack_2c = iStack_2c + aiStack_104[0] + 4;
        uStack_208 = 0;
        uStack_20c = 4;
        iStack_28 = FUN_0c6f5878(7,&uStack_204,iStack_2c,&uStack_208,&uStack_20c);
        if (iStack_28 == 0) {
          iStack_28 = 0;
        }
        else {
          FUN_0c6f2da4(0x2cd8d684,0x2cd8d41c,0x2cd8d40e,0x2cd8d894,0xc1,0x2cd8d6e8);
        }
      }
      else {
        FUN_0c6f2da4(0x2cd8d684,0x2cd8d41c,0x2cd8d40e,0x2cd8d894,0xac,0x2cd8d6ac);
      }
    }
    else {
      iStack_28 = 0x18;
    }
  }
  return iStack_28;
}


