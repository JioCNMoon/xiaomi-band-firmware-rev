// FUN_0c894a28 @ 0xc894a28  (thumb)

int * FUN_0c894a28(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = puVar3 + 2;
    puVar4 = (undefined4 *)*puVar3;
    iVar1 = (uint)*(byte *)(puVar3 + 7) << 0x1f;
    if (iVar1 < 0) goto LAB_0c894a56;
    while (FUN_0c688864(puVar3,0x2c,iVar1,puVar2,param_4), puVar3 = puVar4,
          puVar4 != (undefined4 *)0x0) {
      while( true ) {
        puVar2 = puVar3 + 2;
        puVar4 = (undefined4 *)*puVar3;
        iVar1 = (uint)*(byte *)(puVar3 + 7) << 0x1f;
        if (-1 < iVar1) break;
LAB_0c894a56:
        FUN_0c688864(puVar2[7],puVar2[5] & 0xfffffffe,iVar1,puVar2,param_4);
        FUN_0c688864(puVar3,0x2c);
        puVar3 = puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c894a6e;
      }
    }
  }
LAB_0c894a6e:
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,param_1[1] << 2);
  }
  return param_1;
}


