// FUN_0c0e586c @ 0xc0e586c  (thumb)

undefined1
FUN_0c0e586c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined2 param_5
            )

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = step_widget_create(&UNK_0c167a1d,param_1);
  if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0x6c), iVar2 == 0)) {
    FUN_0c06b0e8(3,0x2c6402a0,0x2c7439c5,0x2c64128d,param_1);
  }
  else {
    for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(iVar2 + 0x58); iVar6 = iVar6 + 1) {
      iVar5 = iVar6 * 0x18 + *(int *)(iVar2 + 0x5c);
      for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar5 + 0x10); iVar4 = iVar4 + 1) {
        iVar3 = iVar4 * 0x44 + *(int *)(iVar5 + 0x14);
        if (*(int *)(iVar3 + 0x14) == param_3) {
          uVar1 = FUN_0c0f1f3c(iVar2,iVar3 + 0x14,param_4,param_5);
          return uVar1;
        }
      }
    }
  }
  return 2;
}


