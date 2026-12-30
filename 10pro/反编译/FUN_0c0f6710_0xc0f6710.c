// FUN_0c0f6710 @ 0xc0f6710  (thumb)

int FUN_0c0f6710(undefined4 *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_24 [2];
  char *pcStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    return 9;
  }
  auStack_24[0] = param_2;
  iVar2 = FUN_0c0f24c4(auStack_24,&pcStack_1c,0);
  if (iVar2 != 0) goto LAB_0c0f6730;
  *param_1 = pcStack_1c;
  iVar3 = FUN_0c0f1a08(0x460);
  if (iVar3 == 0) {
    return 0x11;
  }
  *(int *)(pcStack_1c + 0x10) = iVar3;
  *(int *)(pcStack_1c + 0x14) = iVar3 + 0x200;
  iVar2 = FUN_0c0f454c(param_1,auStack_24[0]);
  if (iVar2 == 0) {
    if (-1 < *(char *)((int)param_1 + 0x4f)) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 6) << 0x1b)) {
        FUN_0c0f1a14(iVar3);
        goto LAB_0c0f67b8;
      }
      if (*pcStack_1c == '\x04') {
        param_1[8] = param_1[2];
        param_1[9] = param_1[4] & 0xffffff00 | (uint)*(byte *)((int)param_1 + 7);
        param_1[10] = param_1[0x14];
        FUN_0c0f1a20(pcStack_1c,param_1);
      }
      else {
        uVar1 = *(ushort *)(param_1[0x10] + 0x1a);
        uVar4 = (uint)uVar1;
        if (*pcStack_1c == '\x03') {
          uVar4 = CONCAT22(*(undefined2 *)(param_1[0x10] + 0x14),uVar1);
        }
        param_1[2] = uVar4;
      }
    }
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(pcStack_1c + 6);
    iVar2 = FUN_0c0f2b40(param_1,0);
    FUN_0c0f1a14(iVar3);
    if (iVar2 != 4) {
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c0f6730;
    }
  }
  else {
    FUN_0c0f1a14(iVar3);
    if (iVar2 != 4) goto LAB_0c0f6730;
  }
LAB_0c0f67b8:
  iVar2 = 5;
LAB_0c0f6730:
  *param_1 = 0;
  return iVar2;
}


