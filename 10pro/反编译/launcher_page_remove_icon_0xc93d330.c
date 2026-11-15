// launcher_page_remove_icon @ 0xc93d330  (FUN_0c3a2658)

int * launcher_page_remove_icon
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    if (iVar1 < 0) goto LAB_0c93d35e;
    while (func_0x0c688864(puVar3,0x2c,iVar1,puVar2,param_4), puVar3 = puVar4,
          puVar4 != (undefined4 *)0x0) {
      while( true ) {
        puVar2 = puVar3 + 2;
        puVar4 = (undefined4 *)*puVar3;
        iVar1 = (uint)*(byte *)(puVar3 + 7) << 0x1f;
        if (-1 < iVar1) break;
LAB_0c93d35e:
        func_0x0c688864(puVar2[7],puVar2[5] & 0xfffffffe,iVar1,puVar2,param_4);
        func_0x0c688864(puVar3,0x2c);
        puVar3 = puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c93d376;
      }
    }
  }
LAB_0c93d376:
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    func_0x0c688864(iVar1,param_1[1] << 2);
  }
  return param_1;
}


