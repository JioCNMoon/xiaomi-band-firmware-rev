// FUN_0c383a38 @ 0xc383a38  (thumb)

void FUN_0c383a38(undefined4 param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar3 = FUN_0c689664(0x67);
  iVar4 = FUN_0c110a98(param_1,1);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cb755b0,0x2cb71b50,param_1);
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,0x67);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return;
  }
  iVar5 = FUN_0c11129c(iVar4,iVar3,0x67);
  if (iVar5 == 0x67) {
    *(bool *)(param_2 + 0x40) = 0x3b < *(uint *)(iVar3 + 0xf);
    FUN_0c130d20(3,0x2cb755f0,0x2cb71b50);
    uVar2 = *(ushort *)(iVar3 + 0x41);
    bVar1 = *(byte *)(iVar3 + 0x56);
    *(undefined4 *)(param_2 + 0x38) = 0xb;
    *(undefined4 *)(param_2 + 0x3c) = 0xb;
    *(uint *)(param_2 + 0x30) = (uint)uVar2;
    *(uint *)(param_2 + 0x34) = (uint)bVar1;
  }
  else {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar8 = *puVar6;
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar7 = FUN_0c1306fc(*puVar6);
    FUN_0c130d20(3,0x2cb755cc,0x2cb71b50,param_1,uVar8,uVar7);
    if (iVar3 == 0) goto LAB_0c383a90;
  }
  FUN_0c688864(iVar3,0x67);
LAB_0c383a90:
  FUN_0c0f9e48(iVar4);
  return;
}


