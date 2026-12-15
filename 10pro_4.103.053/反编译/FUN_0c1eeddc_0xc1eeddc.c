// FUN_0c1eeddc @ 0xc1eeddc  (thumb)

undefined4 *
FUN_0c1eeddc(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,ushort param_5,
            ushort param_6)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_44;
  ushort *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  
  puVar4 = (undefined4 *)(uint)param_5;
  uRam200fe6e4 = *param_2;
  uRam200fe6e8 = *(undefined2 *)(param_2 + 1);
  FUN_0ca4ef40(6,0,0x2cbd17d8,0x2cbcb8a4,0x2ccbe0f8,0x2cd7b2ec,puVar4);
  if ((puVar4 != (undefined4 *)0x0) && (param_4 + (uint)param_6 != 0)) {
    puVar1 = (ushort *)FUN_0ca57fd4((int)puVar4 + 2);
    if (puVar1 == (ushort *)0x0) {
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2cbd2248,0x5b,0);
      *puVar4 = 0;
      *(undefined2 *)(puVar4 + 1) = 0;
      return puVar3;
    }
    *puVar1 = param_5;
    func_0x0c595e30(puVar1 + 1,param_4 + (uint)param_6,puVar4);
    uStack_3c = 0;
    uStack_44 = 2;
    puStack_40 = puVar1;
    iVar2 = FUN_0c913260(0xb,0xd,&uStack_44,0xc,auStack_38,0x20);
    FUN_0ca57f88(puVar1);
    if (iVar2 != 0) {
      FUN_0c1dcc38(0xb,auStack_38,iVar2);
    }
  }
  if ((iRam200fe6e0 != 0) && (iVar2 = FUN_0c1ee910(0x200fe6e4), iVar2 != 0)) {
    FUN_0c1eed40();
    return puVar4;
  }
  return puVar4;
}


