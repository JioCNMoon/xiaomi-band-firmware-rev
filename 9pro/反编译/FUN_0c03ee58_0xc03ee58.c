//  @ 0xc03ee58  (thumb)

int FUN_0c03ee58(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)func_0x0c071140(0xc);
  if (piVar1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c5d9835,0x2c5da404);
    iVar2 = -0xc;
  }
  else {
    pcVar3 = *(code **)(param_2 + 8);
    if (pcVar3 == (code *)0x0) {
      func_0x0c064b8a(0x2c5d9172,0x30b,0);
    }
    (*pcVar3)(param_2,0,0,0,0);
    *piVar1 = param_2;
    piVar1[1] = -1;
    iVar2 = func_0x0c4703f0(param_1,0x2c5da458,piVar1);
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c5d9865,0x2c5da404,iVar2);
      func_0x0c0707a4(piVar1);
    }
  }
  return iVar2;
}


