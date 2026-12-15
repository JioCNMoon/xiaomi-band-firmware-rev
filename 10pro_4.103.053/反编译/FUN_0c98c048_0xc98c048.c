// FUN_0c98c048 @ 0xc98c048  (thumb)

undefined4
FUN_0c98c048(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  puVar4 = (undefined4 *)ps_record_2(1,0x18);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = param_3;
    uVar7 = *(undefined4 *)(param_5 + 1);
    puVar4[2] = param_1;
    uVar1 = param_5[7];
    *(undefined4 *)((int)puVar4 + 0x11) = uVar7;
    uVar3 = *param_5;
    *(undefined1 *)((int)puVar4 + 0x17) = uVar1;
    uVar2 = *(undefined2 *)(param_5 + 5);
    puVar4[1] = param_4;
    *(undefined1 *)(puVar4 + 4) = uVar3;
    *(undefined2 *)((int)puVar4 + 0x15) = uVar2;
    iVar5 = FUN_0ca57fd4(0x48);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar5 + 0x40) = 0xc98b1dd;
      *(undefined4 *)(iVar5 + 0x44) = 0xc98960d;
      FUN_0c27ac14(iVar5,puVar4);
      uVar7 = FUN_0c27b8c0();
      iVar6 = FUN_0c27e734(uVar7,iVar5,0xc9892a5,0xc989289);
      if (iVar6 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar5);
    }
  }
  return 0xffffffff;
}


