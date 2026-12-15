// FUN_0c56a274 @ 0xc56a274  (thumb)

void FUN_0c56a274(int *param_1)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = *(char *)((int)param_1 + 0x5d) + *(char *)((int)param_1 + 0x52);
  *(byte *)((int)param_1 + 0x5d) = bVar2;
  if (*(char *)((int)param_1 + 0x53) == '\0') {
    *(undefined1 *)((int)param_1 + 0x52) = 0;
    *(bool *)((int)param_1 + 0x53) = *(byte *)(param_1 + 0x17) <= bVar2;
    if (*(byte *)(param_1 + 0x17) > bVar2) {
      *(undefined1 *)((int)param_1 + 0x53) = 0;
      return;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x52) = 0;
  }
  iVar1 = FUN_0c56a1d8(param_1);
  if (-1 < iVar1) {
    (**(code **)(*param_1 + 0x18))(param_1);
    FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c,param_1 + 2);
    if (-1 < param_1[1]) {
      FUN_0ca2661c();
      param_1[1] = -1;
    }
  }
  *(undefined1 *)((int)param_1 + 0x53) = 0;
  return;
}


