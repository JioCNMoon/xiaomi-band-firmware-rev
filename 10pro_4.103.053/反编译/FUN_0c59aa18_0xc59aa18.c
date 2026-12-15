// FUN_0c59aa18 @ 0xc59aa18  (thumb)

void FUN_0c59aa18(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc36398,0x2cc35ea8);
  if ((ushort)(*(short *)(param_2 + 8) - 2U) < 2) {
    uVar4 = 0;
    puVar3 = *(ushort **)(param_2 + 0x10);
    uVar6 = (uint)*puVar3;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    uVar1 = FUN_0c54c948(0x2cc363b4,0);
    uVar5 = uVar6 / 0xb;
    if (10 < uVar6) {
      puVar3 = puVar3 + 1;
      do {
        while( true ) {
          FUN_0c560944(puVar3,&uStack_34);
          FUN_0c59a678(param_1 + 100,&uStack_34);
          iVar2 = FUN_0c560a34(puVar3,uVar1);
          if (iVar2 != 0) break;
          iVar2 = iStack_2c;
          if (-1 < (int)((uStack_34 & 0xff) << 0x1f)) {
            iVar2 = (int)&uStack_34 + 1;
          }
          uVar4 = uVar4 + 1;
          FUN_0ca4ef40(6,0,0x2cc363e8,0x2cc35ea8,iVar2);
          puVar3 = (ushort *)((int)puVar3 + 0xb);
          if (uVar5 <= uVar4) goto LAB_0c59aae2;
        }
        iVar2 = iStack_2c;
        if (-1 < (int)((uStack_34 & 0xff) << 0x1f)) {
          iVar2 = (int)&uStack_34 + 1;
        }
        FUN_0ca46c70(iVar2);
        iVar2 = iStack_2c;
        if (-1 < (int)(uStack_34 << 0x1f)) {
          iVar2 = (int)&uStack_34 + 1;
        }
        uVar4 = uVar4 + 1;
        FUN_0ca4ef40(6,0,0x2cc363d0,0x2cc35ea8,iVar2);
        puVar3 = (ushort *)((int)puVar3 + 0xb);
      } while (uVar4 < uVar5);
    }
LAB_0c59aae2:
    FUN_0c599170(param_1);
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  return;
}


