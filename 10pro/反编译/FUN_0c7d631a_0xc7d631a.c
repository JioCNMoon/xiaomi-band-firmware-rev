// FUN_0c7d631a @ 0xc7d631a  (thumb)

int FUN_0c7d631a(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  uint uStack_1c;
  
  iVar1 = FUN_0c1c573c(param_1,&uStack_20);
  if (iVar1 == 0) {
    iVar1 = FUN_0c67e3e0(uStack_20,uStack_1c & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0c67e3cc(uStack_20,uStack_1c & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
      uVar2 = FUN_0c685308(uStack_20);
      iVar1 = FUN_0c67e37c(uStack_20,uStack_1c,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  return 0;
}


