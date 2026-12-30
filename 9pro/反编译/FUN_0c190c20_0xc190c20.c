// FUN_0c190c20 @ 0xc190c20  (thumb)

void FUN_0c190c20(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x544) == 0x2c6) {
    uVar3 = 1;
  }
  else {
    uVar3 = (undefined1)param_1[1];
  }
  *(undefined1 *)((int)param_1 + 0x89) = uVar3;
  FUN_0c06b0e8(6,0x2c67322f,0x2c670e35,*(undefined4 *)((int)param_1 + 0x8a),uVar3);
  iVar1 = FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,(int)param_1 + 0x89,5);
  if (iVar1 != 5) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c673245,0x2c670e35,uVar4,*puVar2);
  }
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  return;
}


