// FUN_0c5aa8fc @ 0xc5aa8fc  (thumb)

void FUN_0c5aa8fc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 auStack_60 [68];
  
  iVar3 = *(int *)(param_1 + 0x18);
  func_0x0c4c8980(auStack_60,0,0x40);
  uVar1 = FUN_0c125c38(0x2cbe734c);
  uVar5 = FUN_0c67ddfc(*(undefined4 *)(iVar3 + 8));
  FUN_0c12a8bc(auStack_60,0x40,0x2cbe7364,uVar1,uVar5);
  uVar2 = (undefined1)uVar1;
  func_0x0c4c9490(*(undefined4 *)(param_2 + 8),auStack_60);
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
    sports_control_algo(0x10a);
    FUN_0c5a9fc8(0xd);
  }
  return;
}


