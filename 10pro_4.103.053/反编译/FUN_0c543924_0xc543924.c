// FUN_0c543924 @ 0xc543924  (thumb)

/* WARNING: Instruction at (ram,0x0c543978) overlaps instruction at (ram,0x0c543976)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c543924(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 auStack_34 [5];
  
  puVar4 = (undefined4 *)&stack0xfffffff4;
  if (param_1 != 0) {
    if (param_1 == 0) {
      uVar5 = 0;
    }
    else {
      if ((param_1 == 0) || (param_2 == 0)) {
        return -0x16;
      }
      if (param_3 == 0) {
        auStack_34[0] = 0x206;
        FUN_0ca4ef40(3,0,0x2cc2b360,_FUN_0c5439a8);
        return -0x16;
      }
      if (*(char *)(param_1 + 0x1fc) == '\0') {
        uVar5 = FUN_0ca28e80();
      }
      else {
        uVar5 = alipay_get_dev_companyName(*(undefined4 *)(param_1 + 0x1f8));
      }
      puVar4 = auStack_34;
      unaff_r4 = param_1;
      if (-1 < (int)uVar5) {
        return (int)uVar5;
      }
    }
    puVar1 = (undefined4 *)FUN_0ca40254((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    uVar2 = FUN_0ca4e8c0(*puVar1);
    param_2 = 0;
    param_3 = 0x2cc2b37c;
    param_1 = 3;
    puVar4[1] = unaff_r4;
    puVar4[2] = uVar2;
    *puVar4 = 0x212;
    param_4 = _FUN_0c5439a8;
  }
  FUN_0ca4ef40(param_1,param_2,param_3,param_4);
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


