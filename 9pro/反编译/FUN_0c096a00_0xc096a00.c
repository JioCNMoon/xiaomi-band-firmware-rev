// FUN_0c096a00 @ 0xc096a00  (thumb)

undefined4 FUN_0c096a00(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1[4] == 0) {
    puVar2 = param_1 + 2;
    puVar3 = (undefined4 *)*puVar2;
    while( true ) {
      if (puVar3 == puVar2) {
        FUN_0c096698(param_1);
        FUN_0c091e2c(param_1[0x73]);
        param_1[0x73] = 0;
        if (param_1[0x4a] != -1) {
          if (param_1[0x4b] != -1) {
            if (param_1[0x4a] != param_1[0x4b]) {
              FUN_0c09284c();
            }
            param_1[0x4b] = 0xffffffff;
          }
          FUN_0c092b88(param_1,param_1 + 0x41,1);
          FUN_0c09284c(param_1[0x4a]);
          param_1[0x4a] = 0xffffffff;
        }
        if (param_1[0x72] != -1) {
          FUN_0c09284c();
          param_1[0x72] = 0xffffffff;
        }
        if (param_1[8] != -1) {
          FUN_0c09284c();
          param_1[8] = 0xffffffff;
        }
        FUN_0c094f54();
        puVar3 = param_1 + 0x10;
        if ((undefined4 *)param_1[0x10] == puVar3) {
          if (param_1[4] == 0) {
            FUN_0c094f70();
            FUN_0c094f0c(param_1 + 0x12);
            FUN_0c094f28(param_1 + 0x28);
            FUN_0c091e2c(param_1[0xd]);
            iVar4 = param_1[5];
            param_1[0xd] = 0;
            param_1[0xe] = 0;
            FUN_0c094f0c(iVar4 + 0x18);
            FUN_0c091e2c(iVar4);
            uVar1 = *param_1;
            param_1[5] = 0;
            func_0x0c4349c0(param_1,0xffffffff,0x1e0);
            *param_1 = uVar1;
            iVar4 = FUN_0c095bd4();
            if (param_1 == *(undefined4 **)(iVar4 + 0x248)) {
              iVar4 = FUN_0c095bd4();
              *(undefined4 *)(iVar4 + 0x248) = 0;
            }
            return 0;
          }
          uVar1 = 0xba;
        }
        else {
          uVar1 = 0xb9;
        }
        puVar2 = (undefined4 *)0x0;
        FUN_0c064b8a(0x2c624f7d,uVar1);
      }
      if (-1 < (int)(puVar3[7] << 0x1b)) break;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  return 0xfffffff0;
}


