// FUN_0c1eeb54 @ 0xc1eeb54  (thumb)

undefined4
FUN_0c1eeb54(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            short param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined2 uStack00000006;
  undefined1 auStack_20 [8];
  
  if ((param_5 != 0) && (param_6 != 0)) {
    iVar1 = FUN_0c1dd274(param_1,auStack_20);
    if (iVar1 == 0) {
      return 0xd;
    }
    if ((param_3 - 1U < 0xe) && (iRam200fe6dc != 0)) {
      iVar1 = FUN_0c34f8a0(iRam200fe6dc,auStack_20,param_3,param_5,param_6);
      if (iVar1 == 0) {
        puVar3 = (undefined2 *)FUN_0ca57fd4(0xc);
        if (puVar3 != (undefined2 *)0x0) {
          *puVar3 = (short)param_1;
          *(undefined4 *)(puVar3 + 2) = param_7;
          puVar3[1] = (short)param_3;
          *(undefined4 *)(puVar3 + 4) = param_8;
          FUN_0c281174(0x200fe668);
          return 0;
        }
        uVar2 = FUN_0ca3dfe4(0x2cbd21d8,0x2b1,0);
        uStack00000006 = 0;
        FUN_0ca4ef40(uVar2,0,0x2cbd20e4,0x2cbcb8a4);
        uVar2 = FUN_0cab2f1c(param_3,&stack0xfffffff4);
        return uVar2;
      }
      FUN_0ca4ef40(3,0,0x2cbd21bc,0x2cbcb8a4,0x2cbc4b70,0x2cd7b288,iVar1);
      uVar2 = 0x12;
    }
    else {
      uVar2 = 6;
    }
    return uVar2;
  }
  return 5;
}


