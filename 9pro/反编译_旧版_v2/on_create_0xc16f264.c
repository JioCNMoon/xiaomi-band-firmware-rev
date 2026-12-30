// on_create @ 0xc16f264  (thumb)

undefined4 on_create(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *unaff_r4;
  undefined8 uVar2;
  
  uVar2 = FUN_0c14dcec(param_1,param_2,*(undefined4 *)(param_1 + 0x98));
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 6) {
    if (0xfffffff4 < param_4) {
      *unaff_r4 = *unaff_r4 + 1;
    }
    on_signal(param_1,iVar1,(int)uVar2,iVar1);
  }
  return (int)uVar2;
}


