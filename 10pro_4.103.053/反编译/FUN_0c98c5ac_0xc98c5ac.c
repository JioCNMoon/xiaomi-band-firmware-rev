// FUN_0c98c5ac @ 0xc98c5ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c98c5ac(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  
  puVar2 = (undefined4 *)ps_record_2(1,0x418);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_3;
    puVar2[1] = param_4;
    puVar6 = (undefined2 *)*param_5;
    *(undefined1 *)((int)puVar2 + 0x416) = param_2;
    puVar2[2] = param_1;
    func_0x0c595e30((int)puVar2 + 0x12,puVar6 + 1,*puVar6);
    uVar1 = *(undefined2 *)*param_5;
    *(undefined2 *)(puVar2 + 0x105) = *(undefined2 *)(param_5 + 1);
    *(undefined2 *)(puVar2 + 4) = uVar1;
    *(undefined2 *)((int)puVar2 + 0x212) = 0x200;
    iVar3 = FUN_0ca57fd4(0x48);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf1420);
    }
    else {
      *(undefined4 *)(iVar3 + 0x40) = _FUN_0c98c64c;
      *(undefined4 *)(iVar3 + 0x44) = 0xc989899;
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


