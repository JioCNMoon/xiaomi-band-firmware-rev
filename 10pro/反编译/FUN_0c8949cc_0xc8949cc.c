// FUN_0c8949cc @ 0xc8949cc  (thumb)

int * FUN_0c8949cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    if (iVar1 < 0) goto LAB_0c8949fa;
    while (FUN_0c688864(puVar3,0x2c,iVar1,puVar2,param_4), puVar3 = puVar4,
          puVar4 != (undefined4 *)0x0) {
      while( true ) {
        puVar2 = puVar3 + 2;
        puVar4 = (undefined4 *)*puVar3;
        iVar1 = (uint)*(byte *)(puVar3 + 7) << 0x1f;
        if (-1 < iVar1) break;
LAB_0c8949fa:
        FUN_0c688864(puVar2[7],puVar2[5] & 0xfffffffe,iVar1,puVar2,param_4);
        FUN_0c688864(puVar3,0x2c);
        puVar3 = puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c894a12;
      }
    }
  }
LAB_0c894a12:
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,param_1[1] << 2);
  }
  return param_1;
}


