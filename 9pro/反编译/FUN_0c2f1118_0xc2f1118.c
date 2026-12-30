// FUN_0c2f1118 @ 0xc2f1118  (thumb)

undefined4 FUN_0c2f1118(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((*(char *)(param_1 + 1) != '\x01') || (-1 < param_2 << 0x1e)) {
    return 0xffffffa1;
  }
  FUN_0c46aa00(*(undefined4 *)(param_1 + 4));
  FUN_0c46a920();
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    FUN_0c064b8a(0x2c6ede5a,0x6d,0);
  }
  uVar2 = *(byte *)(iVar3 + 0x34) - 2;
  if (uVar2 < 3) {
    iVar1 = FUN_0c2f7a88(*(undefined4 *)(iVar3 + 0x90),iVar3 + 8,iVar3 + 0xc,uVar2,param_4);
    *(int *)(iVar3 + 200) = iVar1;
    if (iVar1 == 0) {
      uVar4 = 0xfffffff0;
      goto LAB_0c2f117a;
    }
    *(undefined2 *)(iVar1 + 0x14) = 0x10;
    *(undefined **)(*(int *)(iVar3 + 200) + 0xc) = &UNK_0c379751;
    *(int *)(*(int *)(iVar3 + 200) + 0x10) = iVar3;
    ox_reset_measure_label(iVar3);
  }
  uVar4 = 0;
LAB_0c2f117a:
  FUN_0c2f76e4();
  return uVar4;
}


