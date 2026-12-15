// FUN_0c5c4380 @ 0xc5c4380  (thumb)

void FUN_0c5c4380(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puStack_28;
  int *piStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  int iStack_4;
  
  if (param_1[8] != 0) {
    FUN_0c561020(param_1 + 1);
    param_1[8] = 0;
    param_1[5] = param_1[5] | 4;
  }
  if (*(code **)(*param_1 + 0x14) == (code *)0xc5c41a1) {
    if (((param_1[4] ^ param_1[5]) & 7U) != 0) {
      FUN_0ca4ef40(6,0,0x2cc3a4f0,0x2cc3a494,param_1[4],param_1[5]);
      uVar2 = param_1[5];
      uStack_20 = ~uVar2 & 7;
      if (((param_1[4] ^ uVar2) & 7) != 0) {
        param_1[4] = uVar2;
        piStack_24 = param_1;
        if (uStack_20 == 0) {
          puStack_28 = &UNK_0c5c467d;
          FUN_0c560f54(param_1 + 1,0x2cd93e0c,&puStack_28,0x19,400000,0);
          return;
        }
        puStack_28 = &UNK_0c5c467d;
        uStack_20 = 0;
        FUN_0c560f8c(param_1 + 1,0x2cd93e0c,&puStack_28,0x19,0);
        *(undefined1 *)(param_1 + 10) = 0;
        puStack_28 = (undefined *)0x0;
        piStack_24 = (int *)0x0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0ca61a5c(2,&puStack_28);
        param_1[9] = (int)puStack_28;
        *(undefined1 *)param_1[6] = 0;
        iStack_4 = 0x2cc3a494;
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          piStack_24 = &iStack_4;
          FUN_0c9fbb04(6,0,0x2cc3a508,&piStack_24);
        }
        return;
      }
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5c4408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))(param_1);
  return;
}


