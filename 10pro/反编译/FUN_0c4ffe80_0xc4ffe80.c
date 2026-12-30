// FUN_0c4ffe80 @ 0xc4ffe80  (thumb)

undefined4 FUN_0c4ffe80(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_44 [44];
  
  if (param_2 == (undefined2 *)0x0) {
    FUN_0c130d20(3,0x2cbb9164,0x2cb7aa24,0x2cd2c070);
    uVar3 = 0xffffffff;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_2 + 4) + 0x10);
    uVar1 = *param_2;
    if (iVar4 == 0) {
      FUN_0c130d20(6,0x2cbbf4a4,0x2cb7aa24,0x2cd2c070);
      func_0x0c4c9490(param_1,0x2cb2de68);
    }
    else {
      func_0x0c4c8980(auStack_44,0,0x2c);
      CURLOPT_PROXY(uVar1,iVar4,auStack_44);
      func_0x0c4c9490(param_1,auStack_44);
      iVar4 = *(int *)(param_2 + 6);
      if (iVar4 != 0) {
        iVar2 = FUN_0c3fb834();
        if (iVar2 != 0) {
          func_0x0c4c8ef0(iVar4,param_1,0x11,0xf4,5);
          return 0;
        }
        func_0x0c4c8ef0(iVar4,param_1,0x14,10,5);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


