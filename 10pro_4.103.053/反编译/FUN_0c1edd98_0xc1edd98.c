// FUN_0c1edd98 @ 0xc1edd98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1edd98(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                 ushort param_5,ushort param_6)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_24 [4];
  ushort *puStack_20;
  undefined2 uStack_1c;
  
  uVar4 = (uint)param_5;
  FUN_0ca4ef40(6,0,0x2cbd1d2c,0x2cbcb8a4,0x2cbd1d24,0x2cd7b0b4,uVar4);
  uRam200fe5f4 = *param_2;
  uRam200fe5f8 = *(undefined2 *)(param_2 + 1);
  if ((uVar4 != 0) && (param_4 + (uint)param_6 != 0)) {
    puVar1 = (ushort *)FUN_0ca57fd4(uVar4 + 2);
    if (puVar1 == (ushort *)0x0) {
      iVar2 = FUN_0ca3dfe4(0x2cbd1d4c,0x51,0);
    }
    else {
      *puVar1 = param_5;
      func_0x0c595e30(puVar1 + 1,param_4 + (uint)param_6,uVar4);
      auStack_24[0] = 2;
      uStack_1c = 0;
      puStack_20 = puVar1;
      iVar2 = FUN_0ca57fd4(0x200);
      if (iVar2 != 0) {
        iVar3 = FUN_0c913260(0x1a,0x1c,auStack_24,0xc,iVar2,0x200);
        FUN_0ca57f88(puVar1);
        if (iVar3 != 0) {
          FUN_0c1dcc38(0xb,iVar2,iVar3);
        }
        FUN_0ca57f88(iVar2);
        return uVar4;
      }
    }
    FUN_0ca3dfe4(0x2cbd1d4c,0x5a,iVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return uVar4;
}


