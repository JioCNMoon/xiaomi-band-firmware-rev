// FUN_0c2504ac @ 0xc2504ac  (thumb)

void FUN_0c2504ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    iVar4 = param_1[3];
    do {
      if (iVar4 == 0) {
        return;
      }
      puVar5 = (undefined4 *)param_1[1];
      if (puVar5 == (undefined4 *)0x0) {
        do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
        } while( true );
      }
      iVar4 = puVar5[2];
      if ((undefined4 *)*param_1 == puVar5) {
        *param_1 = iVar4;
        if (iVar4 == 0) {
          param_1[1] = 0;
        }
        else {
          *(undefined4 *)(iVar4 + 4) = 0;
        }
      }
      else {
        iVar1 = puVar5[1];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 8) = iVar4;
          iVar1 = puVar5[1];
          iVar4 = puVar5[2];
        }
        if (iVar4 == 0) {
          param_1[1] = iVar1;
        }
        else {
          *(int *)(iVar4 + 4) = iVar1;
        }
      }
      puVar5[1] = 0;
      puVar5[2] = 0;
      uVar2 = *puVar5;
      *puVar5 = 0;
      pcVar3 = (code *)param_1[2];
      iVar4 = param_1[3] + -1;
      param_1[3] = iVar4;
    } while (pcVar3 == (code *)0x0);
    (*pcVar3)(param_2,uVar2,pcVar3,iVar4,param_4);
  } while( true );
}


