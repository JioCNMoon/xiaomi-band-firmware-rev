// FUN_0c951b54 @ 0xc951b54  (thumb)

void FUN_0c951b54(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte abStack_5a [2];
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  if (*(char *)(param_1 + 0x60) == '\x02') {
    FUN_0c950c4c(param_1,0x13,0,1,0);
  }
  iVar2 = 3;
  iVar1 = *(int *)(param_1 + 0x5c);
  *(undefined1 *)(param_1 + 0x60) = 0;
  abStack_5a[0] = 0;
  abStack_5a[1] = 0x12;
  uStack_58 = *(undefined4 *)(iVar1 + 0x58);
  pbVar4 = abStack_5a + 1;
  uStack_54 = *(undefined2 *)(iVar1 + 0x54);
  uStack_4c = 1;
  uStack_34 = 1;
  pbStack_38 = abStack_5a;
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  pbStack_50 = pbVar4;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar1);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  iVar1 = 0x28;
  abStack_5a[0] = 0;
  do {
    iVar3 = 3;
    iVar2 = *(int *)(param_1 + 0x5c);
    abStack_5a[1] = 0;
    uStack_58 = *(undefined4 *)(iVar2 + 0x58);
    uStack_54 = *(undefined2 *)(iVar2 + 0x54);
    uStack_4c = 1;
    pbStack_38 = abStack_5a;
    uStack_34 = 1;
    uStack_52 = 0;
    uStack_3a = 1;
    pbStack_50 = pbVar4;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      iVar2 = *(int *)(param_1 + 0x5c);
    }
    if (-1 < (int)((uint)abStack_5a[0] << 0x1f)) goto LAB_0c951cce;
    FUN_0ca545cc(2000);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0ca4ef40(3,0,0x2cce8de8,0x2ce0d5b8,0x2cbd6c60);
  abStack_5a[1] = 0x12;
  iVar2 = 3;
  iVar1 = *(int *)(param_1 + 0x5c);
  abStack_5a[0] = 0;
  uStack_58 = *(undefined4 *)(iVar1 + 0x58);
  uStack_54 = *(undefined2 *)(iVar1 + 0x54);
  pbStack_38 = abStack_5a;
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  uStack_4c = 1;
  uStack_34 = 1;
  pbStack_50 = pbVar4;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while (iVar1 = FUN_0c94b950(iVar1 + 0x50,&uStack_58,2), iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar1);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    iVar1 = *(int *)(param_1 + 0x5c);
  }
LAB_0c951cce:
  *(undefined1 *)(param_1 + 0x61) = 0xff;
  return;
}


