// FUN_0c0efe6c @ 0xc0efe6c  (thumb)

int FUN_0c0efe6c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x303) {
    if (param_3 == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = FUN_0c0fa610(*(undefined4 *)(param_1 + 0x10),param_3,0x100,0x303,param_4);
      if (-1 < iVar1) {
        uVar2 = FUN_0c1241a8(*(undefined4 *)(param_1 + 0x14));
        FUN_0c130a40(param_3,uVar2,0x100);
      }
    }
  }
  else {
    iVar1 = -0x19;
  }
  return iVar1;
}


