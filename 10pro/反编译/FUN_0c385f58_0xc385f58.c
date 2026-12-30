// FUN_0c385f58 @ 0xc385f58  (thumb)

void FUN_0c385f58(undefined4 param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar3 = FUN_0c689664(0x60);
  iVar4 = FUN_0c110a98(param_1,1);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cb755b0,0x2cb71b50,param_1);
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,0x60);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return;
  }
  iVar5 = FUN_0c11129c(iVar4,iVar3,0x60);
  if (iVar5 == 0x60) {
    *(bool *)(param_2 + 0x40) = 0x3b < *(uint *)(iVar3 + 0xe);
    FUN_0c130d20(3,0x2cb755f0,0x2cb71b50);
    uVar1 = *(ushort *)(iVar3 + 0x38);
    bVar2 = *(byte *)(iVar3 + 0x51);
    *(undefined4 *)(param_2 + 0x38) = 0x10;
    *(undefined4 *)(param_2 + 0x3c) = 0x10;
    *(uint *)(param_2 + 0x30) = (uint)uVar1;
    *(uint *)(param_2 + 0x34) = (uint)bVar2;
  }
  else {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar8 = *puVar6;
    puVar6 = (undefined4 *)FUN_0c1245bc();
    uVar7 = FUN_0c1306fc(*puVar6);
    FUN_0c130d20(3,0x2cb755cc,0x2cb71b50,param_1,uVar8,uVar7);
    if (iVar3 == 0) goto LAB_0c385fb0;
  }
  FUN_0c688864(iVar3,0x60);
LAB_0c385fb0:
  FUN_0c0f9e48(iVar4);
  return;
}


