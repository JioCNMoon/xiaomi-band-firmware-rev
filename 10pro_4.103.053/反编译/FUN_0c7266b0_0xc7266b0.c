// FUN_0c7266b0 @ 0xc7266b0  (thumb)

void FUN_0c7266b0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 auStack_a0 [132];
  
  if (param_2 != 0) {
    iVar3 = *(int *)(param_1 + 0x114);
    func_0x0c596e18(auStack_a0,0,0x80);
    uVar1 = FUN_0ca41974(0x2cc813e4);
    uVar5 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 8));
    FUN_0ca46938(auStack_a0,0x80,0x2cc813fc,uVar1,uVar5);
    uVar2 = (undefined1)uVar1;
    func_0x0c595c20(*(undefined4 *)(param_2 + 8),auStack_a0);
    fVar4 = *(float *)(iVar3 + 8);
    if ((int)((uint)(fVar4 < 50.0) << 0x1f) < 0) {
      uVar2 = 1;
      *(undefined1 *)(param_2 + 0x11) = 1;
      fVar4 = *(float *)(iVar3 + 8);
    }
    if (fVar4 != 200.0 && fVar4 < 200.0 == NAN(fVar4)) {
      uVar2 = 1;
    }
    if (fVar4 != 200.0 && fVar4 < 200.0 == NAN(fVar4)) {
      *(undefined1 *)(param_2 + 0x12) = uVar2;
    }
    if (((*(char *)(param_2 + 0x13) == '\0') && (*(char *)(param_2 + 0x11) != '\0')) &&
       (*(char *)(param_2 + 0x12) != '\0')) {
      *(undefined1 *)(param_2 + 0x13) = 1;
      (**(code **)(*(int *)(param_2 + 0x14) + 0xc))(*(int *)(param_2 + 0x14),0x10a);
      FUN_0c72c460(0xd);
    }
    return;
  }
  return;
}


