// FUN_0c8fc490 @ 0xc8fc490  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8fc490(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  char cVar7;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  FUN_0c8fbb10();
  iVar5 = *(int *)(param_1 + 0x268);
  iVar3 = *(int *)(param_1 + 0x26c);
  if (iVar5 == iVar3) {
    FUN_0c9089b4(1,0x2cca7538,0x2cca750c);
  }
  else {
    puVar6 = *(uint **)(param_2 + 4);
    if ((int)*puVar6 < 0) {
      FUN_0c9089b4(2,0x2cca7538,0x2cca7548);
      return;
    }
    iVar1 = func_0x0ca00a48(puVar6[1],0x2cb4d558);
    uVar4 = iVar3 - iVar5;
    cVar7 = (int)(uVar4 + 0xc0000004) < 0;
    puStack_2c = (undefined4 *)0x0;
    puStack_28 = (undefined4 *)0x0;
    if (0x3ffffffc < uVar4) {
      heapcheck();
      if (cVar7 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      return;
    }
    iVar3 = ((int)uVar4 >> 2) * 0x10;
    puVar2 = (undefined4 *)FUN_0c689664(iVar3);
    puStack_2c = puVar2;
    do {
      if (puStack_2c != (undefined4 *)0x0) {
        *puStack_2c = 0;
        puStack_2c[1] = 0;
        puStack_2c[2] = 0;
        puStack_2c[3] = 0;
      }
      puStack_2c = puStack_2c + 4;
    } while (puStack_2c != puVar2 + ((int)uVar4 >> 2) * 4);
    puStack_30 = puVar2;
    puStack_28 = puStack_2c;
    FUN_0c8fc3c8(param_1,&puStack_30);
    uVar4 = *puVar6;
    *(uint *)(param_1 + 0x284) = uVar4;
    if ((uint)(iVar3 >> 4) <= uVar4) {
      FUN_0c9089b4(2,0x2cca7538,0x2cca7564);
      uVar4 = (iVar3 >> 4) - 1;
      *(uint *)(param_1 + 0x284) = uVar4;
    }
    if ((*(byte *)(param_1 + 0x274) & 0xfd) == 0) {
      func_0x0ca00a70(*(undefined4 *)(param_1 + 0x14),puVar2[uVar4 * 4 + 1],iVar1 == 0);
    }
    else {
      func_0x0ca00948(*(undefined4 *)(param_1 + 0x14),puVar2[uVar4 * 4]);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0c688864(puVar2,iVar3);
    }
  }
  return;
}


