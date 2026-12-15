// FUN_0c2080e8 @ 0xc2080e8  (thumb)

int FUN_0c2080e8(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char acStack_128 [260];
  
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = FUN_0ca3e3b0(0x2cbd9780);
    if (iVar2 != 0) {
      iVar8 = 0;
LAB_0c208112:
      iVar3 = norflash_calib_magic_word_valid_2(iVar2);
      do {
        if ((iVar3 == 0) || (iVar8 == param_4)) {
LAB_0c2081b6:
          FUN_0ca3e3ec(iVar2);
          return iVar8;
        }
        FUN_0ca46938(acStack_128,0x100,0x2cbd9e30,0x2cbd9780,iVar3 + 1);
        iVar4 = FUN_0ca284b8(acStack_128,0x401);
        if (iVar4 < 0) goto LAB_0c208112;
        iVar5 = FUN_0ca28e80(iVar4,acStack_128,0xff);
        FUN_0ca2661c(iVar4);
        if (iVar5 < 0) {
          piVar7 = (int *)FUN_0ca40254();
          if (0 < *piVar7) goto LAB_0c2081b6;
          goto LAB_0c208112;
        }
        acStack_128[iVar5] = '\0';
        iVar4 = func_0x0c5975d8(param_2);
        iVar5 = FUN_0ca4eea8(acStack_128,param_2,iVar4);
        if (iVar5 != 0) goto LAB_0c208112;
        cVar1 = acStack_128[iVar4];
        iVar4 = FUN_0ca3e14c(cVar1);
        if ((iVar4 == 0) && (cVar1 != '\0')) goto LAB_0c208112;
        uVar6 = FUN_0ca4803c(iVar3 + 1);
        *(undefined4 *)(param_3 + iVar8 * 4) = uVar6;
        iVar3 = norflash_calib_magic_word_valid_2(iVar2);
        iVar8 = iVar8 + 1;
      } while( true );
    }
    iVar2 = FUN_0ca4eea8(0x2cbd9780,0x2cbd9780,5);
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cbd9ddc,0x2cbd9340,0x2cbd9780);
    }
    iVar2 = 0;
  }
  return iVar2;
}


