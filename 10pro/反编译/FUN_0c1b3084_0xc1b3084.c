// FUN_0c1b3084 @ 0xc1b3084  (thumb)

void FUN_0c1b3084(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,code *param_5
                 )

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_3 + 0x20);
  if (0xfffffffd < (uint)puVar5[1]) {
    (*param_5)(param_1,*puVar5,param_3,puVar5[1] + 2,param_4);
  }
  if (0xfffffffd < (uint)puVar5[3]) {
    (*param_5)(param_1,puVar5[2]);
  }
  iVar2 = puVar5[4];
  if (0 < iVar2) {
    iVar4 = 0;
    puVar3 = puVar5 + 4;
    do {
      while( true ) {
        puVar1 = puVar3 + 2;
        if (0xfffffffd < (uint)puVar3[3]) break;
        iVar4 = iVar4 + 1;
        puVar3 = puVar1;
        if (iVar2 <= iVar4) {
          return;
        }
      }
      (*param_5)(param_1,*puVar1,iVar2,puVar3[3] + 2,param_4);
      iVar2 = puVar5[4];
      iVar4 = iVar4 + 1;
      puVar3 = puVar1;
    } while (iVar4 < iVar2);
  }
  return;
}


