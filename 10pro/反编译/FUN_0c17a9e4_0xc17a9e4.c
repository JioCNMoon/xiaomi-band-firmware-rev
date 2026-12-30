// FUN_0c17a9e4 @ 0xc17a9e4  (thumb)

int FUN_0c17a9e4(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined1 auStack_188 [104];
  undefined1 auStack_120 [256];
  
  bVar2 = false;
  bVar1 = false;
LAB_0c17a9fc:
  do {
    iVar3 = FUN_0c135ba8(param_2,param_3,0x2cb2df04);
    if (iVar3 == -1) {
      piVar5 = (int *)FUN_0c135bfc();
      if (*piVar5 < param_2) {
        piVar5 = (int *)FUN_0c135bfc();
        iVar3 = loca_id(param_1,param_3[*piVar5]);
        if (iVar3 != 0) {
          if (bVar1) {
            FUN_0c130ab8(auStack_120,iVar3,0x100);
            iVar6 = FUN_0c179d44(auStack_120,auStack_188);
          }
          else {
            iVar6 = FUN_0c112444();
          }
          if ((bVar2) && (piVar5 = (int *)FUN_0c1245bc(), *piVar5 == 2)) {
            iVar6 = 0;
          }
          else if (iVar6 < 0) {
            uVar8 = *param_3;
            pcVar7 = *(code **)(param_1 + 0x18);
            puVar4 = (undefined4 *)FUN_0c1245bc();
            (*pcVar7)(param_1,0x2ccdb138,uVar8,0x2cb2df08,*puVar4);
          }
          FUN_0c17cf4c(iVar3);
          return iVar6;
        }
      }
      else {
        if (bVar2) {
          return 0;
        }
LAB_0c17aa16:
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb240,*param_3);
      }
      return -1;
    }
    if (iVar3 == 0x66) {
      bVar2 = true;
      goto LAB_0c17a9fc;
    }
    if (iVar3 != 0x72) {
      if (iVar3 == 0x3f) {
        pcVar7 = *(code **)(param_1 + 0x1c);
        puVar4 = (undefined4 *)render_help_view();
        (*pcVar7)(param_1,0x2cb2deec,*puVar4);
        return -1;
      }
      goto LAB_0c17aa16;
    }
    bVar1 = true;
  } while( true );
}


