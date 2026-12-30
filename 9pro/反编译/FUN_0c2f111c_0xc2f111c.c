// FUN_0c2f111c @ 0xc2f111c  (thumb)

undefined4 FUN_0c2f111c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_4 != 1) || (-1 < param_2 << 0x1e)) {
    return 0xffffffa1;
  }
  FUN_0c46aa00(*(undefined4 *)(param_1 + 4));
  FUN_0c46a920();
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    FUN_0c064b8a(0x2c6ede5a,0x6d,0);
  }
  if (*(byte *)(iVar2 + 0x34) - 2 < 3) {
    iVar1 = FUN_0c2f7a88(*(undefined4 *)(iVar2 + 0x90),iVar2 + 8,iVar2 + 0xc);
    *(int *)(iVar2 + 200) = iVar1;
    if (iVar1 == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_0c2f117a;
    }
    *(undefined2 *)(iVar1 + 0x14) = 0x10;
    *(undefined **)(*(int *)(iVar2 + 200) + 0xc) = &UNK_0c379751;
    *(int *)(*(int *)(iVar2 + 200) + 0x10) = iVar2;
    ox_reset_measure_label(iVar2);
  }
  uVar3 = 0;
LAB_0c2f117a:
  FUN_0c2f76e4();
  return uVar3;
}


