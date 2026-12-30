// FUN_0c17a4c4 @ 0xc17a4c4  (thumb)

int FUN_0c17a4c4(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  code *pcVar10;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  bVar1 = false;
  uVar9 = 0;
LAB_0c17a4dc:
  do {
    iVar2 = FUN_0c135ba8(param_2,param_3,0x2cb2debc);
    if (iVar2 == -1) break;
    if (iVar2 != 0x6c) {
      if (iVar2 < 0x6d) {
        if (iVar2 == 0x52) {
          uVar9 = uVar9 | 4;
          goto LAB_0c17a4dc;
        }
        if (iVar2 == 0x68) {
          uVar9 = uVar9 | 0x10;
          goto LAB_0c17a4dc;
        }
      }
      else if (iVar2 == 0x73) {
        uVar9 = uVar9 | 1;
        goto LAB_0c17a4dc;
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
      bVar1 = true;
      goto LAB_0c17a4dc;
    }
    uVar9 = uVar9 | 0xb;
  } while( true );
  iVar2 = -1;
  if (!bVar1) {
    piVar3 = (int *)FUN_0c135bfc();
    if (*piVar3 + 1 < param_2) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb190,*param_3);
    }
    else {
      piVar3 = (int *)FUN_0c135bfc();
      if (*piVar3 < param_2) {
        piVar3 = (int *)FUN_0c135bfc();
        uVar7 = param_3[*piVar3];
      }
      else {
        uVar7 = GameMode();
      }
      iVar4 = loca_id(param_1,uVar7);
      if (iVar4 == 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,*param_3);
      }
      else {
        iVar5 = func_0x0c4c85b0();
        if (0 < iVar5 + -1) {
          pcVar8 = (char *)(iVar4 + iVar5);
          do {
            pcVar8 = pcVar8 + -1;
            if (*pcVar8 != '/') break;
            *pcVar8 = '\0';
          } while (pcVar8 != (char *)(iVar4 + 1));
        }
        iVar5 = FUN_0c111e9c(iVar4,auStack_90);
        if (iVar5 < 0) {
          uVar7 = *param_3;
          pcVar10 = *(code **)(param_1 + 0x18);
          puVar6 = (undefined4 *)FUN_0c1245bc();
          (*pcVar10)(param_1,0x2ccdb138,uVar7,0x2cb2de34,*puVar6);
        }
        else if ((uStack_88 & 0xf000) == 0x4000) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cb2dea0,iVar4);
          iVar2 = FUN_0c17e1a8(param_1,0x2cb327a4,iVar4,&UNK_0c239a21,uVar9);
          if ((iVar2 == 0) && ((int)(uVar9 << 0x1d) < 0)) {
            iVar2 = FUN_0c17e1a8(param_1,0x2cb327a4,iVar4,&UNK_0c239ed9,uVar9);
          }
        }
        else {
          iVar2 = FUN_0c179a20(param_1,iVar4,0,uVar9);
        }
        FUN_0c17cf4c(iVar4);
      }
    }
  }
  return iVar2;
}


