// FUN_0c1b2f80 @ 0xc1b2f80  (thumb)

void FUN_0c1b2f80(undefined4 param_1,undefined4 param_2,int param_3,int param_4,code *param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  if ((((param_4 == -1) && (*(short *)(param_3 + 6) == 0xf)) &&
      (puVar5 = *(undefined4 **)(param_3 + 0x20), puVar5 != (undefined4 *)0x0)) &&
     (uVar2 = (uint)*(byte *)((int)puVar5 + 5), uVar2 != 0)) {
    iVar3 = 0;
    uVar6 = 0xffffffff;
    puVar4 = puVar5;
    do {
      while( true ) {
        puVar1 = puVar4 + 2;
        if (0xfffffffd < (uint)puVar4[3]) break;
        iVar3 = iVar3 + 1;
        puVar4 = puVar1;
        if ((int)uVar2 <= iVar3) {
          return;
        }
      }
      (*param_5)(param_1,*puVar1,uVar2,puVar4[3] + 2,uVar6);
      uVar2 = (uint)*(byte *)((int)puVar5 + 5);
      iVar3 = iVar3 + 1;
      puVar4 = puVar1;
    } while (iVar3 < (int)uVar2);
  }
  return;
}


