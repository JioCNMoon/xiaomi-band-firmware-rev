// FUN_0c0e0dd4 @ 0xc0e0dd4  (thumb)

void FUN_0c0e0dd4(int param_1,uint param_2,code *param_3,undefined4 param_4,code *param_5,
                 undefined4 param_6,code *param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = param_1;
  uVar5 = 0;
  do {
    uVar4 = uVar5;
    uVar5 = uVar4 + 1;
    if (uVar5 == param_2 + 1) break;
    iVar1 = (*param_3)(iVar2,param_4);
    iVar2 = iVar2 + 0x1c;
  } while (iVar1 == 0);
  do {
    if (param_2 <= uVar4) {
      return;
    }
    do {
      uVar3 = uVar5;
      if (param_2 <= uVar3) break;
      iVar2 = (*param_5)(uVar3 * 0x1c + param_1,param_6);
      uVar5 = uVar3 + 1;
    } while (iVar2 != 0);
    (*param_7)(uVar4 * 0x1c + param_1,uVar3 - uVar4,param_8);
    do {
      uVar4 = uVar3;
      uVar5 = uVar4 + 1;
      if (param_2 <= uVar4) break;
      iVar2 = (*param_3)(uVar4 * 0x1c + param_1,param_4);
      uVar3 = uVar5;
    } while (iVar2 == 0);
  } while( true );
}


