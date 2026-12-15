// FUN_0c3520a4 @ 0xc3520a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3520a4(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  ushort auStack_22 [3];
  
  auStack_22[0] = 0;
  iVar2 = FUN_0c54c5f8(0xc3519bd,auStack_22);
  uVar1 = auStack_22[0];
  if (iVar2 < 0) {
    iVar4 = FUN_0c367338(3);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,_FUN_0c35213c);
    }
  }
  else {
    uVar5 = (uint)auStack_22[0];
    puVar3 = (undefined4 *)FUN_0ca57fd4(uVar5 * 0x18 + 0xc);
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,_FUN_0c352140);
      }
      iVar2 = -0xc;
    }
    else {
      *puVar3 = 0x2cbc4e98;
      *(ushort *)(puVar3 + 1) = uVar1;
      *(undefined2 *)((int)puVar3 + 6) = 0;
      puVar3[2] = uVar5 * 0x18;
      FUN_0c3514f8(0x2cbc4e98,puVar3,0x18,param_1);
      FUN_0ca57f88(puVar3);
      iVar2 = 0;
    }
  }
  return iVar2;
}


