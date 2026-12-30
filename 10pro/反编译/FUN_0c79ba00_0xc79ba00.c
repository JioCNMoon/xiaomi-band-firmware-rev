// FUN_0c79ba00 @ 0xc79ba00  (thumb)

void FUN_0c79ba00(int *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = param_1[0xb];
  if (iVar2 != param_1[0xc]) {
    uVar4 = 0;
    do {
      while( true ) {
        *(undefined2 *)(iVar2 + uVar4 * 0xc) = param_2;
        iVar2 = iVar2 + uVar4 * 0xc;
        *(int *)(iVar2 + 8) = param_1[7];
        if (*(code **)(*param_1 + 0x60) == (code *)&UNK_0c85b76d) {
          iVar1 = param_1[9];
        }
        else {
          iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
        }
        heartrate_off_body_enable(iVar1,iVar2,param_3);
        if ((code *)param_1[6] == (code *)0x0) break;
        (*(code *)param_1[6])(iVar2,param_3);
        iVar2 = param_1[0xb];
        uVar3 = (param_1[0xc] - iVar2 >> 2) * -0x55555555;
        uVar4 = uVar4 + 1;
        if (uVar3 < uVar4 || uVar3 - uVar4 == 0) {
          return;
        }
      }
      iVar2 = param_1[0xb];
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((param_1[0xc] - iVar2 >> 2) * -0x55555555));
  }
  return;
}


