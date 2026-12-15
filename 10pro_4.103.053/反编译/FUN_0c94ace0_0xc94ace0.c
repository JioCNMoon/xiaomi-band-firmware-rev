// FUN_0c94ace0 @ 0xc94ace0  (thumb)

int FUN_0c94ace0(undefined2 *param_1,int *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  uint *puVar5;
  bool bVar6;
  ushort uStack_4a;
  undefined1 auStack_48 [32];
  
  if (((param_1 == (undefined2 *)0x0) || (param_2 == (int *)0x0)) || (*param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cce67a0,0x2ce0ce80,0x2cbd83e8);
    return -0x16;
  }
  puVar5 = (uint *)(param_2 + 1);
  while( true ) {
    uVar2 = *puVar5;
    if (uVar2 == 0x7fffffff) {
      bVar6 = (bool)hasExclusiveAccess(puVar5);
      unaff_r4 = 1;
      if (bVar6) {
        unaff_r4 = 0;
        *puVar5 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if ((uVar2 == 0x7fffffff && unaff_r4 == 0) || (unaff_r4 = FUN_0ca67ca8(puVar5), -1 < unaff_r4))
    break;
    if ((unaff_r4 != -4) && (unaff_r4 != -0x7d)) {
      FUN_0ca4ef40(3,0,0x2cce6870,0x2ce0ce70,0x2cbd83e8,unaff_r4);
LAB_0c94adf0:
      FUN_0ca4ef40(3,0,0x2cce6844,0x2ce0ce80,0x2cbd83e8,unaff_r4);
      return unaff_r4;
    }
  }
  uStack_4a = 0;
  unaff_r4 = FUN_0ca28204(auStack_48,0x2cce67c8,0x41);
  if (unaff_r4 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    iVar3 = FUN_0ca4ef40(3,0,0x2cce67dc,0x2ce0ce58,0x2cbd83e8,0x2cce67c8,*puVar4);
  }
  else {
    iVar3 = FUN_0ca279bc(auStack_48,0xb01,0);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce6800,0x2ce0ce58,0x2cbd83e8,0x2cce67c8);
      iVar3 = FUN_0ca265b8(auStack_48);
      unaff_r4 = -0x16;
    }
    else {
      unaff_r4 = FUN_0ca28db8(auStack_48,&uStack_4a,2);
      uVar1 = uStack_4a;
      if (-1 < unaff_r4) {
        iVar3 = FUN_0ca265b8(auStack_48);
        ExclusiveAccess(puVar5);
        bVar6 = *puVar5 != (*puVar5 & 0x7fffffff);
        if (!bVar6) {
          *puVar5 = 0x7fffffff;
          iVar3 = 0;
        }
        if (bVar6 || iVar3 != 0) {
          FUN_0ca67ffc(puVar5);
        }
        *param_1 = (short)(int)((float)uVar1 * *(float *)(*param_2 + 0xc));
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cce6820,0x2ce0ce58,0x2cbd83e8,0x2cce67c8,unaff_r4);
      iVar3 = FUN_0ca265b8(auStack_48);
    }
  }
  ExclusiveAccess(puVar5);
  bVar6 = *puVar5 == (*puVar5 & 0x7fffffff);
  if (bVar6) {
    *puVar5 = 0x7fffffff;
    iVar3 = 0;
  }
  if (!bVar6 || iVar3 != 0) {
    FUN_0ca67ffc(puVar5);
  }
  goto LAB_0c94adf0;
}


