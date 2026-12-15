// FUN_0c297898 @ 0xc297898  (thumb)

undefined4 FUN_0c297898(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_2c [16];
  
  if (param_2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c2bcf0c(param_1,5,2);
  }
  FUN_0c2a5da4(param_2,auStack_2c);
  iVar1 = FUN_0c2a5db8(auStack_2c);
  do {
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c2bcf34(param_1,5);
      }
      return 0;
    }
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar1 = FUN_0c2a5db8(auStack_2c);
    puVar4 = *(undefined4 **)(iVar3 + 8);
    while (puVar4 != (undefined4 *)0x0) {
      uVar2 = *puVar4;
      puVar4 = (undefined4 *)puVar4[2];
      iVar3 = (*param_4)(param_1,uVar2,param_3);
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0x80) != 0) {
          FUN_0c2bcf34(param_1,5);
        }
        return 1;
      }
    }
  } while( true );
}


