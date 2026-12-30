// FUN_0c9ad2f8 @ 0xc9ad2f8  (thumb)

undefined4 FUN_0c9ad2f8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = iRam200eb658;
  uVar1 = *(undefined2 *)(param_1 + 6);
  iVar6 = *(int *)(param_1 + 0x10);
  if (iRam200eb658 == 0) {
LAB_0c9ad372:
    FUN_0c9ac65c(*(undefined1 *)(param_1 + 8));
    if (*(int *)(param_1 + 4) == 0) {
      if (*(int *)(param_1 + 0x10) == 0) {
        FUN_0c130d20(3,0x2ccac7fc,0x2cc0574c,0x2cdbb464);
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0xc);
        uStack_38 = *(undefined4 *)(param_1 + 0x14);
        uStack_34 = *(undefined4 *)(param_1 + 0x18);
        uStack_30 = *(undefined4 *)(param_1 + 0x1c);
        uStack_2c = *(undefined4 *)(param_1 + 0x20);
        uStack_28 = *(undefined4 *)(param_1 + 0x24);
        uStack_24 = *(undefined4 *)(param_1 + 0x28);
        iVar3 = (**(code **)(iRam200eb658 + 0x54))(*(int *)(param_1 + 0x10));
        uVar5 = 0;
        if (iVar3 != 0) {
          uVar5 = *(undefined4 *)(iVar3 + 0x14);
        }
        FUN_0c9ac690(0,uVar5,uVar4,&uStack_38,&uStack_2c);
      }
    }
    else {
      FUN_0c9ac690(0,*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),param_1 + 0x14,
                   param_1 + 0x20);
    }
    FUN_0c9ac678();
    return 1;
  }
  iVar2 = (**(code **)(iRam200eb658 + 8))(uVar1);
  if (iVar2 == 0) {
    if ((iVar6 == 0) || (iVar3 = (**(code **)(iVar3 + 0x10))(iVar6), iVar3 == 0)) goto LAB_0c9ad372;
    iVar3 = func_0x0ca00c08(0x2013ee86,0,0x80);
    *(undefined2 *)(iVar3 + -2) = uVar1;
  }
  else {
    iVar3 = func_0x0ca00c08(0x2013ee86,0,0x80);
    *(undefined2 *)(iVar3 + -2) = uVar1;
    if (iVar6 == 0) goto LAB_0c9ad334;
  }
  FUN_0c130ab8(0x2013ee86,iVar6,0x80);
LAB_0c9ad334:
  FUN_0c981584(0x1f,0x2013ee84,0);
  return 0;
}


