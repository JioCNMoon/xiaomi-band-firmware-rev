// FUN_0c8fc59c @ 0xc8fc59c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fc59c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  FUN_0c8fbb10();
  uVar3 = *(int *)(param_1 + 0x26c) - *(int *)(param_1 + 0x268);
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)0x0;
  if (uVar3 == 0) {
    FUN_0c8fc3c8(param_1,&puStack_30);
  }
  else {
    if (0x3ffffffc < uVar3) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar5 = ((int)uVar3 >> 2) * 0x10;
    puVar1 = (undefined4 *)FUN_0c689664(iVar5);
    puStack_2c = puVar1;
    do {
      if (puStack_2c != (undefined4 *)0x0) {
        *puStack_2c = 0;
        puStack_2c[1] = 0;
        puStack_2c[2] = 0;
        puStack_2c[3] = 0;
      }
      puStack_2c = puStack_2c + 4;
    } while (puStack_2c != puVar1 + ((int)uVar3 >> 2) * 4);
    uVar3 = 0;
    puStack_30 = puVar1;
    puStack_28 = puStack_2c;
    FUN_0c8fc3c8(param_1,&puStack_30);
    puVar4 = puVar1;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x268) + uVar3 * 4);
      uVar3 = uVar3 + 1;
      FUN_0c8f8a6c(iVar2,iVar2 + 0x228,puVar4);
      puVar4 = puVar4 + 4;
    } while (uVar3 < (uint)(iVar5 >> 4));
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0c688864(puVar1,iVar5);
      return;
    }
  }
  return;
}


