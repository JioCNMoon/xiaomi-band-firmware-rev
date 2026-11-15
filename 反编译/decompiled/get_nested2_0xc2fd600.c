/* get_nested2 @ 0xc2fd600 */

int get_nested2(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  uVar1 = *(undefined2 *)(param_4 + 0x10);
  *unaff_r7 = unaff_r4;
  uVar4 = *(undefined4 *)(param_4 + 0x12);
  *(undefined4 *)((int)unaff_r7 + 0x1a) = *(undefined4 *)(param_4 + 0x1a);
  *(undefined2 *)((int)unaff_r7 + 0x26) = param_3;
  *(undefined2 *)(unaff_r7 + 4) = uVar1;
  unaff_r7[2] = unaff_r5;
  *(undefined4 *)((int)unaff_r7 + 0x12) = uVar4;
  iVar2 = func_0x0c75c290();
  if (iVar2 != 0) {
    iVar3 = func_0x0c3042f8(3);
    if (iVar3 != 0) {
      func_0x0c130d74(3,uRam0c2fd650,uRam0c2fd64c,iVar2);
    }
    iVar2 = 1;
  }
  return iVar2;
}

