// FUN_0c352004 @ 0xc352004  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c352004(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  ushort auStack_22 [3];
  
  auStack_22[0] = 0;
  iVar2 = FUN_0c54c5f8(0xc351985,auStack_22);
  uVar1 = auStack_22[0];
  if (iVar2 < 0) {
    iVar4 = FUN_0c367338(3);
    if (iVar4 != 0) {
      FUN_0ca4ef40(3,0,_FUN_0c35209c);
    }
  }
  else {
    uVar5 = (uint)auStack_22[0];
    puVar3 = (undefined4 *)FUN_0ca57fd4(uVar5 * 0xf0 + 0xc);
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,_FUN_0c3520a0);
      }
      iVar2 = -0xc;
    }
    else {
      *puVar3 = 0x2cbc4edc;
      *(ushort *)(puVar3 + 1) = uVar1;
      *(undefined2 *)((int)puVar3 + 6) = 0;
      puVar3[2] = uVar5 * 0xf0;
      FUN_0c3514f8(0x2cbc4edc,puVar3,0xf0,param_1);
      FUN_0ca57f88(puVar3);
      iVar2 = 0;
    }
  }
  return iVar2;
}


