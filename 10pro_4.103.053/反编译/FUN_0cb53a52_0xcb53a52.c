// FUN_0cb53a52 @ 0xcb53a52  (thumb)

void FUN_0cb53a52(undefined2 param_1,short param_2,undefined2 *param_3)

{
  ushort uVar1;
  undefined2 *puVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    uVar1 = param_2 - 1;
    puVar2 = param_3 + uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = puVar2[-1];
      puVar2 = puVar2 + -1;
    }
    *param_3 = param_1;
  }
  return;
}


