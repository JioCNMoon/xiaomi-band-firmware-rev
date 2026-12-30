// FUN_0c9d7d30 @ 0xc9d7d30  (thumb)

void FUN_0c9d7d30(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint auStack_2c [3];
  
  puVar1 = (undefined4 *)func_0x0ca00330(0x200eb8f4,param_1);
joined_r0x0c9d7d42:
  do {
    if (puVar1 == (undefined4 *)0x0) {
      if (*(char *)((int)param_1 + 0xd) == '\0') {
        FUN_0c130d20(6,0x2ccb5258,0x2cb96930,0x2cdbf584,*param_1);
        return;
      }
      iVar2 = FUN_0c9dcfc8();
      if ((iVar2 == 0) || ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1d) < 0)) {
        iVar2 = func_0x0ca00fb8(0x200eb8f4,param_1);
        while (iVar2 != 0) {
          if ((int)((uint)*(byte *)(iVar2 + 0xb0) << 0x1e) < 0) {
            FUN_0c130d20(6,0x2ccb5284,0x2cb96930,0x2cdbf584);
            return;
          }
          iVar2 = func_0x0ca00fb8(0x200eb8f4);
        }
        auStack_2c[0] = (uint)*(byte *)((int)param_1 + 0xd);
        auStack_2c[2] = (uint)*(byte *)((int)param_1 + 0xe);
        auStack_2c[1] = 0;
        iVar2 = FUN_0c9e0aac(auStack_2c);
        param_1[0x2b] = iVar2;
        if (-1 < iVar2) {
          *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 2;
          FUN_0c130d20(6,0x2ccb52cc,0x2cb96930,0x2cdbf584,*param_1,iVar2);
          return;
        }
        FUN_0c130d20(3,0x2ccb52b0,0x2cb96930,0x2cdbf584);
      }
      else {
        FUN_0c130d20(6,0x2ccb4bc0,0x2cb96930,0x2cdbf584);
      }
      return;
    }
    if ((int)((uint)*(byte *)(puVar1 + 0x2c) << 0x1e) < 0) {
      uVar3 = puVar1[0x2b];
      uVar4 = *puVar1;
      FUN_0c130d20(6,0x2ccb5200,0x2cb96930,0x2cdbf684,uVar4,uVar3);
      if (-1 < (int)puVar1[0x2b]) {
        FUN_0c9e0b78();
        puVar1[0x2b] = 0xffffffff;
        *(byte *)(puVar1 + 0x2c) = *(byte *)(puVar1 + 0x2c) & 0xfd;
        puVar1 = (undefined4 *)func_0x0ca00330(0x200eb8f4,puVar1);
        goto joined_r0x0c9d7d42;
      }
      FUN_0c130d20(6,0x2ccb5238,0x2cb96930,0x2cdbf684,uVar4,uVar3);
    }
    puVar1 = (undefined4 *)func_0x0ca00330(0x200eb8f4,puVar1);
  } while( true );
}


