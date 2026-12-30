// FUN_0c17cdb8 @ 0xc17cdb8  (thumb)

undefined4 FUN_0c17cdb8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar7 = -1;
  uVar8 = 2;
LAB_0c17cdd2:
  iVar1 = FUN_0c135ba8(param_2,param_3,0x2cb2e410);
  do {
    if (iVar1 == -1) {
      piVar3 = (int *)FUN_0c135bfc();
      if (param_2 <= *piVar3) {
LAB_0c17ce76:
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
        return 0xffffffff;
      }
      piVar3 = (int *)FUN_0c135bfc();
      uVar9 = param_3[*piVar3];
      if (iVar7 < 0) {
        iVar1 = FUN_0c126cd4(0x100);
        if (iVar1 == 0) goto LAB_0c17ceb6;
        iVar7 = 0x7fffffff;
      }
      else {
        iVar1 = FUN_0c126cd4(0x100);
        if (iVar1 == 0) {
LAB_0c17ceb6:
          (**(code **)(param_1 + 0x18))(param_1,0x2ccdb138,*param_3,uVar9,0xc);
          return 0xfffffff4;
        }
        if (iVar7 == 0) goto LAB_0c17ce9a;
      }
      iVar5 = 0;
      do {
        FUN_0c130ab8(iVar1,uVar9,0x100);
        iVar4 = FUN_0c178a84(param_1,iVar1);
        if (iVar4 < 0) {
          pcVar6 = *(code **)(param_1 + 0x18);
          uVar8 = *param_3;
          puVar2 = (undefined4 *)FUN_0c1245bc();
          (*pcVar6)(param_1,0x2ccdb138,uVar8,uVar9,*puVar2);
          FUN_0c126d28(iVar1);
          return 0xffffffff;
        }
        iVar5 = iVar5 + 1;
        FUN_0c135c14(uVar8);
      } while (iVar5 < iVar7);
LAB_0c17ce9a:
      FUN_0c126d28(iVar1);
      return 0;
    }
    if (iVar1 == 99) break;
    if (iVar1 != 0x6e) goto LAB_0c17ce76;
    puVar2 = (undefined4 *)q0F();
    uVar8 = FUN_0c12bcd8(*puVar2);
    iVar1 = FUN_0c135ba8(param_2,param_3,0x2cb2e410);
  } while( true );
  puVar2 = (undefined4 *)q0F();
  iVar7 = FUN_0c12bcd8(*puVar2);
  goto LAB_0c17cdd2;
}


