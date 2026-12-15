// FUN_0c62f444 @ 0xc62f444  (thumb)

void FUN_0c62f444(undefined4 param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  byte *pbVar3;
  int iVar4;
  
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7bb4);
  }
  else {
    if (*pbRam201066dc != 7) {
      uVar1 = *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4);
      FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7bb4,uVar1);
      pcVar2 = *(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cdc);
      pbVar3 = pbRam201066dc;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,0);
        pbVar3 = pbRam201066dc;
      }
      do {
        pbRam201066dc = pbVar3;
        if (pbVar3 == (byte *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7bfc,uVar1);
LAB_0c62f4c0:
          func_0x0c5972e8(param_1);
          pbVar3 = pbRam201066dc;
          pbVar3[0] = 7;
          pbVar3[1] = 10;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          pbVar3[0xb] = 0;
          FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8,0x2cdc7bb4,0x2cc4f170,0);
                    /* WARNING: Could not recover jumptable at 0x0c62f500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))
                    (param_1,*(undefined4 *)(pbRam201066dc + 8));
          return;
        }
        do {
          if (*(int *)(pbVar3 + 0xc) < 0) {
            FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8,0x2cdc7bfc,uVar1);
            goto LAB_0c62f4c0;
          }
          FUN_0c62ec24();
          pbVar3 = pbRam201066dc;
          iVar4 = *(int *)(pbRam201066dc + 0xc);
          *(int *)(pbRam201066dc + 0xc) = iVar4 + -1;
        } while (*(int *)((uint)pbVar3[iVar4 * 8 + 0x10] * 0x10 + 0x2cdc7cdc) == 0);
        uVar1 = *(undefined4 *)((uint)pbVar3[iVar4 * 8 + 0x10] * 0x10 + 0x2cdc7cd4);
        FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7bb4,uVar1);
        (**(code **)((uint)pbVar3[iVar4 * 8 + 0x10] * 0x10 + 0x2cdc7cdc))(param_1,0);
        pbVar3 = pbRam201066dc;
      } while( true );
    }
    FUN_0ca4ef40(6,0,0x2cc4f150,0x2cc4e0d8,0x2cdc7bb4);
  }
  return;
}


