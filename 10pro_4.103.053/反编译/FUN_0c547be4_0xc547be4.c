// FUN_0c547be4 @ 0xc547be4  (thumb)

int FUN_0c547be4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 uStack_51;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [36];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0ca8df80(param_1,param_3,auStack_40,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca841d0(auStack_40,0x20,auStack_50);
      if (iVar1 == 0) {
        puVar6 = &uStack_51;
        do {
          puVar6 = puVar6 + 1;
          FUN_0ca468b8(param_2,0x2cce93bc,*puVar6);
          param_2 = param_2 + 2;
        } while (puVar6 != auStack_50 + 0xf);
        return 0;
      }
      uVar5 = 0x13d;
      uVar4 = 0x2cdbbbd8;
      uVar3 = 0x2cc2cff0;
    }
    else {
      uVar5 = 0x152;
      uVar4 = 0x2cdbbbb8;
      uVar3 = 0x2cc2d010;
    }
    FUN_0ca4ef40(3,0,uVar3,uVar4,uVar5);
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  return -0x16;
}


