// FUN_0cb6d81c @ 0xcb6d81c  (thumb)

void FUN_0cb6d81c(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0cbb5f3c(0x10);
    uVar2 = param_1[3];
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    *puVar1 = *param_1;
    puVar1[3] = uVar2;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    FUN_0cb609a0(uRam2014f51c,0xcb6ade9,0xcb6ade9,puVar1,1);
  }
  puVar3 = (undefined1 *)FUN_0cbb5f3c(5);
  *puVar3 = param_2;
  puVar3[2] = 2;
  puVar3[1] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  FUN_0cb609a0(uRam2014f51c,0xcb6c965,0xcb6c965,puVar3,1);
  return;
}


