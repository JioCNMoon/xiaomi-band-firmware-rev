// FUN_0c1bdd8a @ 0xc1bdd8a  (thumb)

undefined4 FUN_0c1bdd8a(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c1bdc28();
  if ((0xfffffff4 < param_4) && (iVar1 = *param_3, *param_3 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,
                 param_2);
    return (int)uVar2;
  }
  return (int)uVar2;
}


