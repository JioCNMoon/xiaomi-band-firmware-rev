// FUN_0c4c4fc8 @ 0xc4c4fc8  (thumb)

void FUN_0c4c4fc8(float param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  FUN_0c130d20(6,0x2cbb3bb0,0x2cb7aa24,0x2cd2790c,(int)param_1);
  uVar4 = FUN_0c67ddfc(param_1);
  iVar2 = FUN_0c67e390((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x3fb99999);
  if (iVar2 == 0) {
    FUN_0c12a8bc(param_2,0x14,0x2cb75ab0,(uint)(0.0 < param_1) * (int)param_1);
  }
  else {
    func_0x0c4c9520(param_2,0,0x14);
    uVar1 = uRam2cb2de6a;
    *param_2 = uRam2cb2de68;
    *(undefined1 *)(param_2 + 1) = uVar1;
  }
  uVar3 = FUN_0c125c38(0x2cbb3be0);
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  return;
}


