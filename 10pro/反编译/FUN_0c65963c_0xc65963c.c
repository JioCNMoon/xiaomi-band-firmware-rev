// FUN_0c65963c @ 0xc65963c  (thumb)

void FUN_0c65963c(undefined4 *param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  if (iRam2012759c == 1) {
    *(undefined2 *)(param_1 + 1) = 0x25;
    iRam2012759c = 0;
    FUN_0c65a2cc();
    FUN_0c65616c(*param_1);
    return;
  }
  iVar1 = FUN_0c656650(uRam201275a0);
  if (iVar1 != 0) {
    *(undefined2 *)(param_1 + 1) = 0xff;
  }
  if (param_2 == (short *)0x0) {
    *(undefined2 *)(param_1 + 1) = 0xff;
    FUN_0c65616c(*param_1);
    return;
  }
  sVar3 = *param_2;
  iVar1 = param_1[2];
  if (sVar3 != 0) {
    sVar3 = 0xff;
  }
  *(short *)(param_1 + 1) = sVar3;
  *(short *)(param_1 + 1) = *param_2;
  if (*(short *)(iVar1 + 0x12e) == 0) {
    iVar2 = (**(code **)(iVar1 + 0x390))(iVar1 + 0x25c);
    if (iVar2 == 1) {
      *(undefined2 *)(param_1 + 1) = 0;
      if (((**(char **)(param_2 + 2) == 'o') && ((*(char **)(param_2 + 2))[1] == '=')) &&
         (iRam201275c4 = FUN_0c6560d4(param_2[4]), iRam201275c4 != 0)) {
        FUN_0c656108(iRam201275c4,*(undefined4 *)(param_2 + 2),param_2[4]);
      }
      goto LAB_0c65968a;
    }
  }
  else {
    iVar2 = (**(code **)(iVar1 + 0x38c))(iVar1 + 0x12e,param_2);
    if (iVar2 == 1) {
      *(undefined2 *)(param_1 + 1) = 0;
      goto LAB_0c65968a;
    }
  }
  *(undefined2 *)(param_1 + 1) = 0xff;
LAB_0c65968a:
  *(undefined2 *)(iVar1 + 0x12e) = 0;
  FUN_0c65616c(*param_1);
  return;
}


