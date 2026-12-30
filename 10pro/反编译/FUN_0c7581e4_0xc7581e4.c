// FUN_0c7581e4 @ 0xc7581e4  (thumb)

void FUN_0c7581e4(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  FUN_0c72af30(0x2013c2cc);
  if (param_2[3] == param_1) {
    if (param_3 < 0x10) {
      uVar3 = *(undefined1 *)(param_3 + 0x2cda02e4);
    }
    else {
      uVar3 = 1;
    }
    switch(*param_2) {
    case 2:
      if (pcRam2013c260 != (code *)0x0) {
        (*pcRam2013c260)(param_1,0x14);
        uVar1 = param_2[2];
        goto code_r0x0c758200;
      }
      break;
    case 3:
      if (pcRam2013c244 != (code *)0x0) {
        (*pcRam2013c244)(param_1,0);
      }
      iVar4 = param_2[2];
      if (*(int *)(iVar4 + 0x2c) != 0) {
        FUN_0c72af0c();
        status_init(*(int *)(iVar4 + 0x2c) + -4);
      }
      if (*(int *)(iVar4 + 0x1c) != 0) {
        status_init(*(int *)(iVar4 + 0x1c) + -4);
      }
      while (iVar2 = FUN_0c72aee8(iVar4 + 0x14), iVar2 != 0) {
        status_init(iVar2 + -4);
      }
      break;
    case 4:
      iVar4 = param_2[2];
      if (pcRam2013c248 != (code *)0x0) {
        (*pcRam2013c248)(param_1,iVar4,*(undefined4 *)(iVar4 + 0x24),*(undefined2 *)(iVar4 + 0x20),
                         uVar3);
      }
      status_init(*(undefined4 *)(iVar4 + 0x24));
      uVar1 = param_2[2];
      goto code_r0x0c758200;
    case 5:
      uVar1 = param_2[2];
      if (pcRam2013c24c == (code *)0x0) goto code_r0x0c758200;
      (*pcRam2013c24c)(param_1,uVar1);
    }
  }
  uVar1 = param_2[2];
code_r0x0c758200:
  status_init(uVar1);
  status_init(param_2 + -1);
  return;
}


