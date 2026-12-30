// FUN_0c12f694 @ 0xc12f694  (thumb)

int FUN_0c12f694(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 auStack_118 [256];
  
  iVar1 = FUN_0c45f2c0(*(undefined4 *)(*(int *)(param_1 + 0xc) + (param_2 + 0x4c) * 4),param_3,
                       param_4);
  *param_5 = 0;
  if (iVar1 == -1) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar5 = *piVar2;
    if ((iVar5 == 0xb) || (iVar5 == 4)) {
      uVar4 = 0x51;
    }
    else {
      uVar3 = FUN_0c4550f0(iVar5,auStack_118);
      FUN_0c12f298(param_1,0x2c655b5b,uVar3);
      uVar4 = 0x38;
      *(int *)(param_1 + 0x8a0) = iVar5;
    }
    *param_5 = uVar4;
  }
  return iVar1;
}


