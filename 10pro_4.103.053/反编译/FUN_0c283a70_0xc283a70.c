// FUN_0c283a70 @ 0xc283a70  (thumb)

void FUN_0c283a70(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  code *pcVar4;
  
  if (param_2 < 0) {
    (**(code **)(param_1 + 0x60))(param_1,param_2,0);
    return;
  }
  if ((param_3 & 1) == 0) {
    if ((int)(param_3 << 0x1d) < 0) {
      (**(code **)(param_1 + 0x60))(param_1,0xffffff95,0);
      return;
    }
  }
  else {
    puVar3 = *(undefined1 **)(param_1 + 0x74);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &stack0xfffffff0 + -(*(int *)(param_1 + 100) + 7U & 0xfffffff8);
    }
    iVar1 = FUN_0c28759c(*(undefined4 *)(param_1 + 0x6c),puVar3);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        pcVar4 = *(code **)(param_1 + 0x60);
        piVar2 = (int *)FUN_0ca40254();
        (*pcVar4)(param_1,-*piVar2,0);
      }
    }
    else {
      (**(code **)(param_1 + 0x60))(param_1,0,puVar3);
    }
  }
  return;
}


