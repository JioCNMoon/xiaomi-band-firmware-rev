// FUN_0c35213c @ 0xc35213c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c35213c(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  ushort uStack_42;
  
  uStack_42 = 0;
  iVar2 = FUN_0c54c5f8(0xc3514dd,&uStack_42);
  uVar1 = uStack_42;
  if (iVar2 < 0) {
    iVar4 = FUN_0c367338(3);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,_FUN_0c3521d8);
    }
  }
  else {
    uVar5 = (uint)uStack_42;
    puVar3 = (undefined4 *)FUN_0ca57fd4(uVar5 * 0x68 + 0xc);
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfb61c);
      }
      iVar2 = -0xc;
    }
    else {
      *(ushort *)(puVar3 + 1) = uVar1;
      *(undefined2 *)((int)puVar3 + 6) = 0;
      puVar3[2] = uVar5 * 0x68;
      *puVar3 = 0x2cbc4e28;
      FUN_0c3514f8(0x2cbc4e28,puVar3,0x68,param_1);
      FUN_0ca57f88(puVar3);
      iVar2 = 0;
    }
  }
  return iVar2;
}


