// FUN_0c870edc @ 0xc870edc  (thumb)

/* WARNING: Possible PIC construction at 0x0c870f62: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c870f66) */

void FUN_0c870edc(float param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined1 auStack_44 [36];
  
  uVar3 = *(undefined4 *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  if (param_3 == 0) {
    fVar6 = ((float)(longlong)(*(int *)(param_2 + 0x30) - *(int *)(param_2 + 0x1c)) * param_1) /
            1000.0 + (float)(longlong)*(int *)(param_2 + 0x1c);
    func_0x0c597200(auStack_44);
    if (*(char *)(param_2 + 0x44) == '\f') {
      fVar4 = 0.0;
      fVar5 = fVar6;
    }
    else {
      fVar5 = 0.0;
      fVar4 = fVar6;
    }
    func_0x0c5969b0(fVar4,fVar5,auStack_44);
    func_0x0c5963b8(uVar3,auStack_44);
    if (iVar2 == 0) {
      return;
    }
    func_0x0c5963b8(iVar2,auStack_44);
    return;
  }
  if (param_3 == 1) {
    fVar6 = ((float)(longlong)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x18)) * param_1) /
            1000.0 + (float)(longlong)*(int *)(param_2 + 0x18);
    if (3.4028235e+38 < ABS(fVar6)) {
      uVar1 = 0;
    }
    else {
      iVar7 = (int)(fVar6 + 0.5);
      uVar1 = UnsignedSaturate(iVar7,8);
      UnsignedDoesSaturate(iVar7,8);
      uVar1 = uVar1 & 0xff;
    }
    if ((*(char *)(param_2 + 0x45) != '\0') && (iVar2 != 0)) {
      func_0x0c596708(uVar3,uVar1,0);
      (*(code *)0x2c5ca5)(iVar2,uVar1,0);
      return;
    }
  }
  else {
    if (param_3 != 2) {
      return;
    }
    if (iVar2 == 0) {
      return;
    }
    fVar6 = ((float)(longlong)(*(int *)(param_2 + 0x38) - *(int *)(param_2 + 0x24)) * param_1) /
            1000.0 + (float)(longlong)*(int *)(param_2 + 0x24);
    if (3.4028235e+38 < ABS(fVar6)) {
      uVar1 = 0;
    }
    else {
      iVar2 = (int)(fVar6 + 0.5);
      uVar1 = UnsignedSaturate(iVar2,8);
      UnsignedDoesSaturate(iVar2,8);
      uVar1 = uVar1 & 0xff;
    }
  }
  (*(code *)0x2c59fd)(uVar3,uVar1,0);
  return;
}


