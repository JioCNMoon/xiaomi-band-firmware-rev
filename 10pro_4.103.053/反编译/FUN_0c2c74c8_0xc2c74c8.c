// FUN_0c2c74c8 @ 0xc2c74c8  (thumb)

undefined4 FUN_0c2c74c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  FUN_0c2c9de4(0x201015b4,0x50,param_3,param_4,param_4);
  uRam200d30c4 = 0x201015b4;
  uRam200d30cc = FUN_0c290ea8();
  iVar4 = 0;
  piVar3 = (int *)0x2cd97a30;
  iVar2 = 0x2cbee9c4;
  do {
    if ((code *)piVar3[1] == (code *)0x0) {
LAB_0c2c7500:
      uVar1 = piVar3[2];
      *(int *)(iVar4 * 4 + 0x20101730) = iVar2;
      uVar5 = uVar5 | uVar1;
      iVar4 = iVar4 + 1;
    }
    else {
      iVar2 = (*(code *)piVar3[1])(0x200d30b0);
      if (iVar2 != 0) {
        iVar2 = *piVar3;
        goto LAB_0c2c7500;
      }
    }
    piVar3 = piVar3 + 3;
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar4 * 4 + 0x20101730) = 0;
      uRam200d30c0 = uVar5;
      return 0x200d30b0;
    }
  } while( true );
}


