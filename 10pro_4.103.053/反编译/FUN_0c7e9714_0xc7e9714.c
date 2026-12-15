// FUN_0c7e9714 @ 0xc7e9714  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e96d4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e96d8) */
/* WARNING: Removing unreachable block (ram,0x0c7e96e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7e9714(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  *(undefined4 *)(param_3 + 0x10) = 0x148;
  *(undefined4 *)(param_3 + 0x14) = 0xdf;
  uVar1 = FUN_0c909348(0x2011a28c);
  *(undefined2 *)(param_3 + 0x18) = 0x88ff;
  *(undefined4 *)(param_3 + 0x1c) = uVar1;
  *(undefined2 *)(param_3 + 0x20) = 0x200;
  *(undefined1 *)(param_3 + 0x1a) = 0x47;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x28) = 0x73;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar2 = FUN_0c7e91a8(param_2,param_3,param_4,0);
  *param_1 = iVar2;
  if (iVar2 != 0) {
    func_0x0c595e50(iVar2,&UNK_0c7ea119,9,param_1);
    func_0x0c595e50(*param_1,&UNK_0c7eb651,0xd,param_1);
    func_0x0c595e50(*param_1,_FUN_0c7e97a4,0,param_1);
  }
  iVar2 = func_0x0c5965a8(param_2);
  if (iVar2 != 0) {
    func_0x0c5963e8(iVar2,0x2cc4a1f8);
    func_0x0c596248(iVar2,0x130,0x21);
    (*(code *)0x1c02afdd)(iVar2,2,0,0x73,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
    return;
  }
  return;
}


