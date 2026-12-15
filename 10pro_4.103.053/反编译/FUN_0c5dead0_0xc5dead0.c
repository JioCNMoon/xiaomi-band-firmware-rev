// FUN_0c5dead0 @ 0xc5dead0  (thumb)

void FUN_0c5dead0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  FUN_0c5de80c();
  FUN_0c54f0a8(param_1,0x2cd80e50,0,0,0);
  puVar3 = (undefined4 *)(param_1 + 0x48);
  do {
    uVar1 = FUN_0c54f31c(param_1,0x2ce0a780,iVar2,3);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = uVar1;
  } while (iVar2 != 3);
  return;
}


