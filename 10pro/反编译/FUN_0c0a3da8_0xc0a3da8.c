// FUN_0c0a3da8 @ 0xc0a3da8  (thumb)

undefined4 * FUN_0c0a3da8(undefined4 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_3 == 0) {
    uVar3 = 0x75;
    uVar5 = 0x2cb34dc0;
  }
  else {
    iVar1 = FUN_0c0ada48();
    iVar4 = iRam20103374;
    if (iVar1 != 0) {
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      iVar1 = FUN_0c0ada48(param_1);
      if (iVar1 == 0) {
        do {
          uVar3 = 0x11f;
          uVar5 = 0x2cb36e20;
          uVar6 = 0x2cce50ac;
LAB_0c0a3fd6:
          FUN_0c0a9fa0(3,0x2cb38488,uVar3,uVar6,0x2cb348d4,uVar5);
          FUN_0c0a8480();
        } while( true );
      }
      iVar1 = iVar4 + 4;
      for (puVar2 = (undefined4 *)FUN_0c0a9e18(iVar1); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)FUN_0c0a9e38(iVar1,puVar2)) {
        uVar3 = *puVar2;
        iVar7 = func_0x0c0c7fd8(uVar3,param_1);
        if (iVar7 == 0) {
          puVar2[1] = puVar2[1] + 1;
          goto LAB_0c0a3e32;
        }
      }
      puVar2 = (undefined4 *)FUN_0c0a9cb4(iVar1);
      uVar3 = FUN_0c0ada78(param_1);
      puVar2[1] = 1;
      *puVar2 = uVar3;
LAB_0c0a3e32:
      uStack_3c = CONCAT22(param_2,param_4);
      uStack_40 = uVar3;
      iVar1 = FUN_0c0a66d0(*(undefined4 *)(iVar4 + 0x18),&uStack_40,0);
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_0c0adabc(0x40);
        *(undefined2 *)((int)puVar2 + 0x2e) = param_2;
        puVar2[0xc] = iVar4;
        *(undefined2 *)(puVar2 + 0xb) = param_4;
        puVar2[10] = param_3;
        *puVar2 = 0x5f5f4654;
        puVar2[0xf] = uStack_40;
        uVar3 = FUN_0c0a692c(iVar1);
        puVar2[0xd] = uVar3;
        puVar2[0xe] = iVar1;
LAB_0c0a3e7c:
        FUN_0c0a43c4(puVar2);
        if (*(short *)((int)puVar2 + 0x2e) == 0) {
          FUN_0c0a4644(puVar2);
        }
        else if (*(short *)((int)puVar2 + 0x2e) == 1) {
          FUN_0c0a4d84(puVar2);
        }
        iVar7 = *(int *)(puVar2[0xd] + 0xc);
        func_0x0c0c7b40(iVar7,0,param_3);
        puVar2[7] = puVar2;
        *(byte *)(puVar2 + 6) = *(byte *)(puVar2 + 6) & 0xfc;
        puVar2[4] = *(int *)(*(int *)(iVar7 + 0x58) + 0x20) >> 6;
        puVar2[5] = -(*(int *)(*(int *)(iVar7 + 0x58) + 0x1c) >> 6);
        uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x58) + 0x14);
        iVar4 = func_0x0c0c7710(uVar3,(int)*(short *)(iVar7 + 0x52));
        iVar1 = (iVar4 << 0x12) >> 0x18;
        iVar4 = func_0x0c0c7710(uVar3,(int)*(short *)(iVar7 + 0x50));
        if (iVar1 < 1) {
          iVar1 = 1;
        }
        *(char *)((int)puVar2 + 0x19) = (char)(iVar4 >> 6);
        *(char *)((int)puVar2 + 0x1a) = (char)iVar1;
        return puVar2 + 1;
      }
      iVar1 = FUN_0c0a6740(*(undefined4 *)(iVar4 + 0x18),&uStack_40,0);
      if (iVar1 == 0) {
        FUN_0c0a3be8(iVar4,uStack_40);
        FUN_0c0a9fa0(3,0x2cb38488,0x89,0x2cce50c4,0x2cb38584);
        return (undefined4 *)0x0;
      }
      puVar2 = (undefined4 *)FUN_0c0adabc(0x40);
      *(undefined2 *)(puVar2 + 0xb) = param_4;
      *(undefined2 *)((int)puVar2 + 0x2e) = param_2;
      puVar2[0xc] = iVar4;
      puVar2[10] = param_3;
      puVar2[0xf] = uStack_40;
      *puVar2 = 0x5f5f4654;
      uVar3 = FUN_0c0a692c(iVar1);
      puVar2[0xd] = uVar3;
      puVar2[0xe] = iVar1;
      iVar7 = *(int *)(iVar4 + 0x14);
      iVar1 = Bdh(iVar7 << 1);
      if (iVar1 == 0) {
        uVar5 = 0xe8;
        uVar3 = 0x2cb385a0;
      }
      else {
        *(int *)(puVar2[0xd] + 0x10) = iVar1;
        if (*(short *)((int)puVar2 + 0x2e) == 0) {
          iVar1 = FUN_0c0a45fc(iVar7);
        }
        else {
          if (*(short *)((int)puVar2 + 0x2e) != 1) {
            uVar5 = 0xf5;
            uVar3 = 0x2cb385bc;
            goto LAB_0c0a3f58;
          }
          iVar1 = FUN_0c0a4d3c(iVar7);
        }
        if (iVar1 != 0) {
          *(int *)(puVar2[0xd] + 0x14) = iVar1;
          goto LAB_0c0a3e7c;
        }
        uVar5 = 0xfa;
        uVar3 = 0x2cb385d0;
      }
LAB_0c0a3f58:
      FUN_0c0a9fa0(3,0x2cb38488,uVar5,0x2cce5094,uVar3);
      FUN_0c0a66ec(*(undefined4 *)(iVar4 + 0x18),puVar2[0xe],0);
      FUN_0c0a3be8(iVar4,puVar2[0xf]);
      FUN_0c0adae4(puVar2);
      return (undefined4 *)0x0;
    }
    uVar3 = 0x78;
    uVar5 = 0x2cb38570;
  }
  uVar6 = 0x2cce50c4;
  goto LAB_0c0a3fd6;
}


