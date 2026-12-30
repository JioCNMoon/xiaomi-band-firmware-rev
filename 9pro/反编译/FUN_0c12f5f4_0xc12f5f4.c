// FUN_0c12f5f4 @ 0xc12f5f4  (thumb)

int FUN_0c12f5f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_118 [256];
  
  iVar1 = FUN_0c2f0878(*(undefined4 *)(*(int *)(param_1 + 0xc) + (param_2 + 0x4c) * 4),param_3,
                       param_4,0x4000);
  *param_5 = 0;
  if (iVar1 == -1) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar4 = *piVar2;
    if (((iVar4 == 0xb) || (iVar4 == 4)) || (iVar4 == 0x73)) {
      iVar1 = 0;
      *param_5 = 0x51;
    }
    else {
      uVar3 = FUN_0c4550f0(iVar4,auStack_118);
      FUN_0c12f298(param_1,0x2c655b4a,uVar3);
      *(int *)(param_1 + 0x8a0) = iVar4;
      *param_5 = 0x37;
    }
  }
  return iVar1;
}


