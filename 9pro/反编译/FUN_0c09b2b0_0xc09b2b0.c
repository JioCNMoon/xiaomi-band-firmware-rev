// FUN_0c09b2b0 @ 0xc09b2b0  (thumb)

void FUN_0c09b2b0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uStack_1c;
  
  uStack_1c = 0;
  iVar1 = FUN_0c09865a(param_1,param_2,&uStack_1c);
  uVar2 = uStack_1c;
  if (iVar1 == 0) {
    iVar1 = FUN_0c09865a(param_1,param_2,&uStack_1c);
  }
  if (iVar1 == 0) {
    uVar2 = uVar2 | uStack_1c << 8;
  }
  else {
    uVar2 = 0;
  }
  *param_3 = uVar2;
  return;
}


