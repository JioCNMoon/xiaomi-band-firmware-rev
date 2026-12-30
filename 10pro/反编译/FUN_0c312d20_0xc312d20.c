// FUN_0c312d20 @ 0xc312d20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c312d20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  param_1 = param_1 + 0xd;
  iVar2 = FUN_0c311e88();
  iVar3 = FUN_0c313124(param_1);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb5b4d8,0x2cd00ad0,0xad,param_1);
  }
  else {
    puVar4 = (undefined4 *)FUN_0c312914(iVar3,0x403);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *(undefined4 *)(iVar2 + 4);
      uVar1 = _FUN_0c312d8c;
      *(undefined4 **)(iVar2 + 4) = puVar4;
      FUN_0c130d20(6,uVar1,0x2cd00ad0,0xb8,param_1);
      return 0;
    }
    FUN_0c130d20(3,_FUN_0c312d98,0x2cd00ad0,0xb3,param_1);
    FUN_0c313304(iVar3);
  }
  return 0xffffffea;
}


