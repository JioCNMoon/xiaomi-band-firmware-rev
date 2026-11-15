//  @ 0xc353628  (thumb)

undefined8
FUN_0c353628(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_5 < 2) {
    uVar6 = func_0x0c14da0e(param_1,0x2c709bee);
  }
  else {
    iVar1 = func_0x0c35c2f8(param_1,param_2,*param_6,param_6[1]);
    if ((iVar1 == 0) || (iVar2 = func_0x0c434888(), iVar2 == 0)) {
      func_0x0c35e5e0(3,0x2c709b97,0x2c709b8d,0xde,0x2c709b8d);
    }
    else {
      piVar4 = (int *)param_6[2];
      uVar5 = param_6[3];
      uVar6 = *(undefined8 *)(param_6 + 2);
      piVar3 = (int *)func_0x0c36d9f2(uRam200d280c,iVar1);
      if (piVar3 != (int *)0x0) {
        func_0x0c14c12c(param_1,iVar1);
        if (0xfffffff4 < uVar5) {
          *piVar4 = *piVar4 + 1;
        }
        piVar3[0x4c] = (int)piVar4;
        piVar3[0x4d] = uVar5;
        if (uVar5 == 0xffffffff) {
          piVar4[10] = (int)piVar3;
        }
        (**(code **)(*piVar3 + 0x68))(piVar3);
        (**(code **)(*piVar3 + 0x30))(piVar3,0x2c7124d5);
        return uVar6;
      }
      func_0x0c35e5e0(3,0x2c709bc4,0x2c709b8d,0xe6,0x2c709b8d,iVar1);
      func_0x0c14c12c(param_1,iVar1);
    }
    uVar6 = 0x300000000;
  }
  return uVar6;
}


