// FUN_0c8ae138 @ 0xc8ae138  (thumb)

undefined4 FUN_0c8ae138(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 auStack_120 [260];
  
  puVar1 = (undefined1 *)ps_record_2(1,0x9c);
  if (puVar1 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc5db4,0x2cc66bd0,0x2cdfc4f0);
  }
  else {
    *(undefined4 *)(puVar1 + 0x18) = 0xffffffff;
    uVar4 = (uint)*(byte *)(param_2 + 0x9d);
    puVar1[4] = 1;
    *(uint *)(puVar1 + 0x10) = uVar4;
    if (((uVar4 == 0) ||
        (iVar2 = FUN_0c8d3f60(param_1,*(undefined4 *)(param_2 + 0xa4),uVar4,0,puVar1), iVar2 != 0))
       && (iVar2 = FUN_0c8ad424(param_1,puVar1,*(undefined1 *)(param_2 + 0x96)), -1 < iVar2)) {
      if (((*(char *)(param_2 + 0x9d) == '\0') &&
          (puVar5 = *(undefined4 **)(param_2 + 0xa0), puVar5 != (undefined4 *)0x0)) &&
         (*(char *)(param_2 + 0x9c) != '\0')) {
        puVar1[0x1c] = 1;
        *(undefined4 *)(puVar1 + 0x20) = *puVar5;
      }
      *(undefined4 *)(puVar1 + 0x24) = 0xffffffff;
      func_0x0c596e18(auStack_120,0,0x100);
      FUN_0ca46938(auStack_120,0x100,0x2ccc5be8,*(undefined4 *)(param_3 * 4 + 0x20116f94),
                   param_2 + 0x40,0x2ccc5dd8);
      iVar2 = FUN_0c9136f0(auStack_120);
      if (iVar2 != 0) {
        if ((int)((uint)*(byte *)(param_2 + 0x95) << 0x1d) < 0) {
          FUN_0c8d26e0(param_1,*puVar1,param_2 + 0x40);
        }
        uVar3 = FUN_0c8b6f44(auStack_120,puVar1);
        FUN_0c8adf90(puVar1);
        return uVar3;
      }
      FUN_0c8adf90(puVar1);
      FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc4f0,auStack_120);
    }
    else {
      FUN_0c8adf90(puVar1);
    }
  }
  return 0xffffffff;
}


