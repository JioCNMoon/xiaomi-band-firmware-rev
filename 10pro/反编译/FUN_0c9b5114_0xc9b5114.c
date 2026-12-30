// FUN_0c9b5114 @ 0xc9b5114  (thumb)

int FUN_0c9b5114(int param_1,char *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 auStack_28 [2];
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    iVar2 = func_0x0ca00838();
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        iVar3 = func_0x0ca00260(param_1,iVar2);
        if ((iVar3 != 0) && (iVar4 = func_0x0ca00c10(iVar3,0x2cdbc058), iVar4 != 0)) {
          if (*param_2 == '\0') {
            *(int *)(param_2 + 4) = iVar3;
            iVar2 = FUN_0c9b6954(iVar3);
            if (iVar2 == 0) {
              return iVar4;
            }
            pcVar6 = (code *)FUN_0c9b6968(iVar3);
            if (pcVar6 != (code *)0x0) {
              (*pcVar6)(param_2);
              return iVar4;
            }
            uVar10 = func_0x0ca013c8(param_2 + 4);
            uVar5 = func_0x0ca00890();
            sVar1 = *(short *)(param_2 + 0xc);
            iVar2 = FUN_0c9b69bc(uVar10);
            if (iVar2 != 0) {
              return iVar4;
            }
            if (sVar1 == 0x4a) {
              uVar5 = FUN_0c9b69d0(uVar10);
              uVar7 = FUN_0c9b69e0(uVar10);
              FUN_0c9b6748(uVar10,uVar5,uVar7);
              return iVar4;
            }
            if (sVar1 == 2) {
              uVar5 = func_0x0ca00f78();
              func_0x0ca00650(uVar5,auStack_28);
              func_0x0ca01140(uVar10,auStack_28[0]);
              return iVar4;
            }
            if (sVar1 == 8) {
              uVar12 = FUN_0c67ddd8(uVar5);
              FUN_0c404d00();
              uVar13 = FUN_0c67ddd8();
              uVar13 = _fusion_center_update_image
                                 ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40080000);
              iVar2 = FUN_0c67e3cc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                                   (int)((ulonglong)uVar13 >> 0x20));
              if (iVar2 == 0) {
                FUN_0c986054(uVar10,uVar5,0);
                return iVar4;
              }
              FUN_0c985ff4(uVar10,uVar5,&UNK_0ca7508d);
              return iVar4;
            }
            return iVar4;
          }
          if (*param_2 != '\x03') {
            return 0;
          }
          *(int *)(param_2 + 8) = iVar3;
          if (*(int *)(param_2 + 4) != 2) {
            if (*(int *)(param_2 + 4) != 3) {
              return 0;
            }
            iVar2 = func_0x0ca00838(param_1);
            iVar2 = iVar2 + -1;
            if (iVar2 < 0) {
              return 0;
            }
            do {
              iVar3 = func_0x0ca00260(param_1,iVar2);
              if (((iVar3 != 0) && (iVar4 = func_0x0ca00c10(iVar3,0x2cdbc058), iVar4 != 0)) &&
                 (pcVar6 = (code *)FUN_0c9b6988(iVar3), pcVar6 != (code *)0x0)) {
                (*pcVar6)(param_2);
              }
              bVar11 = iVar2 != 0;
              iVar2 = iVar2 + -1;
            } while (bVar11);
            return 0;
          }
          pcVar6 = (code *)FUN_0c9b6978(iVar3);
          if ((pcVar6 != (code *)0x0) && (iVar2 = (*pcVar6)(param_2), iVar2 != 0)) {
            return iVar4;
          }
          puVar9 = *(uint **)(param_2 + 0xc);
          uVar8 = *puVar9;
          uVar10 = *(undefined4 *)(param_2 + 8);
          if (uVar8 == 0x1000003) {
            FUN_0c9b6fb4();
            return iVar4;
          }
          if (uVar8 < 0x1000004) {
            if (2 < uVar8 - 0x11) {
              return 0;
            }
            uVar5 = FUN_0c9b6998(uVar10);
            FUN_0c982b9c(uVar10,uVar5,*puVar9,puVar9[1]);
            return iVar4;
          }
          if (uVar8 != 0x2000003) {
            return 0;
          }
          FUN_0c404ad8(0);
          return 0;
        }
        bVar11 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar11);
    }
  }
  return 0;
}


