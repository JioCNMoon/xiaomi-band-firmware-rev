// FUN_0c042a4c @ 0xc042a4c  (thumb)

void FUN_0c042a4c(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *extraout_r1;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  
  puVar5 = param_2;
  if (param_2 != (undefined4 *)0x0) goto LAB_0c042a60;
  uVar3 = 0xd9;
  while( true ) {
    while( true ) {
      while( true ) {
        FUN_0c064b8a(0x2c5d9172,uVar3,0);
        puVar5 = extraout_r1;
LAB_0c042a60:
        puVar5 = (undefined4 *)*puVar5;
        if (puVar5 != (undefined4 *)0x0) break;
        uVar3 = 0xf4;
      }
      if ((code *)puVar5[1] != (code *)0x0) break;
      uVar3 = 0xf9;
    }
    uVar1 = (*(code *)puVar5[1])(puVar5);
    uVar4 = param_2[1];
    uVar7 = uVar1 & ~uVar4;
    if ((code *)*puVar5 != (code *)0x0) break;
    uVar3 = 0x105;
  }
  uVar2 = (*(code *)*puVar5)(puVar5);
  uVar2 = (uVar1 ^ uVar4) & ~uVar1 & uVar2;
  for (piVar6 = (int *)param_2[2]; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    *(undefined1 *)(piVar6 + 0x14) = 1;
    if (((uVar7 & piVar6[0x12]) != 0) || ((uVar2 & piVar6[0x13]) != 0)) {
      FUN_0c2fa58c(piVar6 + 0x15,2,1);
    }
    if (((uVar7 & piVar6[2]) != 0) || ((uVar2 & piVar6[3]) != 0)) {
      piVar6[5] = uVar1;
      FUN_0c042794(piVar6[1],piVar6 + 4,1,piVar6 + 8);
    }
  }
  param_2[1] = uVar1;
  return;
}


