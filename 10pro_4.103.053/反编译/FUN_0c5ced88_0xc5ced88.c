// FUN_0c5ced88 @ 0xc5ced88  (thumb)

void FUN_0c5ced88(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 auStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 auStack_3d [25];
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  iVar4 = *param_1;
  if (*(int *)(iVar4 + 0x80) == 0 && *(int *)(iVar4 + 0x84) == 0) {
    FUN_0ca4ef40(3,0,0x2cc3c3e8,0x2cc30850,0,0);
    return;
  }
  if ((char)param_1[1] == '\0') {
    auStack_58[0] = uRam2cc2f81c;
    auStack_58[1] = uRam2cc2f820;
    auStack_58[2] = uRam2cc2f824;
    auStack_58[3] = uRam2cc2f828;
    uStack_48 = uRam2cc2f82c;
    uStack_44 = uRam2cc2f830;
    uStack_40 = uRam2cc2f834;
    uStack_3e = uRam2cc2f836;
    func_0x0c596e18(auStack_3d,0,0x25);
    FUN_0c561b74(auStack_58);
    iVar1 = func_0x0c5975d8(auStack_58);
    iVar2 = *(int *)(iVar4 + 0x80);
    if (*(int *)(iVar4 + 0x84) != 0) {
      iVar2 = *(int *)(iVar4 + 0x84);
    }
    FUN_0ca46938((int)auStack_58 + iVar1,0x40 - iVar1,0x2cc368b8,iVar2);
    FUN_0ca4ef40(6,0,0x2cc3c3f8,0x2cc30850,auStack_58);
    iVar2 = FUN_0ca284b8(auStack_58,0x416,0x1b6);
    *(int *)(iVar4 + 0x38) = iVar2;
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3c410,0x2cc30850,*puVar3);
    }
    return;
  }
  uStack_4 = 0x2cc30850;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3c404,apuStack_24);
  }
  return;
}


