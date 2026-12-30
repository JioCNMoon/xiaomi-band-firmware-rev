// FUN_0c14c3ec @ 0xc14c3ec  (thumb)

void FUN_0c14c3ec(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_2 != (int *)0x0) {
    iVar2 = *param_2;
    if (iVar2 < 1) {
      uVar3 = FUN_0c064b8a(0x2c65dea0,0x155a,0,iVar2,param_4);
    }
    piVar1 = (int *)((ulonglong)uVar3 >> 0x20);
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      if ((int)((uint)*(byte *)((int)piVar1 + 5) << 0x1f) < 0) {
        FUN_0c14c1a0((int)uVar3,piVar1,piVar1[8],piVar1[9]);
      }
      FUN_0c14ac2e(piVar1 + 2);
      FUN_0c14ad54(param_1,param_2);
    }
  }
  return;
}


