// FUN_0c9ce166 @ 0xc9ce166  (thumb)

void FUN_0c9ce166(undefined1 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar4 = param_4 * param_3 * 2;
  puVar5 = param_2;
  while( true ) {
    if (iVar4 - ((int)puVar5 - (int)param_2) == 0 || iVar4 < (int)puVar5 - (int)param_2) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    puVar5[3] = param_1[3];
    *puVar5 = uVar3;
    puVar5[1] = uVar2;
    puVar5[2] = uVar1;
    param_1 = param_1 + 4;
    puVar5 = puVar5 + 4;
  }
  return;
}


