// FUN_0c9e11e0 @ 0xc9e11e0  (thumb)

undefined4 FUN_0c9e11e0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  
  uVar1 = *(undefined2 *)(param_1 + 0x4e);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x4a);
  if (*(char *)(param_1 + 0x26) == '\0') {
    iVar2 = FUN_0c12a8bc(iVar2,uVar1,0x2ccb783c,0x2cb88024,uVar3);
  }
  else {
    uStack_50 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_50,&uStack_44);
    iVar2 = FUN_0c12a8bc(iVar2,uVar1,0x2ccb7854,0x2cb88024,uVar3,iStack_30 + 0x76c,iStack_34 + 1,uStack_38,
               uStack_3c,uStack_40,uStack_44,0x2ccb784c);
  }
  if (iVar2 < 1) {
    FUN_0c130d20(3,0x2ccb787c,0x2ccb7488,0x2cdc04a4,iVar2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


