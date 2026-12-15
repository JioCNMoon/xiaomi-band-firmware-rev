// FUN_0c37b284 @ 0xc37b284  (thumb)

undefined4 FUN_0c37b284(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 auStack_58 [64];
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    uStack_18 = 0x2cc08f0c;
    FUN_0ca4ef40(3,0,0x2cc08eb4,0x2cc08f00);
    return 0x16;
  }
  piVar6 = (int *)(param_1 + 0x28);
  piVar3 = (int *)*piVar6;
  piVar2 = piVar6;
  if (piVar3 != (int *)0x0) {
    do {
      iVar1 = piVar3[5];
      if ((int)((iVar1 - param_4) - (uint)((uint)piVar3[4] < param_3)) < 0 ==
          (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)((uint)piVar3[4] < param_3))))
      {
        piVar4 = (int *)*piVar3;
        piVar2 = piVar3;
      }
      else {
        piVar4 = (int *)piVar3[1];
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if (((piVar2 != piVar6) &&
        (iVar1 = piVar2[5],
        (int)((param_4 - iVar1) - (uint)(param_3 < (uint)piVar2[4])) < 0 ==
        (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < (uint)piVar2[4])))))
       && (piVar6 = (int *)piVar2[6], piVar6 != (int *)0x0)) {
      FUN_0c382f08(auStack_58,param_1);
      iVar1 = FUN_0c387e48(auStack_58,param_5);
      if ((iVar1 == 0) && (iVar1 = FUN_0c3858ec(auStack_58,piVar6,1), iVar1 == 0)) {
        (**(code **)(*piVar6 + 0x4c))(piVar6);
        uVar5 = 0;
      }
      else {
        uVar5 = 0x16;
      }
      FUN_0c382f60(auStack_58);
      return uVar5;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc09190,0x2cc09184,0x2cc091cc);
  return 0x7e;
}


