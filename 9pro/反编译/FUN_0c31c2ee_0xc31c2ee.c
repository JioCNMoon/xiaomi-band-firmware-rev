// FUN_0c31c2ee @ 0xc31c2ee  (thumb)

void FUN_0c31c2ee(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar3 = FUN_0c3190f0(param_1,*(undefined2 *)(param_2 + 4),param_3,param_4,param_4);
  if (iVar3 != 0) {
    uVar1 = *(ushort *)(param_2 + 6);
    uVar5 = (uint)*(ushort *)(*(int *)(iVar3 + 4) + 0xe) + (uint)uVar1;
    if (uVar5 < 0x10000) {
      *(short *)(*(int *)(iVar3 + 4) + 0xe) = (short)uVar5;
      FUN_0c317e6e(*(undefined4 *)(iVar3 + 4),iVar3);
      puVar4 = (undefined2 *)FUN_0c071170(4);
      func_0x0c4349c0(puVar4,0,4);
      uVar2 = *(undefined2 *)(iVar3 + 0x74);
      puVar4[1] = uVar1;
      *puVar4 = uVar2;
      (**(code **)(iVar3 + 0x14))(0x11,puVar4);
    }
    else {
      FUN_0c31c1d4(iVar3,10);
    }
  }
  return;
}


