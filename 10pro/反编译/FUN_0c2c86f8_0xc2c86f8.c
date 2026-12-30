// FUN_0c2c86f8 @ 0xc2c86f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c86f8(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uStack_28;
  uint auStack_24 [2];
  
  if (-1 < *(int *)(param_1 + 0xa0) << 0x1f) {
    long_page(param_1,0x2cb4fd60);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(int *)(param_1 + 0xa0) << 0x1d < 0) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4fd50);
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x11 < 0)) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4eae4);
    return;
  }
  if (param_3 < 4) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb605d8);
    return;
  }
  pbVar3 = *(byte **)(param_1 + 0x2d0);
  uVar4 = param_3 + 1;
  if (pbVar3 != (byte *)0x0) {
    if (uVar4 <= *(uint *)(param_1 + 0x2d4)) goto LAB_0c2c8734;
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    *(undefined4 *)(param_1 + 0x2d4) = 0;
    FUN_0c2bea8c(param_1,pbVar3);
  }
  pbVar3 = (byte *)FUN_0c2be940(param_1,uVar4);
  if (pbVar3 == (byte *)0x0) {
    FUN_0c2be6bc(param_1,0x2cb4f760);
    FUN_0c2c6f60(param_1,param_3);
    return;
  }
  func_0x0c4c8980(pbVar3,0,uVar4);
  *(byte **)(param_1 + 0x2d0) = pbVar3;
  *(uint *)(param_1 + 0x2d4) = uVar4;
LAB_0c2c8734:
  FUN_0c2c215c(param_1,pbVar3,param_3);
  FUN_0c2bb694(param_1,pbVar3,param_3);
  pbVar3[param_3] = 0;
  auStack_24[0] = FUN_0c2c6ae0(param_1);
  if (auStack_24[0] != 0) {
    return;
  }
  if (1 < *pbVar3 - 1) {
    FUN_0c2be6bc(param_1,0x2cb4ff54);
    return;
  }
  uStack_28 = 1;
  iVar2 = FUN_0c2bc6cc(pbVar3,param_3,auStack_24,&uStack_28);
  if ((iVar2 != 0) && (uStack_28 < param_3)) {
    uVar4 = uStack_28 + 1;
    pbVar1 = pbVar3 + uStack_28;
    uStack_28 = uVar4;
    if (*pbVar1 == 0) {
      if ((auStack_24[0] & 0x188) != 0x108) {
        FUN_0c2be6bc(param_1,0x2cb4ff78);
        return;
      }
      auStack_24[0] = (uint)*pbVar1;
      iVar2 = FUN_0c2bc6cc(pbVar3,param_3,auStack_24,&uStack_28);
      if ((iVar2 != 0) && (uStack_28 == param_3)) {
        if ((auStack_24[0] & 0x188) != 0x108) {
          FUN_0c2be6bc(param_1,0x2cb4ffa0);
          return;
        }
        FUN_0c2ca49c(param_1,param_2,*pbVar3,pbVar3 + 1,pbVar3 + uVar4);
        return;
      }
      FUN_0c2be6bc(param_1,0x2cb4ff8c);
      return;
    }
  }
  FUN_0c2be6bc(param_1,0x2cb4ff64);
  return;
}


