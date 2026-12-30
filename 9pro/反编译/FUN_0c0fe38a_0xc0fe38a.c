// FUN_0c0fe38a @ 0xc0fe38a  (thumb)

void FUN_0c0fe38a(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = *(int *)(param_1 + 0x20);
  uVar5 = param_2[1];
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  *puVar3 = *param_2;
  puVar3[1] = uVar5;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_2 + 2);
  uVar5 = param_3[1];
  puVar3[4] = *param_3;
  puVar3[5] = uVar5;
  *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(param_3 + 2);
  uVar5 = param_4[1];
  puVar3[8] = *param_4;
  puVar3[9] = uVar5;
  *(undefined1 *)(puVar3 + 10) = *(undefined1 *)(param_4 + 2);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x30;
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x14) + 0x22);
  if ((uVar1 & 6) == 0) {
    nfc_tap_pay_fail();
  }
  else {
    FUN_0c0fa1a0(param_1,puVar3,1,uVar1 & 6,param_4);
  }
  iVar4 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar4 + -0x10;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x20) + (param_5 - iVar2));
  uVar5 = *(undefined4 *)(iVar4 + -0xc);
  *puVar3 = *(undefined4 *)(iVar4 + -0x10);
  puVar3[1] = uVar5;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(iVar4 + -8);
  return;
}


