// FUN_0cb2b9ec @ 0xcb2b9ec  (thumb)

void FUN_0cb2b9ec(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char acStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = uRam2cd1767c;
  uStack_20 = uRam2cd17678;
  uStack_24 = uRam2cd17674;
  uStack_28 = uRam2cd17670;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_40 = 0x12;
  FUN_0c61ac3c(&uStack_3c,&uStack_40);
  acStack_48[0] = '\0';
  acStack_48[1] = '\0';
  acStack_48[2] = '\0';
  acStack_48[3] = '\0';
  acStack_48[4] = '\0';
  acStack_48[5] = '\0';
  for (iVar3 = 0; iVar3 < 6; iVar3 = iVar3 + 1) {
    iVar2 = FUN_0cb2ac00(*(undefined1 *)((int)&uStack_3c + iVar3 * 3));
    cVar1 = FUN_0cb2ac00(*(undefined1 *)((int)&uStack_3c + iVar3 * 3 + 1));
    acStack_48[iVar3] = (char)(iVar2 << 4) + cVar1;
  }
  for (iVar3 = 0; iVar3 < 6; iVar3 = iVar3 + 1) {
    *(char *)((int)&uStack_28 + iVar3) = acStack_48[iVar3];
  }
  *param_1 = uStack_28;
  param_1[1] = uStack_24;
  param_1[2] = uStack_20;
  param_1[3] = uStack_1c;
  return;
}


