// modern_dancing @ 0xc0da572  (thumb)

undefined1 modern_dancing(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[6];
  if ((puVar3[1] == 0) && (iVar1 = (*(code *)puVar3[3])(), iVar1 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    (**(code **)*param_1)(param_1);
  }
  puVar3[1] = puVar3[1] + -1;
  puVar2 = (undefined1 *)*puVar3;
  *puVar3 = puVar2 + 1;
  return *puVar2;
}


