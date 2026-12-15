// FUN_0c62f32c @ 0xc62f32c  (thumb)

void FUN_0c62f32c(undefined4 param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7bcc);
    return;
  }
  FUN_0c63210c();
  FUN_0c6314c0();
  FUN_0c6390d0();
  if (*pbRam201066dc != 10) {
    uVar2 = *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4);
    FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7bcc,uVar2);
    (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cdc))(param_1,0);
    while (pbRam201066dc != (byte *)0x0) {
      while( true ) {
        if (*(int *)(pbRam201066dc + 0xc) < 0) {
          FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8,0x2cdc7bfc,uVar2);
          goto LAB_0c62f3e4;
        }
        FUN_0c62ec24();
        pbVar1 = pbRam201066dc;
        iVar3 = *(int *)(pbRam201066dc + 0xc);
        *(int *)(pbRam201066dc + 0xc) = iVar3 + -1;
        uVar2 = *(undefined4 *)((uint)pbVar1[iVar3 * 8 + 0x10] * 0x10 + 0x2cdc7cd4);
        FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7bcc,uVar2);
        pcVar4 = *(code **)((uint)pbVar1[iVar3 * 8 + 0x10] * 0x10 + 0x2cdc7cdc);
        if (pcVar4 == (code *)0x0) break;
        (*pcVar4)(param_1,0);
        if (pbRam201066dc == (byte *)0x0) goto LAB_0c62f3f8;
      }
    }
LAB_0c62f3f8:
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7bfc,uVar2);
LAB_0c62f3e4:
    if (pbRam201066dc == (byte *)0x0) {
      pbRam201066dc = (byte *)0x0;
      return;
    }
  }
  func_0x0c596b38();
  pbRam201066dc = (byte *)0x0;
  return;
}


