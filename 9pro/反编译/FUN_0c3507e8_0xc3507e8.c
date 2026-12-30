// FUN_0c3507e8 @ 0xc3507e8  (thumb)

void FUN_0c3507e8(int param_1,int param_2,byte param_3)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 auStack_2c [8];
  int *piStack_24;
  
  iStack_30 = *(int *)(param_1 + 0x1c);
  piVar4 = *(int **)(param_1 + 0x30);
  iStack_38 = (uint)param_3 << 0x10;
  iStack_34 = param_2;
  if (piVar4 == *(int **)(param_1 + 0x34)) {
    uVar5 = (int)piVar4 - *(int *)(param_1 + 0x2c);
    iVar2 = ((int)uVar5 >> 2) * -0x55555555;
    uVar6 = CONCAT44(0x15555555,iVar2 + 1U);
    if (0x15555555 < iVar2 + 1U) {
      uVar6 = FUN_0c064b80();
    }
    uVar1 = (uint)((ulonglong)uVar6 >> 0x20);
    if ((uVar5 < 0x7fffffed) && (uVar1 = iVar2 << 1, (uint)(iVar2 << 1) < (uint)uVar6)) {
      uVar1 = (uint)uVar6;
    }
    FUN_0c187e34(auStack_2c,uVar1);
    if (piStack_24 != (int *)0x0) {
      *piStack_24 = iStack_38;
      piStack_24[1] = iStack_34;
      piStack_24[2] = iStack_30;
    }
    piStack_24 = piStack_24 + 3;
    FUN_0c187582(param_1 + 0x2c,auStack_2c);
    columnSpan(auStack_2c);
  }
  else {
    if (piVar4 != (int *)0x0) {
      *piVar4 = iStack_38;
      piVar4[1] = param_2;
      piVar4[2] = iStack_30;
    }
    *(int **)(param_1 + 0x30) = piVar4 + 3;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x24) + 0x1c);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(&iStack_38,param_1,2);
  }
  return;
}


