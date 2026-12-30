// FUN_0c481d2c @ 0xc481d2c  (thumb)

void FUN_0c481d2c(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  undefined8 uVar6;
  undefined4 uVar5;
  
  uVar6 = CONCAT44(param_2,param_1);
  piVar2 = param_3;
  if (param_3 == (int *)0x0) {
    uVar6 = FUN_0c064b8a(0x2c79dd71,0x49,0,param_4,param_4);
  }
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (piVar2[6] == 0) {
    if (((int)((ulonglong)uVar6 >> 0x20) == 1) && (piVar2 == (int *)((int *)uVar6)[6])) {
      iVar3 = FUN_0c03acec();
      if (*(int *)(param_1 + 0x14) != iVar3) {
        FUN_0c03c134(param_1 + 0x20);
      }
    }
  }
  else {
    if (piVar2[2] == 0) {
      iVar3 = *piVar2;
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) {
        *(int *)uVar6 = iVar3;
      }
      else {
        *piVar2 = iVar3;
      }
      if (iVar3 == 0) {
        *(int **)(param_1 + 4) = piVar2;
      }
      else {
        *(int **)(iVar3 + 4) = piVar2;
      }
      *param_3 = 0;
      param_3[1] = 0;
    }
    else {
      FUN_0c03c938(piVar2);
    }
    param_3[6] = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


