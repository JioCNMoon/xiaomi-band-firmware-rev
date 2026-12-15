// FUN_0c547b64 @ 0xc547b64  (thumb)

int FUN_0c547b64(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 uStack_31;
  undefined1 auStack_30 [20];
  
  iVar1 = FUN_0ca841d0(param_1,param_3,auStack_30);
  if (iVar1 == 0) {
    uVar4 = 0x2cce93bc;
    if (param_4 != 0) {
      uVar4 = 0x2ccbd79c;
    }
    puVar3 = &uStack_31;
    do {
      puVar3 = puVar3 + 1;
      FUN_0ca468b8(param_2,uVar4,*puVar3);
      param_2 = param_2 + 2;
    } while (puVar3 != auStack_30 + 0xf);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc2cff0,0x2cdbbbd8,0x13d);
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


