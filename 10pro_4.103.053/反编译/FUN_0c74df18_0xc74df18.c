// FUN_0c74df18 @ 0xc74df18  (thumb)

void FUN_0c74df18(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (puRam2010d248 == (undefined4 *)0x0) {
    return;
  }
  if (*(char *)((int)puRam2010d248 + 0x4a) == '\0') {
    return;
  }
  iVar1 = func_0x0c597408();
  func_0x0c5976f0(param_1);
  uVar2 = FUN_0c5f7a38();
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)puRam2010d248[6];
    UNRECOVERED_JUMPTABLE = (code *)*puVar4;
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    if (((puRam2010d248 == (undefined4 *)0x0) ||
        (((puRam2010d248[6] != 0 &&
          ((**(code **)(puRam2010d248[6] + 0x48))(), puRam2010d248 == (undefined4 *)0x0)) ||
         ((undefined4 *)puRam2010d248[9] == (undefined4 *)0x0)))) ||
       (iVar1 = func_0x0c596428(*(undefined4 *)puRam2010d248[9]), iVar1 == 0)) {
      FUN_0c74de60();
      uVar2 = FUN_0ca41974(0x2cc879e0);
      if (puRam2010d248 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda200,0x2cc8780c,0x2cc52434);
      }
      else {
        puVar4 = puRam2010d248;
        if (puRam2010d248[2] != 0) {
          FUN_0c72cf30(puRam2010d248 + 2);
          puVar4 = puRam2010d248;
          puRam2010d248[2] = 0;
        }
        uVar3 = FUN_0c5f91d0(*puVar4,puVar4[4]);
        puVar4[2] = uVar3;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_28 = FUN_0ca41974(0x2cc8727c);
        uStack_24 = 0xc74cee1;
        FUN_0c5f9294(puRam2010d248[2],0,0x2cc4cdd0,uVar2,0,&uStack_28,1);
        FUN_0c89e70c(puRam2010d248[2],1);
      }
      return;
    }
    puVar4 = (undefined4 *)puRam2010d248[6];
    UNRECOVERED_JUMPTABLE = (code *)puVar4[1];
  }
  uVar2 = func_0x0c596728(uVar2,1);
                    /* WARNING: Could not recover jumptable at 0x0c74df88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(puVar4,uVar2);
  return;
}


