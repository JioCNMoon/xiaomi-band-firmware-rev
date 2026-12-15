// FUN_0c3521e0 @ 0xc3521e0  (thumb)

int FUN_0c3521e0(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  ushort uStack_22;
  
  uStack_22 = 0;
  iVar2 = FUN_0c54c5f8(0xc3519a1,&uStack_22);
  uVar1 = uStack_22;
  if (iVar2 < 0) {
    iVar4 = FUN_0c367338(3);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfb650);
    }
  }
  else {
    uVar5 = (uint)uStack_22;
    puVar3 = (undefined4 *)FUN_0ca57fd4(uVar5 * 0x68 + 0xc);
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfb680);
      }
      iVar2 = -0xc;
    }
    else {
      *(ushort *)(puVar3 + 1) = uVar1;
      *(undefined2 *)((int)puVar3 + 6) = 0;
      puVar3[2] = uVar5 * 0x68;
      *puVar3 = 0x2cbc4ef8;
      FUN_0c3514f8(0x2cbc4ef8,puVar3,0x68,param_1);
      FUN_0ca57f88(puVar3);
      iVar2 = 0;
    }
  }
  return iVar2;
}


