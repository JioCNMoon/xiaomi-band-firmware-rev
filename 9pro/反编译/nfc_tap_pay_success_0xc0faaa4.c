// nfc_tap_pay_success @ 0xc0faaa4  (thumb)

void nfc_tap_pay_success(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar5 = &uStack_10;
  uStack_10 = param_3;
  uStack_c = func_0x0c0fea78();
  uVar1 = FUN_0c0f7f2c(param_1,param_2);
  uVar6 = FUN_0c0fa220(param_1,0x2c64aa23,uStack_10,uStack_c,uVar1);
  puVar4 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6;
  puVar3 = (undefined4 *)func_0x0c0fe956(iVar2,puVar4,0x17);
  if ((*(byte *)(puVar3 + 2) & 0xf) == 0) {
    puVar3 = (undefined4 *)nfc_tap_pay_success(iVar2,puVar4,0x2c77a397,0,param_1,param_2,puVar5);
  }
  for (puVar5 = *(undefined4 **)(iVar2 + 0xc); puVar4 < puVar5; puVar5 = puVar5 + -4) {
    *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar5 + -2);
    *puVar5 = puVar5[-4];
    puVar5[1] = puVar5[-3];
  }
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 0x10;
  uVar1 = puVar3[1];
  *puVar4 = *puVar3;
  puVar4[1] = uVar1;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar3 + 2);
  return;
}


