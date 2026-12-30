// FUN_0c641684 @ 0xc641684  (thumb)

undefined4 FUN_0c641684(char *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_120 [260];
  
  uVar2 = 0x2cb7af74;
  FUN_0c12a8bc(auStack_120,0xff,0x2cbbd668,(int)*param_1);
  iVar1 = FUN_0c31ad64(0x2cb7af74,auStack_120);
  if (iVar1 == 0) {
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 4));
    uVar2 = 0x2cc1070c;
    uVar4 = extraout_r1;
    FUN_0c12a8bc(auStack_120,0xff,0x2cb79178);
    iVar1 = FUN_0c31ad64(0x2cc1070c,auStack_120);
    if (iVar1 == 0) {
      puVar3 = *(undefined1 **)(param_1 + 8);
      if (((puVar3 != (undefined1 *)0x0) && (iVar1 = FUN_0c1242c4(*puVar3), iVar1 == 0)) &&
         (iVar1 = func_0x0c4c9518(puVar3,0x2cb289f8), iVar1 != 0)) {
        uVar2 = 0x2cbc7b18;
        func_0x0c4c7f10(auStack_120,puVar3);
        FUN_0c130d20(3,0x2cc10734,0x2cb9da58,0x2cd4942c,auStack_120);
        iVar1 = FUN_0c31ad64(0x2cbc7b18,auStack_120);
        if (iVar1 != 0) goto LAB_0c6417b6;
      }
      puVar3 = *(undefined1 **)(param_1 + 0xc);
      if ((puVar3 != (undefined1 *)0x0) && (iVar1 = FUN_0c1242c4(*puVar3), iVar1 == 0)) {
        uVar2 = 0x2cc10758;
        func_0x0c4c7f10(auStack_120,puVar3);
        iVar1 = FUN_0c31ad64(0x2cc10758,auStack_120);
        if (iVar1 != 0) goto LAB_0c6417b6;
      }
      uVar2 = 0x2cb87a38;
      FUN_0c130d20(6,0x2cc1077c,0x2cb9da58,0x2cd4942c,*(undefined4 *)(param_1 + 0x18),uVar4);
      FUN_0c12a8bc(auStack_120,0xff,0x2cb75ab0,*(undefined4 *)(param_1 + 0x18));
      iVar1 = FUN_0c31ad64(0x2cb87a38,auStack_120);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x10);
        if (iVar1 == 0) {
          iVar1 = 0x2cb31d9c;
        }
        FUN_0c12a8bc(auStack_120,0xff,0x2cb417c4,iVar1);
        FUN_0c130d20(6,0x2cc107a4,0x2cb9da58,0x2cd4942c,auStack_120);
        iVar1 = FUN_0c31ad64(0x2cb87dd4,auStack_120);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd4942c,0x2cb87dd4);
          return 0xffffffff;
        }
        iVar1 = *(int *)(param_1 + 0x14);
        if (iVar1 == 0) {
          iVar1 = 0x2cb31d9c;
        }
        uVar2 = 0x2cc107e8;
        FUN_0c12a8bc(auStack_120,0xff,0x2cb417c4,iVar1);
        FUN_0c130d20(6,0x2cc107c4,0x2cb9da58,0x2cd4942c,auStack_120);
        iVar1 = FUN_0c31ad64(0x2cc107e8,auStack_120);
        if (iVar1 == 0) {
          CURLOPT_SSLKEY();
          return 0;
        }
      }
    }
  }
LAB_0c6417b6:
  FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd4942c,uVar2);
  return 0xffffffff;
}


