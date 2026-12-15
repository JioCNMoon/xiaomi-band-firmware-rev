// FUN_0c94b0d0 @ 0xc94b0d0  (thumb)

undefined2 * FUN_0c94b0d0(undefined2 *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  undefined2 uStack_42;
  undefined4 auStack_40 [8];
  
  if ((((param_1 == (undefined2 *)0x0) || (param_2 == (int *)0x0)) || (*param_2 == 0)) ||
     (*(int *)(*param_2 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cce6900,0x2ce0ce34,0x2cbd83e8);
    return (undefined2 *)0xffffffea;
  }
  puVar6 = (uint *)(param_2 + 1);
  puVar2 = param_1;
  while( true ) {
    uVar5 = *puVar6;
    if (uVar5 == 0x7fffffff) {
      bVar7 = (bool)hasExclusiveAccess(puVar6);
      puVar2 = (undefined2 *)0x1;
      if (bVar7) {
        puVar2 = (undefined2 *)0x0;
        *puVar6 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if ((uVar5 == 0x7fffffff && puVar2 == (undefined2 *)0x0) ||
       (puVar2 = (undefined2 *)FUN_0ca67ca8(puVar6), -1 < (int)puVar2)) break;
    if ((puVar2 != (undefined2 *)0xfffffffc) && (puVar2 != (undefined2 *)0xffffff83)) {
      FUN_0ca4ef40(3,0,0x2cce6870,0x2ce0ce70,0x2cbd83e8,puVar2);
LAB_0c94b1e0:
      FUN_0ca4ef40(3,0,0x2cce6940,0x2ce0ce34,0x2cbd83e8,puVar2);
      return puVar2;
    }
  }
  uStack_42 = 0;
  puVar2 = (undefined2 *)FUN_0ca28204(auStack_40,0x2cce6930,0x41);
  if ((int)puVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    iVar3 = FUN_0ca4ef40(3,0,0x2cce67dc,0x2ce0ce58,0x2cbd83e8,0x2cce6930,*puVar4);
  }
  else {
    iVar3 = FUN_0ca279bc(auStack_40,0xb01,0);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce6800,0x2ce0ce58,0x2cbd83e8,0x2cce6930);
      iVar3 = FUN_0ca265b8(auStack_40);
      puVar2 = (undefined2 *)0xffffffea;
    }
    else {
      puVar2 = (undefined2 *)FUN_0ca28db8(auStack_40,&uStack_42,2);
      uVar1 = uStack_42;
      if (-1 < (int)puVar2) {
        iVar3 = FUN_0ca265b8(auStack_40);
        ExclusiveAccess(puVar6);
        bVar7 = *puVar6 != (*puVar6 & 0x7fffffff);
        if (!bVar7) {
          *puVar6 = 0x7fffffff;
          iVar3 = 0;
        }
        if (bVar7 || iVar3 != 0) {
          FUN_0ca67ffc(puVar6);
        }
        puVar2 = (undefined2 *)FUN_0c94ab20(param_2,uVar1,auStack_40);
        if (-1 < (int)puVar2) {
          uVar1 = FUN_0c94ac20(*param_2 + 0x14,auStack_40[0]);
          *param_1 = uVar1;
          return (undefined2 *)0x0;
        }
        FUN_0ca4ef40(3,0,0x2cce6970,0x2ce0ce34,0x2cbd83e8,puVar2);
        return puVar2;
      }
      FUN_0ca4ef40(3,0,0x2cce6820,0x2ce0ce58,0x2cbd83e8,0x2cce6930,puVar2);
      iVar3 = FUN_0ca265b8(auStack_40);
    }
  }
  ExclusiveAccess(puVar6);
  bVar7 = *puVar6 == (*puVar6 & 0x7fffffff);
  if (bVar7) {
    *puVar6 = 0x7fffffff;
    iVar3 = 0;
  }
  if (!bVar7 || iVar3 != 0) {
    FUN_0ca67ffc(puVar6);
  }
  goto LAB_0c94b1e0;
}


