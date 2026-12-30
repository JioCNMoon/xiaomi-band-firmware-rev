// FUN_0c385128 @ 0xc385128  (thumb)

void FUN_0c385128(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0c689664(0x74);
  iVar2 = FUN_0c110a98(param_1,0x401);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb755b0,0x2cb71b50,param_1);
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,0x74);
    }
    *(undefined1 *)(param_2 + 0x40) = 0;
    return;
  }
  iVar3 = FUN_0c11129c(iVar2,iVar1,0x74);
  if (iVar3 == 0x74) {
    *(bool *)(param_2 + 0x40) = 0x3b < *(uint *)(iVar1 + 0xf);
    FUN_0c130d20(3,0x2cb755f0,0x2cb71b50);
    uVar5 = *(undefined4 *)(iVar1 + 0xf);
    *(undefined4 *)(param_2 + 0x38) = 0x32b;
    *(undefined4 *)(param_2 + 0x30) = uVar5;
    *(undefined4 *)(param_2 + 0x3c) = 0x1a;
  }
  else {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar6 = *puVar4;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c1306fc(*puVar4);
    FUN_0c130d20(3,0x2cb755cc,0x2cb71b50,param_1,uVar6,uVar5);
    if (iVar1 == 0) goto LAB_0c385182;
  }
  FUN_0c688864(iVar1,0x74);
LAB_0c385182:
  FUN_0c0f9e48(iVar2);
  return;
}


