// subscribePressure @ 0xc2fccf8  (thumb)

void subscribePressure(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uVar2 = uRam20104634;
  if (param_2 != 2) {
    if (param_2 == 0) {
      iVar3 = FUN_0c2e935c(uRam20104634,&UNK_0c3bcbbd,param_1);
      if (iVar3 != 0) {
        getnameinfo(uVar2,iVar3);
      }
      uStack_20 = *param_1;
      uStack_1c = *(undefined2 *)(param_1 + 1);
    }
    else {
      uStack_1c = *(undefined2 *)(param_1 + 1);
      uStack_20 = *param_1;
      if ((param_2 == 3) || (param_2 == 1)) goto LAB_0c2fcd48;
      iVar3 = FUN_0c3042a4(3);
      if (iVar3 != 0) {
        FUN_0c130d20(3,0x2cb55950,param_2);
      }
    }
    FUN_0c3003ec(&uStack_20,0);
    return;
  }
  iVar3 = FUN_0c2e935c(uRam20104634,&UNK_0c3bcbbd,param_1);
  if ((iVar3 == 0) &&
     (puVar4 = (undefined4 *)report_screen_on_count_power_event(6), puVar4 != (undefined4 *)0x0)) {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar4 = *param_1;
    *(undefined2 *)(puVar4 + 1) = uVar1;
    FUN_0c2e9268(uVar2);
  }
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
LAB_0c2fcd48:
  FUN_0c3003ec(&uStack_20,param_2);
  return;
}


