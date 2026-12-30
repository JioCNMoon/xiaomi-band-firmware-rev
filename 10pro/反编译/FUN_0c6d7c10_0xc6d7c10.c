// FUN_0c6d7c10 @ 0xc6d7c10  (thumb)

void FUN_0c6d7c10(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    iVar3 = (int)cRam2cd5489a;
    uVar2 = (uint)*(byte *)(param_1 + 5);
    uVar4 = param_2;
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2028c,iVar3,0x2cc1fd30,uVar2,param_2);
    uVar1 = (uint)*(byte *)(param_1 + 5);
    if (uVar1 == 0) {
      if (param_2 == 1) {
        *(char *)(param_1 + 5) = (char)param_2;
        uVar1 = param_2;
      }
    }
    else if (((uVar1 == 2) &&
             (*(char *)(param_1 + 5) = (char)param_2, uVar1 = param_2, param_2 != 2)) &&
            (*(char *)(*(int *)(param_1 + 0x370) + 0xae) == '\0')) {
      FUN_0c36f218(2,0x2cc1fd30,0x2cc202a0,iVar3,0x2cc1fd30,uVar2,uVar4);
      FUN_0c6d7984(param_1,param_1);
      uVar1 = (uint)*(byte *)(param_1 + 5);
    }
    FUN_0c36f218(2,0x2cc1fd30,0x2cc202ac,iVar3,0x2cc1fd30,uVar1,uVar4);
    return;
  }
  return;
}


