//  @ 0xc265c68  (thumb)

void FUN_0c265c68(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = (int *)*param_1;
  if (*(int *)piVar5[4] == 0x2b) {
    piVar6 = (int *)piVar5[1];
    if (((*piVar5 == 0x2c68da78) || (piVar5 = piVar6, piVar6 != (int *)0x0)) &&
       (piVar6 = (int *)piVar5[1], piVar6 != (int *)0x0)) {
      piVar6 = (int *)piVar6[1];
    }
    puVar1 = (undefined4 *)func_0x0c071170(0x1c);
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6b5a14,0x2c6bf31a,0x2c6b6ecb);
    }
    else {
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = param_1[3];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      uVar2 = param_1[5];
      uVar3 = param_1[6];
      puVar1[4] = param_1[4];
      puVar1[5] = uVar2;
      puVar1[6] = uVar3;
      uVar2 = func_0x0c0645e0(0x2c6b5d7b);
      uVar2 = func_0x0c2602d8(piVar6,uVar2,&UNK_0c2e5c31,puVar1);
      func_0x0c1c1158(uVar2,&UNK_0c2dfaad,0x23,puVar1);
    }
  }
  else {
    FUN_0c265bf8(((int *)piVar5[4])[1]);
    func_0x0c3c1ff2(piVar5[1]);
  }
  return;
}


