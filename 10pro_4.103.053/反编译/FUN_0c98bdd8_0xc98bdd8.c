// FUN_0c98bdd8 @ 0xc98bdd8  (thumb)

undefined4
FUN_0c98bdd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)ps_record_2(1,0x58,param_3,param_4,param_4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = param_1;
    *puVar2 = param_3;
    puVar2[1] = param_4;
    FUN_0ca4ee20(puVar2 + 4,param_5,0x40);
    uVar1 = *(undefined1 *)(param_5 + 0x41);
    *(undefined1 *)(puVar2 + 0x14) = 0;
    *(undefined1 *)((int)puVar2 + 0x51) = uVar1;
    iVar3 = FUN_0ca57fd4(0x48);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar3 + 0x40) = 0xc98b0a5;
      *(undefined4 *)(iVar3 + 0x44) = 0xc9894fd;
      FUN_0c27ac14(iVar3,puVar2);
      uVar4 = FUN_0c27b8c0();
      iVar5 = FUN_0c27e734(uVar4,iVar3,0xc9892a5,0xc989289);
      if (iVar5 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf1444);
      FUN_0ca57f88(iVar3);
    }
  }
  return 0xffffffff;
}


