// FUN_0c66b120 @ 0xc66b120  (thumb)

void FUN_0c66b120(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  
  piVar3 = (int *)(uint)*(ushort *)(param_2 + 4);
  FUN_0ca41974(0x2cc5ab08,param_2,&stack0x000003bc,&stack0x0000005c);
  *(undefined4 *)(*piVar3 + 0x20) = 2;
  iVar1 = FUN_0c66a938();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc57734);
  }
  else {
    iVar1 = *(int *)(*piVar3 + 0x34);
    if (iVar1 != 0) {
      pcVar4 = *(code **)(iVar1 + 0x3c);
      uVar2 = FUN_0c66a8a8();
      (*pcVar4)(iVar1,0,0,uVar2);
      (**(code **)(*(int *)(*piVar3 + 0x34) + 0x20))(*(int *)(*piVar3 + 0x34),6);
                    /* WARNING: Could not recover jumptable at 0x0c66b0d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(*piVar3 + 0x34) + 0x1c))(*(int *)(*piVar3 + 0x34),8);
      return;
    }
  }
  return;
}


