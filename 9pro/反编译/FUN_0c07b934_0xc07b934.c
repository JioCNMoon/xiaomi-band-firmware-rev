// FUN_0c07b934 @ 0xc07b934  (thumb)

undefined4 FUN_0c07b934(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  
  piVar4 = (int *)0x2c5e9dfc;
  uVar2 = *param_3;
  do {
    if (*piVar4 == 0) {
      pcVar3 = (code *)&UNK_0c0fb901;
LAB_0c07b982:
      uVar2 = (*pcVar3)(param_1,param_2,param_3);
      return uVar2;
    }
    iVar1 = func_0x0c434c78(*piVar4,uVar2);
    if (iVar1 == 0) {
      if (param_2 < (int)(uint)*(byte *)(piVar4 + 2)) {
        pcVar3 = *(code **)(param_1 + 0x14);
        uVar2 = 0x2c5ea29e;
      }
      else {
        if (param_2 <= (int)(uint)*(byte *)((int)piVar4 + 9)) {
          pcVar3 = (code *)piVar4[1];
          goto LAB_0c07b982;
        }
        pcVar3 = *(code **)(param_1 + 0x14);
        uVar2 = 0x2c5ea3d2;
      }
      (*pcVar3)(param_1,uVar2);
      return 0xffffffff;
    }
    piVar4 = piVar4 + 4;
  } while( true );
}


