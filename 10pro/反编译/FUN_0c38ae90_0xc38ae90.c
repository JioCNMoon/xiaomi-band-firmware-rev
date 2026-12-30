// FUN_0c38ae90 @ 0xc38ae90  (thumb)

void FUN_0c38ae90(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = FUN_0c689664(0x81);
  iVar3 = FUN_0c110a98(param_1,1);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb755b0,0x2cb71b50,param_1);
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,0x81);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return;
  }
  iVar4 = FUN_0c11129c(iVar3,iVar2,0x81);
  if (iVar4 == 0x81) {
    *(bool *)(param_2 + 0x40) = 0x3b < *(uint *)(iVar2 + 0xf);
    FUN_0c130d20(3,0x2cb755f0,0x2cb71b50);
    uVar6 = *(undefined4 *)(iVar2 + 0xf);
    bVar1 = *(byte *)(iVar2 + 0x6e);
    *(undefined4 *)(param_2 + 0x38) = 0xe;
    *(undefined4 *)(param_2 + 0x3c) = 0xe;
    *(undefined4 *)(param_2 + 0x30) = uVar6;
    *(uint *)(param_2 + 0x34) = (uint)bVar1;
  }
  else {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar7 = *puVar5;
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar6 = FUN_0c1306fc(*puVar5);
    FUN_0c130d20(3,0x2cb755cc,0x2cb71b50,param_1,uVar7,uVar6);
    if (iVar2 == 0) goto LAB_0c38aee8;
  }
  FUN_0c688864(iVar2,0x81);
LAB_0c38aee8:
  FUN_0c0f9e48(iVar3);
  return;
}


