// FUN_0c407ce8 @ 0xc407ce8  (thumb)

int * FUN_0c407ce8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = puVar3 + 2;
    puVar4 = (undefined4 *)*puVar3;
    iVar1 = (uint)*(byte *)(puVar3 + 2) << 0x1f;
    if (iVar1 < 0) goto LAB_0c407d16;
    while (FUN_0c9c1eac(puVar3,0x20,iVar1,puVar2,param_4), puVar3 = puVar4,
          puVar4 != (undefined4 *)0x0) {
      while( true ) {
        puVar2 = puVar3 + 2;
        puVar4 = (undefined4 *)*puVar3;
        iVar1 = (uint)*(byte *)(puVar3 + 2) << 0x1f;
        if (-1 < iVar1) break;
LAB_0c407d16:
        FUN_0c9c1eac(puVar2[2],puVar3[2] & 0xfffffffe,iVar1,puVar2,param_4);
        FUN_0c9c1eac(puVar3,0x20);
        puVar3 = puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c407d2e;
      }
    }
  }
LAB_0c407d2e:
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_0c9c1eac(iVar1,param_1[1] << 2);
  }
  return param_1;
}


