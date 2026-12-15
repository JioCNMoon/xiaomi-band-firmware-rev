// FUN_0cadf354 @ 0xcadf354  (thumb)

undefined1 FUN_0cadf354(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  cVar3 = FUN_0cadbf2c();
  if (*(char *)(param_1 + 0x2292) == cVar3) {
    *(int *)(param_1 + 0x22a0) = *(int *)(param_1 + 0x22a0) + 1;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x2298);
    *(int *)(param_1 + 0x2298) = *(int *)(param_1 + 0x22a0);
    *(undefined4 *)(param_1 + 0x229c) = uVar4;
    *(undefined4 *)(param_1 + 0x22a0) = 1;
    cVar1 = *(char *)(param_1 + 0x2290);
    *(char *)(param_1 + 0x2290) = *(char *)(param_1 + 0x2292);
    *(char *)(param_1 + 0x2291) = cVar1;
  }
  if (*(int *)(param_1 + 0x22a0) == 5) {
    if (cVar3 == '\x01') {
      *(undefined1 *)(param_1 + 0x2295) = 1;
      uVar2 = 1;
      goto LAB_0cadbec2;
    }
  }
  else if ((*(int *)(param_1 + 0x22a0) == 0x32) && (cVar3 == '\x01')) {
    *(undefined4 *)(param_1 + 0x22a0) = 0;
  }
  uVar2 = 0;
LAB_0cadbec2:
  *(char *)(param_1 + 0x2292) = cVar3;
  return uVar2;
}


