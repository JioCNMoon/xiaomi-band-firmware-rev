// FUN_0ca2335c @ 0xca2335c  (thumb)

int FUN_0ca2335c(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int unaff_r5;
  int *piVar3;
  int *unaff_r9;
  int unaff_r11;
  int aiStack_2c [2];
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0xd67,0);
LAB_0ca23418:
    FUN_0ca3dfe4(0x2ccf9c48,0xd6c,0);
  }
  else {
    piVar3 = *(int **)(param_1 + 0x20);
    if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) goto LAB_0ca23418;
    unaff_r9 = piVar3 + 2;
    iVar2 = FUN_0ca42594(unaff_r9);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = func_0x0cbbb1f8(param_2);
    unaff_r11 = FUN_0ca57fd4(iVar2 + 1);
    if (unaff_r11 == 0) {
LAB_0ca23444:
      unaff_r5 = -0xc;
      goto LAB_0ca2342a;
    }
    func_0x0cbbb388(unaff_r11,param_2,iVar2 + 1);
    unaff_r5 = FUN_0ca22ad4(piVar3,param_3,aiStack_2c);
    if (-1 < unaff_r5) {
      cVar1 = *(char *)(aiStack_2c[0] + 0x19);
      *(int *)(aiStack_2c[0] + 0x5c) = iVar2;
      *(int *)(aiStack_2c[0] + 0x60) = unaff_r11;
      *(undefined1 *)(aiStack_2c[0] + 0x18) = 3;
      if (cVar1 != '\0') {
        if ((cVar1 == '\x01') && (*(char *)(aiStack_2c[0] + 0x58) == '\0')) {
          FUN_0ca42720(aiStack_2c[0]);
          FUN_0ca4284c(aiStack_2c[0]);
          if ((*(byte *)(aiStack_2c[0] + 0x18) & 0xfd) == 1) {
            FUN_0ca57f88(*(undefined4 *)(aiStack_2c[0] + 0x60));
          }
          FUN_0ca57f88(aiStack_2c[0]);
        }
        else {
          *(char *)(aiStack_2c[0] + 0x19) = cVar1 + -1;
          FUN_0ca42720(aiStack_2c[0]);
        }
        FUN_0ca42720(unaff_r9);
        return 0;
      }
      FUN_0ca3dfe4(0x2ccf9c48,0x1be);
      goto LAB_0ca23444;
    }
  }
  FUN_0ca57f88(unaff_r11);
LAB_0ca2342a:
  FUN_0ca42720(unaff_r9);
  return unaff_r5;
}


