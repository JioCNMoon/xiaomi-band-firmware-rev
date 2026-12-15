// FUN_0c8a7d48 @ 0xc8a7d48  (thumb)

void FUN_0c8a7d48(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint auStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  puVar2 = (undefined4 *)func_0x0c596278(0x200eb280,param_1);
joined_r0x0c8a7d5a:
  do {
    if (puVar2 == (undefined4 *)0x0) {
      if ((((param_1[5] == 0) && (param_1[6] == 0)) && (param_1[7] == 0)) &&
         ((byte)(*(char *)(param_1 + 4) + 1U) < 2)) {
        FUN_0ca4ef40(6,0,0x2ccc4938,0x2cc8ce00,0x2cdfb878,*param_1);
      }
      else {
        iVar3 = FUN_0c8f3240();
        if ((iVar3 != 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1d))) {
          FUN_0ca4ef40(6,0,0x2ccc4274,0x2cc8ce00,0x2cdfb878);
          return;
        }
        iVar3 = func_0x0c597628(0x200eb280,param_1);
        while( true ) {
          if (iVar3 == 0) {
            bVar1 = *(byte *)(param_1 + 8);
            uStack_28 = param_1[5];
            auStack_34[1] = 0;
            auStack_34[0] = (uint)*(byte *)(param_1 + 4);
            iStack_24 = 0;
            uStack_2c = (uint)bVar1;
            if (param_1[7] == 0) {
              if (param_1[6] == 0) {
                if (bVar1 != 0) {
                  uStack_2c._0_2_ = CONCAT11(1,bVar1);
                  uStack_2c = (uint)(ushort)uStack_2c;
                }
              }
              else {
                uStack_2c._0_2_ = CONCAT11(2,bVar1);
                uStack_2c = (uint)(ushort)uStack_2c;
                iStack_24 = param_1[6];
              }
            }
            else {
              uStack_2c._0_2_ = CONCAT11(1,bVar1);
              uStack_2c = (uint)(ushort)uStack_2c;
              iStack_24 = param_1[7];
            }
            iVar3 = FUN_0c8fb0e8(auStack_34);
            param_1[0x69] = iVar3;
            if (iVar3 < 0) {
              FUN_0ca4ef40(3,0,0x2ccc4990,0x2cc8ce00,0x2cdfb878);
              return;
            }
            *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) | 2;
            FUN_0ca4ef40(6,0,0x2ccc49ac,0x2cc8ce00,0x2cdfb878,*param_1,iVar3);
            return;
          }
          if ((int)((uint)*(byte *)(iVar3 + 0x1a8) << 0x1e) < 0) break;
          iVar3 = func_0x0c597628(0x200eb280);
        }
        FUN_0ca4ef40(6,0,0x2ccc4964,0x2cc8ce00,0x2cdfb878);
      }
      return;
    }
    if ((int)((uint)*(byte *)(puVar2 + 0x6a) << 0x1e) < 0) {
      uVar4 = puVar2[0x69];
      uVar5 = *puVar2;
      FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00,0x2cdfb948,uVar5,uVar4);
      if (-1 < (int)puVar2[0x69]) {
        FUN_0c8fb608();
        puVar2[0x69] = 0xffffffff;
        *(byte *)(puVar2 + 0x6a) = *(byte *)(puVar2 + 0x6a) & 0xfd;
        puVar2 = (undefined4 *)func_0x0c596278(0x200eb280,puVar2);
        goto joined_r0x0c8a7d5a;
      }
      FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00,0x2cdfb948,uVar5,uVar4);
    }
    puVar2 = (undefined4 *)func_0x0c596278(0x200eb280,puVar2);
  } while( true );
}


