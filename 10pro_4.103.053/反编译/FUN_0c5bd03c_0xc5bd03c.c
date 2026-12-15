// FUN_0c5bd03c @ 0xc5bd03c  (thumb)

void FUN_0c5bd03c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 auStack_24 [2];
  
  iVar2 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x30);
  do {
    uVar4 = FUN_0c54f31c(param_1,0x2ce0a7f0,iVar2,2);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = (int)uVar4;
  } while (iVar2 != 5);
  uVar1 = FUN_0c54f370(param_1,(int)((ulonglong)uVar4 >> 0x20),1000,0,1000,0,0,0);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  uVar1 = FUN_0c54c84c(0x2cc39250,0);
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(6,0,0x2cc3926c,0x2cc39260,uVar1,*puVar3);
  FUN_0c54f0a8(param_1,0x2ce0a730,0,0,0);
  auStack_24[0] = 0;
  uVar1 = FUN_0c287824(0x2ce0687c,0,auStack_24,2,0);
  *(undefined4 *)(param_1 + 400) = uVar1;
  return;
}


