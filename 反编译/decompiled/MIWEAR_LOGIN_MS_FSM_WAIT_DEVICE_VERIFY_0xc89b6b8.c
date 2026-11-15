/* MIWEAR_LOGIN_MS_FSM_WAIT_DEVICE_VERIFY @ 0xc89b6b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 MIWEAR_LOGIN_MS_FSM_WAIT_DEVICE_VERIFY(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  unaff_r7[4] = param_3;
  puVar2 = (undefined4 *)func_0x0c6896b8();
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined8 *)(puVar2 + 4) = unaff_d9;
    *(undefined8 *)(puVar2 + 6) = unaff_d8;
    uVar1 = _DAT_0c89b708;
    puVar2[2] = unaff_r5;
    *puVar2 = uVar1;
  }
  unaff_r7[4] = (int)puVar2;
  func_0x0c88e3c8(unaff_r4 + 0x4c);
  piVar3 = (int *)unaff_r7[4];
  if (piVar3 != unaff_r7) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))();
    }
    return 0;
  }
  (**(code **)(*unaff_r7 + 0x10))();
  return 0;
}

