// FUN_0c5a50ec @ 0xc5a50ec  (thumb)

void FUN_0c5a50ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = param_1 + 2;
  uVar4 = *param_1;
  do {
    piVar3 = piVar3 + 1;
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))();
    }
  } while (piVar3 != param_1 + 0x1e);
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  FUN_0c5a4764(param_1,param_2);
  *param_1 = uVar4;
  if ((param_1[0x1b] == 0) && (iVar1 = FUN_0c924c18(param_3,1), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x2cdbe42c;
      puVar2[1] = param_1 + 0x29;
      puVar2[2] = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
    }
    param_1[0x1b] = puVar2;
    FUN_0ca4ef40(6,0,0x2cc37394,0x2cc37010,0x2cc373a4);
  }
  return;
}


