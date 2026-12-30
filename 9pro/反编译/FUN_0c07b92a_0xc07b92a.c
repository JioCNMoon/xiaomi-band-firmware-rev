// FUN_0c07b92a @ 0xc07b92a  (thumb)

undefined4 FUN_0c07b92a(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  undefined8 uVar7;
  
  uVar7 = (**(code **)(param_1 + 0x28))(param_1,0);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  piVar6 = (int *)0x2c5e9dfc;
  uVar4 = *param_3;
  do {
    if (*piVar6 == 0) {
      pcVar5 = (code *)&UNK_0c0fb901;
LAB_0c07b982:
      uVar4 = (*pcVar5)(iVar1,iVar3,param_3);
      return uVar4;
    }
    iVar2 = func_0x0c434c78(*piVar6,uVar4);
    if (iVar2 == 0) {
      if (iVar3 < (int)(uint)*(byte *)(piVar6 + 2)) {
        pcVar5 = *(code **)(iVar1 + 0x14);
        uVar4 = 0x2c5ea29e;
      }
      else {
        if (iVar3 <= (int)(uint)*(byte *)((int)piVar6 + 9)) {
          pcVar5 = (code *)piVar6[1];
          goto LAB_0c07b982;
        }
        pcVar5 = *(code **)(iVar1 + 0x14);
        uVar4 = 0x2c5ea3d2;
      }
      (*pcVar5)(iVar1,uVar4);
      return 0xffffffff;
    }
    piVar6 = piVar6 + 4;
  } while( true );
}


