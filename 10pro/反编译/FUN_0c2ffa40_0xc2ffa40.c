// FUN_0c2ffa40 @ 0xc2ffa40  (thumb)

undefined4 FUN_0c2ffa40(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  short sVar5;
  short asStack_2c [4];
  
  if (cRam20104704 == '\0') {
    return 2;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 7;
  }
  FUN_0c129b1c(0x20104708);
  sVar5 = 0x100;
  do {
    asStack_2c[0] = sVar5;
    iVar2 = FUN_0c2e935c(uRam20104724,&UNK_0c3bf2f1,asStack_2c);
    sVar4 = sVar5 + 0x100;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x34);
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = Failed(&UNK_0c3bf589);
        puVar3[0xc] = iVar2;
        uVar1 = uRam20104724;
        if (iVar2 != 0) {
          *(short *)(puVar3 + 1) = sVar5;
          puVar3[0xb] = param_3;
          FUN_0c2e9268(uVar1,puVar3);
          FUN_0c144f08(0x20104708);
          FUN_0c129aac(asStack_2c);
          FUN_0c129af4(asStack_2c,2);
          FUN_0c144db4(puVar3 + 2,asStack_2c);
          puVar3[9] = param_2;
          puVar3[10] = 0x20104704;
          *puVar3 = param_1;
          *param_2 = puVar3;
          return 0;
        }
        aod_alarm_cb(puVar3);
      }
      goto LAB_0c2ffb0c;
    }
    sVar5 = sVar4;
  } while (sVar4 != -0x100);
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb565cc);
  }
LAB_0c2ffb0c:
  FUN_0c144f08(0x20104708);
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb565f0);
  }
  return 3;
}


