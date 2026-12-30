// FUN_0c3a1620 @ 0xc3a1620  (thumb)

void FUN_0c3a1620(int *param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  piVar2 = param_1;
  do {
    piVar2 = piVar2 + 1;
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
  } while (piVar2 != param_1 + 0x1c);
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  FUN_0c3a0c9c(param_1,param_2);
  *param_1 = iVar3;
  if (param_1[0x19] == 0) {
    if (param_3 < 0x12) {
      if ((param_3 != 0) && ((int)((0x28476U >> (param_3 & 0xff)) << 0x1f) < 0)) {
LAB_0c3a1684:
        puVar1 = (undefined4 *)FUN_0c689664(0x14);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0x2cd13100;
          puVar1[1] = param_1 + 0x27;
          puVar1[2] = 0;
          puVar1[3] = 0;
          *(undefined2 *)(puVar1 + 4) = 1;
        }
        param_1[0x19] = (int)puVar1;
        FUN_0c130d20(6,0x2cb78720,0x2cb78308,0x2cb78714);
        return;
      }
    }
    else if (param_3 == 0xd0) goto LAB_0c3a1684;
  }
  return;
}


