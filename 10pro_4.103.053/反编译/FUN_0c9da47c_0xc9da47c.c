// FUN_0c9da47c @ 0xc9da47c  (thumb)

undefined4 FUN_0c9da47c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_0c9da43c(param_1,(int)&uStack_c + 2,(int)&uStack_c + 3,param_4,param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)
             (*(int *)((uStack_c >> 0x10 & 0xff) * 8 + 0x2ce2415c) + (uStack_c >> 0x18) * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


