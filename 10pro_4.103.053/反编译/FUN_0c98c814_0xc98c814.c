// FUN_0c98c814 @ 0xc98c814  (thumb)

undefined4
FUN_0c98c814(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  puVar3 = (undefined4 *)ps_record_2(1,0x68,param_3,param_4,param_4);
  if (puVar3 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)((int)param_5 + 0x16);
    uVar1 = *(undefined2 *)(param_5 + 2);
    puVar3[0x18] = param_5[1];
    uVar7 = *param_5;
    iVar6 = param_5[9];
    puVar3[6] = uVar4;
    puVar3[0x17] = uVar7;
    *(undefined2 *)(puVar3 + 0x19) = uVar1;
    uVar4 = param_5[3];
    uVar1 = *(undefined2 *)(param_5 + 5);
    puVar3[8] = param_5[4];
    uVar2 = *(undefined2 *)((int)param_5 + 0x1a);
    puVar3[9] = uVar4;
    *(undefined2 *)((int)puVar3 + 0x1e) = uVar1;
    *(undefined2 *)(puVar3 + 7) = uVar2;
    *puVar3 = param_1;
    uVar4 = param_5[7];
    uVar7 = param_5[8];
    puVar3[2] = param_3;
    puVar3[0x10] = iVar6;
    puVar3[0x11] = uVar7;
    puVar3[0xf] = uVar4;
    puVar3[3] = param_4;
    func_0x0c595e30(puVar3 + 10,param_5 + 10,iVar6 << 2);
    iVar6 = FUN_0ca57fd4(0x48);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar6 + 0x40) = 0xc98a859;
      *(undefined4 *)(iVar6 + 0x44) = 0xc989c31;
      FUN_0c27ac14(iVar6,puVar3);
      uVar4 = FUN_0c27b8c0();
      iVar5 = FUN_0c27e734(uVar4,iVar6,0xc9892a5,0xc989289);
      if (iVar5 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar6);
    }
  }
  return 0xffffffff;
}


