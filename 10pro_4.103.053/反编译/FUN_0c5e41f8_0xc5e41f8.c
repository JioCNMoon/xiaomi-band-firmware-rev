// FUN_0c5e41f8 @ 0xc5e41f8  (thumb)

void FUN_0c5e41f8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 auStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 auStack_3d [25];
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  FUN_0ca4ef40(3,0,0x2cc3e438,0x2cc3e42c,*(undefined4 *)(iRam20104da8 + 400));
  if ((iRam20104da8 == 0) || (*(int *)(iRam20104da8 + 400) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc3e458,0x2cc3e42c,*(int *)(iRam20104da8 + 400),*(undefined1 *)(param_1 + 4)
                );
  }
  else {
    if (*(char *)(param_1 + 4) == '\0') {
      uVar4 = 0x2cc3e420;
      piVar3 = (int *)(iRam20104da8 + 0x184);
    }
    else {
      if (*(char *)(param_1 + 4) != '\x01') {
        uStack_4 = 0x2cc3e42c;
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          apuStack_24[0] = &uStack_4;
          FUN_0c9fbb04(3,0,0x2cc3c404,apuStack_24);
        }
        return;
      }
      uVar4 = 0x2cc36554;
      piVar3 = (int *)(iRam20104da8 + 0x188);
    }
    auStack_58[0] = uRam2cc2f8b8;
    auStack_58[1] = uRam2cc2f8bc;
    auStack_58[2] = uRam2cc2f8c0;
    auStack_58[3] = uRam2cc2f8c4;
    uStack_48 = uRam2cc2f8c8;
    uStack_44 = uRam2cc2f8cc;
    uStack_40 = uRam2cc2f8d0;
    uStack_3e = uRam2cc2f8d2;
    func_0x0c596e18(auStack_3d,0,0x25);
    FUN_0c561b74(auStack_58);
    iVar1 = func_0x0c5975d8(auStack_58);
    FUN_0ca46938(iVar1 + (int)auStack_58,0x40 - iVar1,uVar4,*(undefined4 *)(iRam20104da8 + 400));
    FUN_0ca4ef40(6,0,0x2cc3c3f8,0x2cc3e42c,auStack_58);
    iVar1 = FUN_0ca284b8(auStack_58,0x416,0x1b6);
    *piVar3 = iVar1;
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3c410,0x2cc3e42c,*puVar2);
      return;
    }
  }
  return;
}


