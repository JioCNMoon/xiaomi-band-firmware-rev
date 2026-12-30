// FUN_0c757da0 @ 0xc757da0  (thumb)

undefined4 FUN_0c757da0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  if (param_1 == 0) {
    return 0x106;
  }
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 == (undefined4 *)0x0) {
      return 0x106;
    }
    if (param_4 == (undefined4 *)0x0) {
      return 0x106;
    }
    iVar1 = FUN_0c752144();
  }
  else {
    iVar1 = FUN_0c752144();
    puVar2 = (undefined4 *)ctrl_data_init(0x10);
    *(undefined4 **)(iVar1 + 0xc) = puVar2;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *puVar2 = *param_2;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    if (param_3 == (undefined4 *)0x0) goto LAB_0c757e02;
  }
  puVar2 = (undefined4 *)ctrl_data_init(0x20);
  *(undefined4 **)(iVar1 + 0x10) = puVar2;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *puVar2 = *param_3;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  iVar6 = *(int *)(iVar1 + 0x10);
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  uVar5 = param_4[3];
  *(undefined4 *)(iVar6 + 0x10) = *param_4;
  *(undefined4 *)(iVar6 + 0x14) = uVar3;
  *(undefined4 *)(iVar6 + 0x18) = uVar4;
  *(undefined4 *)(iVar6 + 0x1c) = uVar5;
LAB_0c757e02:
  uVar3 = FUN_0c752288(1,&UNK_0c816d85,iVar1);
  return uVar3;
}


