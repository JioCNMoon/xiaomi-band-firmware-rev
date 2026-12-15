// FUN_0c0ee010 @ 0xc0ee010  (thumb)

undefined4 FUN_0c0ee010(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  
  if (param_2 == 0) {
    FUN_0c0ee2b0(0,0x200a41a3,0x200b86f4,param_1,param_1,0,param_3);
    func_0x0c0eec3c(0x200b86de,0x40b,0x200a5e71);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c0ee350();
  uVar2 = (uint)bRam200b95e6;
  if (9 < uVar2) {
    FUN_0c0ee2b0(0,0x200a41c7,0x200b86f4,param_1,param_2,uVar2,param_3);
    func_0x0c0eec3c(0x200b86de,0x414,0x200a5e71);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  piVar4 = (int *)0x200b95b4;
  for (iVar1 = 0; iVar1 < (int)uVar2; iVar1 = iVar1 + 1) {
    if (*piVar4 == param_2) {
      FUN_0c0ee2b0(0,0x200a41fb,0x200b86f4,param_1,param_2,*(undefined1 *)(iVar1 + 0x200b95dc),
                   param_3);
      func_0x0c0eec3c(0x200b86de,0x41b,0x200a5e71);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    piVar4 = piVar4 + 1;
  }
  if (uVar2 == 0) {
    *(char *)(iVar1 + 0x200b95dc) = (char)param_1;
    *(int *)(iVar1 * 4 + 0x200b95b4) = param_2;
  }
  else {
    puVar5 = (undefined4 *)(uVar2 * 4 + 0x200b95b4);
    pbVar6 = (byte *)(uVar2 + 0x200b95dc);
    do {
      uVar3 = uVar2 - 1;
      if (param_1 < pbVar6[-1]) break;
      *pbVar6 = pbVar6[-1];
      *puVar5 = puVar5[-1];
      uVar2 = uVar3;
      puVar5 = puVar5 + -1;
      pbVar6 = pbVar6 + -1;
    } while (uVar3 != 0);
    *(char *)(uVar2 + 0x200b95dc) = (char)param_1;
    *(int *)(uVar2 * 4 + 0x200b95b4) = param_2;
  }
  bRam200b95e6 = bRam200b95e6 + 1;
  FUN_0c0ee35e();
  return 0;
}


