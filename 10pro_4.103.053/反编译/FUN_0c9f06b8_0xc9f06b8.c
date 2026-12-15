// FUN_0c9f06b8 @ 0xc9f06b8  (thumb)

undefined4 * FUN_0c9f06b8(undefined4 *param_1,int param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint uStack_44;
  undefined1 auStack_40 [36];
  
  uStack_44 = (param_3 << 0x19) >> 0x1f;
  bVar5 = puRam200ee2b8 == (undefined4 *)0x7fffffff;
  iVar3 = param_2;
  if (bVar5) {
    bVar1 = (bool)hasExclusiveAccess(0x200ee2b8);
    iVar3 = 1;
    if (bVar1) {
      iVar3 = 0;
      puRam200ee2b8 = *(undefined4 **)(iRam200b8060 + 0x34);
    }
  }
  puVar2 = param_1;
  if (bVar5) {
    bVar5 = iVar3 == 0;
  }
  while( true ) {
    if ((bVar5) || (puVar2 = (undefined4 *)FUN_0ca67ca8(0x200ee2b8), -1 < (int)puVar2)) {
      puVar4 = puRam2012d898;
      puRam2012d898 = (undefined4 *)((int)puRam2012d898 + 1);
      if ((int)puRam2012d898 < 0) {
        puRam2012d898 = (undefined4 *)0x0;
        ExclusiveAccess(0x200ee2b8);
        bVar5 = puRam200ee2b8 == (undefined4 *)((uint)puRam200ee2b8 & 0x7fffffff);
        if (bVar5) {
          puRam200ee2b8 = (undefined4 *)0x7fffffff;
          puVar2 = (undefined4 *)0x0;
        }
        if (!bVar5 || puVar2 != (undefined4 *)0x0) {
          FUN_0ca67ffc(0x200ee2b8);
        }
      }
      else {
        ExclusiveAccess(0x200ee2b8);
        bVar5 = puRam200ee2b8 != (undefined4 *)((uint)puRam200ee2b8 & 0x7fffffff);
        if (!bVar5) {
          puRam200ee2b8 = (undefined4 *)0x7fffffff;
          puVar2 = (undefined4 *)0x0;
        }
        if (bVar5 || puVar2 != (undefined4 *)0x0) {
          FUN_0ca67ffc(0x200ee2b8);
        }
        if (puVar4 != (undefined4 *)0xffffffff) {
          FUN_0ca46938(auStack_40,0x20,0x2ccf7678,puVar4);
          iVar3 = FUN_0c9f0a10(param_2);
          if (iVar3 != 0) {
            *(byte *)(iVar3 + 0x2c) = *(byte *)(iVar3 + 0x2c) | 2;
            puVar2 = (undefined4 *)FUN_0c9ffc74(auStack_40,0x2ce257b4,0x1b6,iVar3);
            if ((puVar2 != (undefined4 *)0x0) && (FUN_0c9f0a70(iVar3), (int)puVar2 < 0)) {
              return puVar2;
            }
            puVar2 = (undefined4 *)FUN_0ca28204(param_1[1],auStack_40,param_3 | 0x42);
            if ((-1 < (int)puVar2) &&
               ((uStack_44 != 0 ||
                (puVar2 = (undefined4 *)FUN_0ca279bc(param_1[1],0x30a,&uStack_44), -1 < (int)puVar2)
                ))) {
              puVar2 = (undefined4 *)FUN_0ca28204(*param_1,auStack_40,param_3 | 1);
              if (-1 < (int)puVar2) {
                FUN_0c9ffcc8(auStack_40);
                return (undefined4 *)0x0;
              }
              FUN_0ca265b8(param_1[1]);
            }
            FUN_0c9ffcc8(auStack_40);
            return puVar2;
          }
          puVar4 = (undefined4 *)0xfffffff4;
        }
      }
      return puVar4;
    }
    if ((puVar2 != (undefined4 *)0xfffffffc) && (puVar2 != (undefined4 *)0xffffff83)) break;
    bVar5 = puRam200ee2b8 == (undefined4 *)0x7fffffff;
    puVar2 = puRam200ee2b8;
    if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(0x200ee2b8), bVar5)) {
      puRam200ee2b8 = *(undefined4 **)(iRam200b8060 + 0x34);
    }
  }
  return puVar2;
}


