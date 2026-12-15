// FUN_0c5cef58 @ 0xc5cef58  (thumb)

void FUN_0c5cef58(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int aiStack_c0 [39];
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  iVar6 = param_1;
  FUN_0ca4ef40(6,0,0x2cc3c488,0x2cc30850,param_1);
  iVar4 = iRam20104d6c;
  if (param_1 == 2) {
    iVar3 = *(int *)(iRam20104d6c + 0x4c);
    *(undefined4 *)(iRam20104d6c + 0x80) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 0;
    *(undefined1 *)(iVar4 + 0x71) = 2;
    *(undefined4 *)(iVar4 + 0x7c) = 0;
    *(undefined1 *)(iVar4 + 0x88) = 0;
    if ((iVar3 != 0) && (*(int *)(iVar4 + 0x50) != 0)) {
      FUN_0c5613e4();
      *(undefined1 *)(iVar4 + 0x54) = 0;
    }
    if (*(char *)(iVar4 + 0x60) != '\0') {
      aiStack_c0[0] = iVar4;
      aiStack_c0[1] = 0;
      if ((*(int *)(iVar4 + 0x58) != 0) && (*(int *)(iVar4 + 0x5c) != 0)) {
        FUN_0c5ceee4(aiStack_c0);
        FUN_0c5613e4(*(undefined4 *)(iVar4 + 0x5c));
        *(undefined1 *)(iVar4 + 0x60) = 0;
      }
    }
    func_0x0c596e18(aiStack_c0,0,0xa8);
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    aiStack_c0[0] = CONCAT31(aiStack_c0[0]._1_3_,3);
    uStack_c4 = 0;
    FUN_0ca61a5c(1,&uStack_d0);
    uVar5 = (uint)uRam2ce0a77c;
    aiStack_c0[2] = uStack_d0;
    uVar1 = FUN_0c287554(*(undefined4 *)(iVar4 + 0x30),aiStack_c0,uVar5);
    if (uVar1 == uVar5) {
      FUN_0ca4ef40(6,0,0x2cc3c498,0x2cc30850);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc3c498,0x2cc30850);
      puVar2 = (undefined4 *)FUN_0ca40254();
      iVar6 = -1;
      FUN_0ca4ef40(3,0,0x2cc3c4ac,0x2cc30850,0xffffffff,*puVar2,*(undefined4 *)(iVar4 + 0x30));
    }
    if (*(char *)(iVar4 + 0x76) != '\0') {
      FUN_0c54f0fc(iVar4,0x2cdbc2ac,0);
      *(undefined1 *)(iVar4 + 0x76) = 0;
    }
    if (*(char *)(iVar4 + 0x77) != '\0') {
      FUN_0c54f0fc(iVar4,0x2cdbc244,0);
      *(undefined1 *)(iVar4 + 0x77) = 0;
      FUN_0ca4ef40(4,0,0x2cc3c4c0,0x2cc30850,iVar6);
    }
    if (*(char *)(iVar4 + 0x90) != '\0') {
      *(undefined1 *)(iVar4 + 0x90) = 0;
    }
    return;
  }
  uStack_4 = 0x2cc30850;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3c4d0,apuStack_24);
  }
  return;
}


