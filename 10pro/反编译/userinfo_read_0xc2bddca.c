// userinfo_read @ 0xc2bddca  (FUN_0c3a2658)

void userinfo_read(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  
  piVar3 = (int *)*param_1;
  if ((piVar3 != (int *)0x0) && (piVar3[2] == 0)) {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1e) < 0) {
        iVar1 = *(int *)(iVar2 + 0x8c);
        *(byte *)(piVar3 + 5) = *(byte *)(piVar3 + 5) & 0xfd;
        if (iVar1 != 0) {
          *(undefined4 *)(iVar2 + 0x8c) = 0;
          func_0x0c12aea0();
        }
      }
      iStack_28 = *piVar3;
      iStack_24 = piVar3[1];
      iStack_20 = piVar3[2];
      iStack_1c = piVar3[3];
      iStack_18 = piVar3[4];
      uStack_14 = piVar3[5];
      *param_1 = &iStack_28;
      func_0x0c2bea8c(iStack_28,piVar3);
      if ((uStack_14 & 1) == 0) {
        func_0x0c2c1d88(&iStack_28,&iStack_24);
      }
      else {
        func_0x0c2cb3f8();
      }
    }
    *param_1 = 0;
  }
  return;
}


