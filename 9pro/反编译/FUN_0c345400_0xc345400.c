// FUN_0c345400 @ 0xc345400  (thumb)

void FUN_0c345400(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c3413d0(7);
  if ((int)uVar4 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar4 >> 0x20));
    FUN_0c06b0e8(7,0x2c7009d6,param_3,uVar1,param_4);
  }
  if (param_1 != 0) {
    if ((*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) ||
       (pcVar3 = (code *)**(undefined4 **)(param_1 + 8), pcVar3 == (code *)0x0)) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c700a29,0x2c704a01);
      }
    }
    else {
      (*pcVar3)(param_1,param_2,param_3);
    }
  }
  return;
}


