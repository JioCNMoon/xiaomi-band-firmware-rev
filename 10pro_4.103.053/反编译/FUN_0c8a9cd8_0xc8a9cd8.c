// FUN_0c8a9cd8 @ 0xc8a9cd8  (thumb)

void FUN_0c8a9cd8(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar5 = param_1;
  FUN_0ca4ef40(6,0,0x2ccc5064,0x2cc8ce00,0x2cdfb754,param_1);
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc5088,0x2cc8ce00,0x2cdfb754,uVar5);
    return;
  }
  iVar4 = FUN_0c86fa5c();
  pcVar1 = pcRam200eae94;
  if (iVar4 != 0) {
    FUN_0c86fb38(0x2cc8ce00);
    func_0x0c595e00(0x20116ed8,0,0x30);
    uRam20116edc = *param_2;
    uRam20116ee0 = param_2[1];
    uRam20116ee4 = param_2[2];
    uRam20116ee8 = param_2[3];
    uRam20116eec = param_2[4];
    uRam20116ef0 = param_2[5];
    uRam20116ef4 = param_2[6];
    uRam20116ef8 = param_2[7];
    uRam20116efc = param_2[8];
    uRam20116f00 = param_2[9];
    uRam20116f04 = param_2[10];
    uRam20116ed8 = param_1;
    uRam20116ed4 = FUN_0c8f7330(0x24,0xc8a8479,0);
    return;
  }
  param_2[5] = 0xc871e21;
  param_2[8] = 0xc871e51;
  *(undefined1 *)(param_2 + 2) = 7;
  (*pcVar1)(param_2);
  puVar2 = (undefined4 *)func_0x0c597308(0x200eb280);
  while (puVar2 != (undefined4 *)0x0) {
    while( true ) {
      puVar3 = (undefined4 *)func_0x0c597628(0x200eb280,puVar2);
      uVar5 = puVar2[0x69];
      uVar6 = *puVar2;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar6,uVar5);
      if ((int)puVar2[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar6,uVar5);
      }
      else {
        FUN_0c8fb608();
        puVar2[0x69] = 0xffffffff;
        *(byte *)(puVar2 + 0x6a) = *(byte *)(puVar2 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(puVar2);
      if ((int)((uint)*(byte *)((int)puVar2 + 0x39) << 0x1b) < 0) break;
      *(undefined2 *)(puVar2 + 0x68) = 6;
      if ((*(byte *)((int)puVar2 + 0x3a) & 2) == 0) {
        FUN_0c8a8174(puVar2);
      }
      else {
        FUN_0c8a8044();
      }
      puVar2 = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c8a8418;
    }
    FUN_0c8a7b18(puVar2);
    puVar2 = puVar3;
  }
LAB_0c8a8418:
  FUN_0c8abc58();
  if (pcRam20116ed0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c8a842c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam20116ed0)(3);
    return;
  }
  return;
}


