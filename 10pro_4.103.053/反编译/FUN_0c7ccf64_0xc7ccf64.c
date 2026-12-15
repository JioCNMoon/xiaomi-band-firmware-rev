// FUN_0c7ccf64 @ 0xc7ccf64  (thumb)

void FUN_0c7ccf64(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  
  if ((pbRam201120e4 != (byte *)0x0) && (*(int *)(pbRam201120e4 + 4) != 0)) {
    iVar3 = FUN_0c778674(*(undefined4 *)(pbRam201120e4 + 0xc));
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9fdb8,0x2cc9a444,0x2cde65c8);
    }
    else {
      if (pbRam201120e4[1] == 0) {
        bVar4 = *pbRam201120e4 + 1;
      }
      else {
        bVar4 = *pbRam201120e4 + 6;
      }
      func_0x0c595c20(*(undefined4 *)(pbRam201120e4 + 4),
                      *(undefined4 *)(pbRam201120e4 + (bVar4 + 4) * 4));
      pbVar2 = pbRam201120e4;
      bVar1 = *pbRam201120e4;
      iVar3 = *(int *)(pbRam201120e4 + 8);
      pbRam201120e4[0x60] = bVar4;
      *pbVar2 = bVar1 ^ 1;
      if (iVar3 != 0) {
        iVar3 = *(int *)(pbVar2 + 100);
                    /* WARNING: Could not recover jumptable at 0x0c7ccfb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar3 + 0x18))(iVar3,(uint)bVar4);
        return;
      }
    }
  }
  return;
}


