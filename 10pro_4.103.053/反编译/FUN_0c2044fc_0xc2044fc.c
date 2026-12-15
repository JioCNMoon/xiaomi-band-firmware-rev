// FUN_0c2044fc @ 0xc2044fc  (thumb)

int FUN_0c2044fc(int param_1,int param_2,undefined4 *param_3)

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
LAB_0c204514:
  do {
    iVar2 = FUN_0ca543d4(param_2,param_3,0x2cbd96ec);
    if (iVar2 == -1) break;
    if (iVar2 != 0x6c) {
      if (iVar2 < 0x6d) {
        if (iVar2 == 0x52) {
          uVar9 = uVar9 | 4;
          goto LAB_0c204514;
        }
        if (iVar2 == 0x68) {
          uVar9 = uVar9 | 0x10;
          goto LAB_0c204514;
        }
      }
      else if (iVar2 == 0x73) {
        uVar9 = uVar9 | 1;
        goto LAB_0c204514;
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
      bVar1 = true;
      goto LAB_0c204514;
    }
    uVar9 = uVar9 | 0x2b;
  } while( true );
  iVar2 = -1;
  if (!bVar1) {
    piVar3 = (int *)FUN_0ca54430();
    if (*piVar3 + 1 < param_2) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd806b4,*param_3);
    }
    else {
      piVar3 = (int *)FUN_0ca54430();
      if (*piVar3 < param_2) {
        piVar3 = (int *)FUN_0ca54430();
        uVar7 = param_3[*piVar3];
      }
      else {
        uVar7 = FUN_0c206ccc();
      }
      iVar4 = FUN_0c206ce8(param_1,uVar7);
      if (iVar4 == 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
      }
      else {
        iVar5 = func_0x0c5975d8();
        if (0 < iVar5 + -1) {
          pcVar8 = (char *)(iVar4 + iVar5);
          do {
            pcVar8 = pcVar8 + -1;
            if (*pcVar8 != '/') break;
            *pcVar8 = '\0';
          } while (pcVar8 != (char *)(iVar4 + 1));
        }
        iVar5 = FUN_0ca29b30(iVar4,auStack_90);
        if (iVar5 < 0) {
          uVar7 = *param_3;
          pcVar10 = *(code **)(param_1 + 0x18);
          puVar6 = (undefined4 *)FUN_0ca40254();
          (*pcVar10)(param_1,0x2cd8065c,uVar7,0x2cbd9600,*puVar6);
        }
        else if ((uStack_88 & 0xf000) == 0x4000) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2cbd96c4,iVar4);
          iVar2 = FUN_0c207fac(param_1,0x2cd038ac,iVar4,0xc2036a9,uVar9);
          if ((iVar2 == 0) && ((int)(uVar9 << 0x1d) < 0)) {
            iVar2 = FUN_0c207fac(param_1,0x2cd038ac,iVar4,0xc203d5d,uVar9);
          }
        }
        else {
          iVar2 = FUN_0c2036a8(param_1,iVar4,0,uVar9);
        }
        FUN_0c206d5c(iVar4);
      }
    }
  }
  return iVar2;
}


