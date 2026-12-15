// FUN_0c206bac @ 0xc206bac  (thumb)

undefined4 FUN_0c206bac(int param_1,int param_2,undefined4 *param_3)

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
LAB_0c206bc6:
  iVar1 = FUN_0ca543d4(param_2,param_3,0x2cbd9bb4);
  do {
    if (iVar1 == -1) {
      piVar3 = (int *)FUN_0ca54430();
      if (param_2 <= *piVar3) {
LAB_0c206c6a:
        (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
        return 0xffffffff;
      }
      piVar3 = (int *)FUN_0ca54430();
      uVar9 = param_3[*piVar3];
      if (iVar7 < 0) {
        iVar1 = FUN_0ca42be8(0x100);
        if (iVar1 == 0) goto LAB_0c206caa;
        iVar7 = 0x7fffffff;
      }
      else {
        iVar1 = FUN_0ca42be8(0x100);
        if (iVar1 == 0) {
LAB_0c206caa:
          (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,*param_3,uVar9,0xc);
          return 0xfffffff4;
        }
        if (iVar7 == 0) goto LAB_0c206c8e;
      }
      iVar5 = 0;
      do {
        FUN_0ca4ecfc(iVar1,uVar9,0x100);
        iVar4 = FUN_0c2026a0(param_1,iVar1);
        if (iVar4 < 0) {
          pcVar6 = *(code **)(param_1 + 0x18);
          uVar8 = *param_3;
          puVar2 = (undefined4 *)FUN_0ca40254();
          (*pcVar6)(param_1,0x2cd8065c,uVar8,uVar9,*puVar2);
          FUN_0ca42c48(iVar1);
          return 0xffffffff;
        }
        iVar5 = iVar5 + 1;
        FUN_0ca54448(uVar8);
      } while (iVar5 < iVar7);
LAB_0c206c8e:
      FUN_0ca42c48(iVar1);
      return 0;
    }
    if (iVar1 == 99) break;
    if (iVar1 != 0x6e) goto LAB_0c206c6a;
    puVar2 = (undefined4 *)FUN_0ca54424();
    uVar8 = FUN_0ca4803c(*puVar2);
    iVar1 = FUN_0ca543d4(param_2,param_3,0x2cbd9bb4);
  } while( true );
  puVar2 = (undefined4 *)FUN_0ca54424();
  iVar7 = FUN_0ca4803c(*puVar2);
  goto LAB_0c206bc6;
}


