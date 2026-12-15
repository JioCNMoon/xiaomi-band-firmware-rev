// FUN_0c3ae3b0 @ 0xc3ae3b0  (thumb)

void FUN_0c3ae3b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0ce48,0x1cc,0x2cc0ced4,0x2cc0ce74,0x2cd054b0,0x2cc0ce5c);
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      while( true ) {
        uVar2 = (uint)*(byte *)(*(int *)(param_2 + 0x18) + iVar3 * 0xc);
        if (uVar2 != 0) break;
        FUN_0c3ae2a8(3,0x2cc0cf24,0x2cc0ce48,0x1d2,0x2cc0cf6c,0x2cc0ce74,0x2cd054b0,0x2cbbcec4);
        iVar1 = *(int *)(param_2 + 0x14);
        iVar3 = iVar3 + 1;
        if (iVar1 <= iVar3) {
          return;
        }
      }
      if (uVar2 - 1 < 4) {
        uVar4 = FUN_0c232edc(param_1,*(undefined4 *)(*(int *)(param_2 + 0x18) + iVar3 * 0xc + 4));
        FUN_0c23f444(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,(int)uVar4,0x4000);
        FUN_0c21485c(param_1,(int)uVar4);
        iVar1 = *(int *)(param_2 + 0x14);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


