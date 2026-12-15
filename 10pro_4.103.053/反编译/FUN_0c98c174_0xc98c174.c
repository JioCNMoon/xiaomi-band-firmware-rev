// FUN_0c98c174 @ 0xc98c174  (thumb)

undefined4
FUN_0c98c174(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar2 = (undefined4 *)ps_record_2(1,0x28);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)((int)puVar2 + 0x11) = *(undefined4 *)(param_5 + 1);
    *puVar2 = param_3;
    puVar2[1] = param_4;
    uVar1 = *param_5;
    uVar5 = *(undefined4 *)(param_5 + 9);
    *(undefined4 *)((int)puVar2 + 0x15) = *(undefined4 *)(param_5 + 5);
    uVar6 = *(undefined4 *)(param_5 + 0xd);
    *(undefined1 *)(puVar2 + 4) = uVar1;
    puVar2[2] = param_1;
    *(undefined4 *)((int)puVar2 + 0x19) = uVar5;
    *(undefined4 *)((int)puVar2 + 0x1d) = uVar6;
    iVar3 = FUN_0ca57fd4(0x48);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar3 + 0x40) = 0xc98af45;
      *(undefined4 *)(iVar3 + 0x44) = 0xc9896b5;
      FUN_0c27ac14(iVar3,puVar2);
      uVar5 = FUN_0c27b8c0();
      iVar4 = FUN_0c27e734(uVar5,iVar3,0xc9892a5,0xc989289);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar3);
    }
  }
  return 0xffffffff;
}


