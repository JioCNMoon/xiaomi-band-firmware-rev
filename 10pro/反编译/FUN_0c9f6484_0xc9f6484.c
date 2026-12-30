// FUN_0c9f6484 @ 0xc9f6484  (thumb)

void FUN_0c9f6484(undefined1 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_468 [544];
  undefined1 auStack_248 [8];
  undefined1 auStack_240 [544];
  
  func_0x0ca00c08(auStack_468,0,0x220);
  FUN_0c9f5838(auStack_468,param_1);
  uVar5 = *(undefined4 *)(param_1 + 4);
  iVar3 = func_0x0ca00a48(uVar5,0x2cbd8b00);
  if (iVar3 == 0) {
    func_0x0ca01220(0x20140ef0,auStack_468,0x220);
    uVar5 = *(undefined4 *)(param_1 + 4);
  }
  iVar3 = FUN_0c9f5264(0x200eb970,uVar5);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2ccbca20,0x2cbf5f50,0x2cdc2480,*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 8),*param_1);
    iVar4 = func_0x0ca00a48(*(undefined4 *)(param_1 + 4),0x2cbd8b00);
    uVar2 = uRam20141111;
    iVar3 = iRam200eb94c;
    if (iVar4 == 0) {
      for (; iVar3 != 0x200eb948; iVar3 = *(int *)(iVar3 + 4)) {
        iVar4 = func_0x0ca00a48(iVar3 + 0x48,0x20140ef0);
        if ((iVar4 == 0) && (*(code **)(iVar3 + 0x88) != (code *)0x0)) {
          (**(code **)(iVar3 + 0x88))(uVar2,0x20140ee8);
        }
      }
    }
    else {
      func_0x0ca00c08(auStack_248,0,0x228);
      func_0x0ca01220(auStack_240,auStack_468,0x220);
      uVar2 = uRam20141111;
      for (iVar3 = iRam200eb94c; iVar3 != 0x200eb948; iVar3 = *(int *)(iVar3 + 4)) {
        iVar4 = func_0x0ca00a48(iVar3 + 0x48,auStack_240);
        if ((iVar4 == 0) && (*(code **)(iVar3 + 0x88) != (code *)0x0)) {
          (**(code **)(iVar3 + 0x88))(uVar2,auStack_248);
        }
      }
    }
  }
  else {
    FUN_0c130d20(6,0x2ccbca48,0x2cbf5f50,0x2cdc2480,*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x80),*param_1,
                 *(undefined4 *)(param_1 + 0x7c),*(undefined1 *)(iVar3 + 0x10b));
    func_0x0ca01220(iVar3 + 8,auStack_468,0x220);
    uVar2 = uRam20141111;
    for (iVar4 = iRam200eb95c; iVar1 = iRam200eb94c, uRam20141111 = uVar2, iVar4 != 0x200eb958;
        iVar4 = *(int *)(iVar4 + 4)) {
      while (*(code **)(iVar4 + 0x48) == (code *)0x0) {
        iVar4 = *(int *)(iVar4 + 4);
        if (iVar4 == 0x200eb958) goto joined_r0x0c9f6530;
      }
      (**(code **)(iVar4 + 0x48))(uVar2,0x200eb970);
      uVar2 = uRam20141111;
    }
joined_r0x0c9f6530:
    for (; iVar1 != 0x200eb948; iVar1 = *(int *)(iVar1 + 4)) {
      iVar4 = func_0x0ca00a48(iVar1 + 0x48,iVar3 + 8);
      if ((iVar4 == 0) && (*(code **)(iVar1 + 0x88) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x88))(uVar2,iVar3);
      }
    }
  }
  return;
}


