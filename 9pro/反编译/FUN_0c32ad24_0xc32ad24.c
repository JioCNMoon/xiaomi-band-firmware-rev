// FUN_0c32ad24 @ 0xc32ad24  (thumb)

void FUN_0c32ad24(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar3 = puRam200d5358;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if (param_3 == puVar3[1]) break;
    puVar3 = (undefined4 *)puVar3[-2];
  }
  puVar3 = (undefined4 *)*puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  *puVar3 = 0;
  uVar4 = FUN_0c3272d4(*(undefined2 *)(puVar3 + 1));
  iVar1 = (int)uVar4;
  uVar2 = FUN_0c3271e4(*(undefined2 *)((int)((ulonglong)uVar4 >> 0x20) + 6));
  FUN_0c32934c(uVar2,iVar1,0,0xc2);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c32acb4(iVar1);
  return;
}


