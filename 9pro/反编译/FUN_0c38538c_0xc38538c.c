// FUN_0c38538c @ 0xc38538c  (thumb)

undefined4 FUN_0c38538c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_24 [16];
  
  pcVar2 = *(code **)(*param_1 + 100);
  uVar1 = func_0x0c434888(param_2);
  FUN_0c0781a8(auStack_24,param_2,uVar1);
  uVar1 = FUN_0c3a95b8(auStack_24);
  uVar1 = (*pcVar2)(param_1,uVar1,param_3);
  FUN_0c0761d8(auStack_24);
  return uVar1;
}


