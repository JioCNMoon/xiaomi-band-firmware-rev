// FUN_0c59c6ac @ 0xc59c6ac  (thumb)

int FUN_0c59c6ac(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_a4;
  undefined4 auStack_a0 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined1 uStack_86;
  undefined1 auStack_85 [105];
  
  auStack_a0[0] = uRam2cc2f8b8;
  auStack_a0[1] = uRam2cc2f8bc;
  auStack_a0[2] = uRam2cc2f8c0;
  auStack_a0[3] = uRam2cc2f8c4;
  uStack_90 = uRam2cc2f8c8;
  uStack_8c = uRam2cc2f8cc;
  uStack_88 = uRam2cc2f8d0;
  iVar4 = 0;
  uStack_86 = uRam2cc2f8d2;
  func_0x0c596e18(auStack_85,0,0x65);
  iVar1 = func_0x0c5975d8(auStack_a0);
  uStack_a4 = 0;
  if (param_3 == 0) {
    FUN_0ca46938(iVar1 + (int)auStack_a0,0x80 - iVar1,0x2cc36554,*(undefined4 *)(param_1 + 0x18));
    iVar4 = FUN_0ca284b8(auStack_a0,0x401);
    if (iVar4 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc36584,0x2cc364a0,*puVar3);
      return -1;
    }
    iVar1 = FUN_0ca28e80(iVar4,&uStack_a4);
    if (iVar1 != 4) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3659c,0x2cc364a0,*puVar3);
      iVar1 = -1;
      goto LAB_0c59c6fe;
    }
    uVar2 = FUN_0ca27eb8(iVar4,2,0,0,2);
    FUN_0ca4ef40(3,0,0x2cc365b4,0x2cc364a0,uVar2);
    if (uVar2 < 5) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc365c8,0x2cc364a0,*puVar3);
    }
    else {
      *(short *)(param_1 + 0x11) = (short)uVar2 + -4;
      *(undefined4 *)(param_1 + 0x13) = uStack_a4;
      iVar1 = FUN_0ca2a76c(param_2,param_1 + 0xf,8);
      if (iVar1 == 8) {
        iVar1 = FUN_0c562278(param_2,iVar4,4,0,*(undefined2 *)(param_1 + 0x11),0);
        if (iVar1 < 0) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc36604,0x2cc364a0,*puVar3,iVar1);
        }
        else {
          FUN_0ca2ac70(param_2);
          iVar1 = 0;
        }
        goto LAB_0c59c6fe;
      }
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc365e4,0x2cc364a0,*puVar3);
    }
  }
  iVar1 = -1;
LAB_0c59c6fe:
  FUN_0ca2661c(iVar4);
  return iVar1;
}


