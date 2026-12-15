// FUN_0c360338 @ 0xc360338  (thumb)

undefined4
FUN_0c360338(undefined4 param_1,int param_2,undefined4 param_3,int param_4,ushort param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)param_5;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)FUN_0ca57fd4(uVar5 + 8);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = 3;
    }
    else {
      *puVar1 = param_3;
      *(ushort *)((int)puVar1 + 6) = param_5;
      *(undefined1 *)(puVar1 + 1) = 0;
      if ((param_4 != 0) && (uVar5 != 0)) {
        func_0x0c595e30(puVar1 + 2,param_4,uVar5);
      }
      iVar2 = FUN_0cb901b8(param_2,puVar1);
      FUN_0ca57f88(puVar1);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        iVar3 = FUN_0c367338(3);
        if (iVar3 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfef18,0x2cda0e90,iVar2);
        }
        uVar4 = 1;
      }
    }
    return uVar4;
  }
  return 7;
}


