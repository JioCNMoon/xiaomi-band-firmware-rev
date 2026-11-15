// lvx_anim_scale_spring_out @ 0xc818e60  (FUN_0c3a2658)

int lvx_anim_scale_spring_out(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_38;
  int iStack_34;
  uint auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  
  if ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x44) != 0) goto LAB_0c818e74;
  }
  else if (*(byte *)(param_1 + 0x40) >> 1 != 0) goto LAB_0c818ef6;
  iStack_34 = *(int *)(param_1 + 0x80);
  piVar4 = *(int **)(param_1 + 0x84);
  if (piVar4 == (int *)0x0) {
    uStack_38 = 0x2cda7c6c;
    if (iStack_34 == 0) {
      func_0x0c85475c(2,0x2cc9c2fc,0x2cc9c2f0,0x94);
    }
  }
  else {
    piVar3 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    uStack_38 = 0x2cda7c6c;
    if (iStack_34 == 0) {
      func_0x0c85475c(2,0x2cc9c2fc,0x2cc9c2f0,0x94);
    }
    iVar2 = *piVar3;
    *piVar3 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      func_0x0c15ca60(piVar4);
    }
  }
  func_0x0c81580c(auStack_30,*(undefined4 *)(param_1 + 0xf8));
  func_0x0c843120(&uStack_24,auStack_30,&uStack_38);
  iVar2 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    iVar2 = (int)&uStack_24 + 1;
  }
  func_0x0c15d974(param_1 + 0x40,iVar2);
  if ((int)(uStack_24 << 0x1f) < 0) {
    func_0x0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if ((int)(auStack_30[0] << 0x1f) < 0) {
    func_0x0c688864(uStack_28,auStack_30[0] & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x40) << 0x1f)) {
LAB_0c818ef6:
    return param_1 + 0x41;
  }
LAB_0c818e74:
  return *(int *)(param_1 + 0x48);
}


