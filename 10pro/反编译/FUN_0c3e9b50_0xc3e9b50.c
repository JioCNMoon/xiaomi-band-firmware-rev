// FUN_0c3e9b50 @ 0xc3e9b50  (thumb)

void FUN_0c3e9b50(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar7 = (uint)*(ushort *)(param_2 + 8);
  FUN_0c130d20(6,0x2cb80d6c,0x2cb80878,0x2cb80d60,uVar7);
  uVar6 = *(ushort *)(param_2 + 8);
  if (uVar6 == 0xd0) {
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uVar4 = FUN_0c0d84fc(&uStack_40);
    FUN_0c130d20(6,0x2cb80d78,0x2cb80878,uVar4,uVar7);
    uVar8 = (uint)uRam2cd11310;
    *(undefined4 *)(param_1 + 0xe4) = uStack_40;
    *(undefined4 *)(param_1 + 0xe8) = uStack_3c;
    *(undefined4 *)(param_1 + 0xec) = uStack_38;
    *(undefined2 *)(param_1 + 0xf0) = (undefined2)uStack_34;
    uVar5 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0xe0),param_1 + 0xe4,uVar8);
    if (uVar5 != uVar8) {
      FUN_0c130d20(3,0x2cb80d90,0x2cb80878);
    }
    uVar6 = *(ushort *)(param_2 + 8);
  }
  if (0xfe < uVar6) {
    uVar6 = 0xff;
  }
  iVar3 = FUN_0c36f2b4(uVar6);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cb80b24,0x2cb80878,uVar6,uVar7);
  }
  else {
    iVar3 = FUN_0c0d0830(0);
    if (iVar3 == 0) {
      iVar3 = FUN_0c0d0910(param_1 + 0x148,param_1 + 0x170);
      if (iVar3 != 0) goto LAB_0c3e9c4e;
LAB_0c3e9ba2:
      FUN_0c3e9808(param_1);
      iVar3 = FUN_0c36f2b4(*(undefined2 *)(param_2 + 8));
    }
    else {
      FUN_0c130d20(3,0x2cb80b44,0x2cb80878,iVar3,uVar7);
      iVar3 = FUN_0c0d0910(param_1 + 0x148,param_1 + 0x170);
      if (iVar3 == 0) goto LAB_0c3e9ba2;
LAB_0c3e9c4e:
      FUN_0c130d20(3,0x2cb80d3c,0x2cb80878,iVar3);
      iVar3 = FUN_0c36f2b4(*(undefined2 *)(param_2 + 8));
    }
    if (iVar3 == 0) {
      FUN_0c3e904c(param_1,uRam2010bd18);
      iVar3 = *(int *)(param_1 + 0xf8);
      goto joined_r0x0c3e9c24;
    }
    uVar4 = FUN_0c131664(0);
    FUN_0c67ddfc(*(float *)(param_1 + 0x170) * 100.0);
    FUN_0c12a8bc(&uStack_40,0x20,0x2cb80db0);
    bVar1 = FUN_0c31ad64(0x2cb809ac,&uStack_40);
    bVar2 = CURLOPT_SSLKEY();
    iVar3 = (int)(char)(bVar1 | bVar2);
    uVar9 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x170));
    FUN_0c130d20(6,0x2cb80db8,0x2cb80878,&uStack_40,uVar9,iVar3,uVar4);
  }
  FUN_0c3e904c(param_1,uRam2010bd18);
  iVar3 = *(int *)(param_1 + 0xf8);
joined_r0x0c3e9c24:
  if (iVar3 != 0) {
    state_off(param_1);
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_0c688860();
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined1 *)(param_1 + 0x240) = 0;
  }
  *(undefined1 *)(param_1 + 0xf4) = 0;
  return;
}


