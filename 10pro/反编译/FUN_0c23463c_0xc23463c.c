// FUN_0c23463c @ 0xc23463c  (thumb)

undefined4 FUN_0c23463c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam200c9ae0)(1,0x10,param_3,pcRam200c9ae0,param_4);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


