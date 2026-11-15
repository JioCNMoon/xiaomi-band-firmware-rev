/* dir_walk_through @ 0xc5b41a0 */

void dir_walk_through(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r5;
  int iVar5;
  uint unaff_r6;
  int *piVar6;
  undefined4 *puVar7;
  int *in_stack_00000200;
  
  iVar2 = iRamfffffd32;
  piVar6 = (int *)(unaff_r6 >> 0x11);
  *(int *)(unaff_r6 + 0x31) = param_2 << 1;
  *(undefined4 *)(unaff_r6 + 0x35) = unaff_r5;
  *(int **)(unaff_r6 + 0x39) = (int *)(unaff_r6 + 0x31);
  *(int **)(unaff_r6 + 0x3d) = piVar6;
  *piVar6 = iVar2;
  piVar6[1] = param_4;
  iVar5 = *(int *)(iVar2 + 4);
  uVar3 = *(undefined4 *)(iVar2 + 0x14);
  iVar4 = *(int *)(iVar2 + 0x18);
  piVar6 = *(int **)(iVar2 + 0x1c);
  puVar7 = *(undefined4 **)(iVar2 + 0x20);
  *(undefined2 *)(iVar4 + 0x3a) = 0x12;
  *piVar6 = iVar4;
  piVar6[1] = iVar5;
  piVar6[2] = (int)puVar7;
  *puVar7 = uVar3;
  puVar7[1] = iVar5;
  puVar7[2] = piVar6 + 3;
  uVar1 = *(undefined2 *)(in_stack_00000200[1] + 0x34);
  if ((*piRam0c5b4278 != 0) &&
     (iVar2 = func_0x0c4c9004(*piRam0c5b4278,param_2,*in_stack_00000200 + 8,piRam0c5b4278,uVar3,
                              uRam0c5b4504,in_stack_00000200[1],uRam0c5b43a0,uRam0c5b4504 >> 0x11),
     iVar2 != 0)) {
    uVar3 = func_0x0c9a0d7c(uVar1);
    func_0x0c9a38e8(uVar1,1);
    func_0x0c9984e4(uVar3,param_2);
    func_0x0c9987bc(uVar3,1);
    func_0x0c4c867c(uVar3,0x146,0x1d6);
    func_0x0c998ce0(uVar3,6);
    func_0x0c998af8(uVar3,0xc);
    func_0x0c998ba0(uVar3,10);
    func_0x0c998c40(uVar3,8);
    func_0x0c9989a8(uVar3,0);
    func_0x0c4c91dc(uVar3,8,0xfffffff6,0);
    func_0x0c998da0(uVar3,1);
  }
  return;
}

