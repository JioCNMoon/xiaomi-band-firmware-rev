/* V5 @ 0xc139c32 */

undefined4 V5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 1) == '\x01') {
    iVar3 = *(int *)(param_1 + 4);
    if (*(short *)(iVar3 + 0x74) == 0) {
      uVar1 = func_0x0c13e7b8(2,iVar3 + 0x28,0,1,param_4,&stack0x000001e0);
      *(undefined2 *)(iVar3 + 0x74) = uVar1;
    }
    uVar2 = func_0x0c140190(iVar3);
    return uVar2;
  }
  return 0xffffffa1;
}

