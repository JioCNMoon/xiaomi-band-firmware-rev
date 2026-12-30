// lv_anim_speed_clamped @ 0xc12697c  (FUN_0c3a2658)

int lv_anim_speed_clamped(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_stack_00000050;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == -2) {
    return 0;
  }
  iVar1 = func_0x0c1496e0();
  if (iVar3 == iVar1) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    iVar3 = func_0x0c1470d0(param_1);
    if (-1 < iVar3) {
      return iVar3;
    }
    uVar2 = func_0x0c1496e0();
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    return iVar3;
  }
  uVar2 = 0xc1269c1;
  iVar3 = func_0x0c124180(0x2cb29a18,0x1ac,0);
  *(undefined4 *)(iVar3 + 0xc) = 0xfffffffe;
  iVar3 = func_0x0c1471fc(iVar3,1,in_stack_00000050,0xfffffffe,&stack0xfffffff0,uVar2);
  return iVar3;
}


