//  @ 0xc337bfc  (thumb)

undefined4 FUN_0c337bfc(undefined1 param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined *puStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined *puStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined2 uStack_2c;
  
  do {
    puVar4 = (undefined2 *)param_3[2];
    if (puVar4 == (undefined2 *)0x0) {
      if (param_3[4] != 0) {
        func_0x0c070790(param_3[4] + -4);
        param_3[4] = 0;
      }
      param_3[7] = &UNK_0c3b60c9;
      puStack_40 = &UNK_0c3b60c9;
      *param_3 = 0;
      *(undefined2 *)(param_3 + 1) = 0x180a;
      uStack_39 = 1;
      uStack_3c = param_2;
      uStack_3a = param_1;
      func_0x0c4349f0(&puStack_38,0x2c6f7ffc,0x10);
      uStack_2c = 0x180a;
      FUN_0c32dd6c(&puStack_40,&puStack_38);
      return 1;
    }
    if ((puVar4[1] & 7) != 2) goto LAB_0c337cd6;
    if (param_3[4] != 0) {
      func_0x0c070790(param_3[4] + -4);
      param_3[4] = 0;
    }
    if ((int)((uint)(ushort)puVar4[1] << 0x1c) < 0) {
      iVar3 = func_0x0c06674e((int)puVar4 + 7,0x2c6f7ffc,0xc);
      if ((iVar3 == 0) && (iVar3 = func_0x0c06674e((int)puVar4 + 0x15,0x2c6f800a,2), iVar3 == 0)) {
        uVar2 = *(ushort *)((int)puVar4 + 0x13);
        goto LAB_0c337c7c;
      }
    }
    else {
      uVar2 = *(ushort *)((int)puVar4 + 7);
LAB_0c337c7c:
      if (uVar2 - 0x2a4a < 2) {
LAB_0c337cd6:
        param_3[7] = &UNK_0c3b7d1d;
        puStack_38 = &UNK_0c3b7d1d;
        uStack_31 = 1;
        uStack_34 = param_2;
        uStack_32 = param_1;
        if ((puVar4[1] & 7) == 2) {
          *puVar4 = puVar4[2];
          FUN_0c32a56c(&puStack_38,puVar4[2],0);
          return 1;
        }
        uVar1 = *puVar4;
        iVar3 = FUN_0c32a3a4(&puStack_38,0x2b);
        *(undefined2 *)(iVar3 + 0xc) = uVar1;
        func_0x0c316b88(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar3,1);
        return 1;
      }
    }
    param_3[4] = puVar4;
    func_0x0c30e9ca(param_3 + 2);
  } while( true );
}


