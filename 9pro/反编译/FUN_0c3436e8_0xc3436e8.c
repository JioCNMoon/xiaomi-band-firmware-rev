// FUN_0c3436e8 @ 0xc3436e8  (thumb)

undefined4 FUN_0c3436e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = param_3;
  uVar3 = FUN_0c3413d0(7);
  if ((int)uVar3 != 0) {
    FUN_0c06b0e8(7,0x2c6ff47f,0x2c705317,(int)((ulonglong)uVar3 >> 0x20),uVar2,param_4);
  }
  if (param_4 == 0) {
    piVar1 = (int *)FUN_0c343640(param_3);
    if (piVar1 != (int *)0x0) {
      FUN_0c339a20(piVar1[2]);
      piVar1[2] = 0;
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      FUN_0c070790(piVar1);
    }
    FUN_0c3412c8();
  }
  return 0;
}


