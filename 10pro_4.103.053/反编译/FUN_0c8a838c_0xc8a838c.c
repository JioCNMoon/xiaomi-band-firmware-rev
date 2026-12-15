// FUN_0c8a838c @ 0xc8a838c  (thumb)

void FUN_0c8a838c(undefined2 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c597308(0x200eb280);
  while (puVar1 != (undefined4 *)0x0) {
    while( true ) {
      puVar2 = (undefined4 *)func_0x0c597628(0x200eb280,puVar1);
      uVar3 = puVar1[0x69];
      uVar4 = *puVar1;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar4,uVar3);
      if ((int)puVar1[0x69] < 0) {
        FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar4,uVar3);
      }
      else {
        FUN_0c8fb608();
        puVar1[0x69] = 0xffffffff;
        *(byte *)(puVar1 + 0x6a) = *(byte *)(puVar1 + 0x6a) & 0xfd;
      }
      FUN_0c8a6c44(puVar1);
      if ((int)((uint)*(byte *)((int)puVar1 + 0x39) << 0x1b) < 0) break;
      *(undefined2 *)(puVar1 + 0x68) = param_1;
      if ((*(byte *)((int)puVar1 + 0x3a) & 2) == 0) {
        FUN_0c8a8174(puVar1);
      }
      else {
        FUN_0c8a8044();
      }
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c8a8418;
    }
    FUN_0c8a7b18(puVar1);
    puVar1 = puVar2;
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


