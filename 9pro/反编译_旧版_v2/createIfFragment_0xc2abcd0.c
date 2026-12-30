// createIfFragment @ 0xc2abcd0  (thumb)

undefined8 createIfFragment(uint param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uStack_10;
  int iStack_c;
  
  uVar2 = param_4 * param_3;
  uStack_10 = uVar2 + param_1;
  iStack_c = param_2 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  piVar1 = (int *)func_0x0c06e718(&uStack_10);
  uVar2 = piVar1[2] * 0xe10 + piVar1[1] * 0x3c + *piVar1;
  return CONCAT44((iStack_c - ((int)uVar2 >> 0x1f)) - (uint)(uStack_10 < uVar2),uStack_10 - uVar2);
}


