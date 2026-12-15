// FUN_0c35f4c8 @ 0xc35f4c8  (thumb)

undefined4
FUN_0c35f4c8(undefined4 param_1,undefined1 param_2,undefined2 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined1 *)FUN_0ca57fd4(param_4 + 0x10);
  if (puVar1 == (undefined1 *)0x0) {
    uVar3 = 3;
  }
  else {
    *(undefined4 *)(puVar1 + 4) = param_6;
    puVar1[0xc] = (char)param_4;
    *(undefined4 *)(puVar1 + 8) = param_7;
    *puVar1 = param_2;
    *(undefined2 *)(puVar1 + 2) = param_3;
    func_0x0c595e30(puVar1 + 0xd,param_5,param_4);
    iVar2 = FUN_0cb8c400(puVar1,1);
    if (iVar2 != 0) {
      FUN_0ca57f88(puVar1);
      return 1;
    }
    FUN_0ca57f88(puVar1);
    uVar3 = 0;
  }
  return uVar3;
}


