// FUN_0c98bf08 @ 0xc98bf08  (thumb)

undefined4
FUN_0c98bf08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar3 = (undefined4 *)ps_record_2(1,0x18,param_3,param_4,param_4);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *param_5;
    uVar2 = *(undefined2 *)(param_5 + 1);
    puVar3[2] = param_1;
    *puVar3 = param_3;
    puVar3[1] = param_4;
    *(undefined1 *)(puVar3 + 4) = uVar1;
    *(undefined2 *)((int)puVar3 + 0x11) = uVar2;
    iVar4 = FUN_0ca57fd4(0x48);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar4 + 0x40) = 0xc98ad89;
      *(undefined4 *)(iVar4 + 0x44) = 0xc98957d;
      FUN_0c27ac14(iVar4,puVar3);
      uVar5 = FUN_0c27b8c0();
      iVar6 = FUN_0c27e734(uVar5,iVar4,0xc9892a5,0xc989289);
      if (iVar6 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar4);
    }
  }
  return 0xffffffff;
}


