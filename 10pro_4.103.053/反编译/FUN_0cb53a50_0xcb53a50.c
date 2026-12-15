// FUN_0cb53a50 @ 0xcb53a50  (thumb)

void FUN_0cb53a50(undefined2 param_1,int param_2,undefined2 *param_3)

{
  ushort uVar1;
  undefined2 *puVar2;
  
  if (0 < param_2) {
    uVar1 = (short)param_2 - 1;
    puVar2 = param_3 + uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = puVar2[-1];
      puVar2 = puVar2 + -1;
    }
    *param_3 = param_1;
  }
  return;
}


