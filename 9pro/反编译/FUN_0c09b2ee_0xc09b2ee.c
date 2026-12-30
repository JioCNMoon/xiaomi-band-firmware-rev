// FUN_0c09b2ee @ 0xc09b2ee  (thumb)

void FUN_0c09b2ee(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uStack_24;
  
  uStack_24 = param_4;
  iVar4 = FUN_0c09865a(param_1,param_2,&uStack_24);
  uVar1 = uStack_24;
  if (iVar4 == 0) {
    iVar4 = FUN_0c09865a(param_1,param_2,&uStack_24);
  }
  uVar2 = uStack_24;
  if (iVar4 == 0) {
    iVar4 = FUN_0c09865a(param_1,param_2,&uStack_24);
  }
  uVar3 = uStack_24;
  if (iVar4 == 0) {
    iVar4 = FUN_0c09865a(param_1,param_2,&uStack_24);
  }
  if (iVar4 == 0) {
    iVar4 = (uVar3 << 0x10 | uVar2 << 8 | uVar1) + uStack_24 * 0x1000000;
  }
  else {
    iVar4 = 0;
  }
  *param_3 = iVar4;
  return;
}


