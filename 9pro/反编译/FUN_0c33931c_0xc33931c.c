// FUN_0c33931c @ 0xc33931c  (thumb)

void FUN_0c33931c(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (*(code **)(iVar2 + 4) == (code *)0x0) {
      uVar1 = FUN_0c071170(*(undefined2 *)(iVar2 + 8));
      *param_3 = uVar1;
      param_3[1] = (uint)*(ushort *)(iVar2 + 8);
    }
    else {
      (**(code **)(iVar2 + 4))(param_1,param_3,param_3 + 1);
    }
  }
  return;
}


