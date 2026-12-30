// FUN_0c08ae70 @ 0xc08ae70  (thumb)

undefined4 FUN_0c08ae70(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar3 = **(int **)(*(int *)(param_1 + 0x58) + 8);
  puVar5 = *(undefined4 **)(iVar3 + 4);
  iVar4 = puVar5[2];
  if (iVar4 < 1) {
    FUN_0c083ac8(param_1,0x2c6232fb,*puVar5);
    uVar1 = 0xffffffef;
  }
  else {
    if (iVar4 < 4) {
      iVar4 = iVar4 + 4;
    }
    puVar2 = (undefined4 *)FUN_0c08ace4(param_1,iVar4,param_3,iVar3,param_4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0c477564(param_1);
      uVar1 = 0xffffffff;
    }
    else {
      FUN_0c08a8ca(puVar2,iVar4);
      *puVar2 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 8);
      if ((code *)puVar5[10] != (code *)0x0) {
        (*(code *)puVar5[10])(puVar2);
      }
      uVar1 = 0;
      *param_2 = (int)puVar2;
    }
  }
  return uVar1;
}


