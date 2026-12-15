// panel_init_pin @ 0xc84f675  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_init_pin(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c84f800,_DAT_0c84f7e8,_DAT_0c84f7e4);
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c84f7ec,_DAT_0c84f7e8,_DAT_0c84f7e4,*(undefined4 *)(param_1 + 4));
    iVar7 = *(int *)(param_2 + 0x18);
    if (iVar7 != 0) {
      func_0x0c84da60(iVar7);
      if ((*(int *)(iVar7 + 0x14) == 0) || (*(short *)(iVar7 + 0x410) != 0x210)) {
        func_0x0c5964a8(param_2,_DAT_0c84f7f0);
        func_0x0c5964a8(param_2,_DAT_0c84f7f4);
        func_0x0c595e50(param_2,_DAT_0c84f7f4,7,0);
        iVar8 = _DAT_0c84f7f8;
        func_0x0c84ddbc(param_1,param_2,iVar7);
        func_0x0c595c20(*(undefined4 *)(iVar8 + 4),_DAT_0c84f7fc);
        func_0x0c595c20(*(undefined4 *)(iVar8 + 0xc),_DAT_0c84f7fc);
        func_0x0c595c20(*(undefined4 *)(iVar8 + 0x14),_DAT_0c84f7fc);
        func_0x0c595c20(*(undefined4 *)(iVar8 + 0x1c),_DAT_0c84f7fc);
      }
      else {
        func_0x0c5964a8(param_2,_DAT_0c84f7f0);
        func_0x0c5964a8(param_2,_DAT_0c84f7f4);
        func_0x0c595e50(param_2,_DAT_0c84f7f0,7,0);
        iVar8 = _DAT_0c84f7f8;
        func_0x0c84ddbc(param_1,param_2,iVar7);
        func_0x0c5973b8(*(undefined4 *)(iVar8 + 4),_DAT_0c84f804,(int)*(short *)(iVar7 + 8));
        func_0x0c5973b8(*(undefined4 *)(iVar8 + 0xc),_DAT_0c84f804,(int)*(short *)(iVar7 + 10));
        func_0x0c5973b8(*(undefined4 *)(iVar8 + 0x14),_DAT_0c84f808,(int)*(short *)(iVar7 + 0xc));
        uVar6 = *(undefined4 *)(iVar8 + 0x1c);
        sVar2 = *(short *)(iVar7 + 0xe);
        uVar3 = func_0x0ca41974(_DAT_0c84f80c);
        func_0x0c5973b8(uVar6,_DAT_0c84f810,(int)sVar2,uVar3);
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        func_0x0c9081b0(&uStack_2c);
        iVar5 = func_0x0c597140(&uStack_2c,_DAT_0c84f814);
        if (((iVar5 == 0) || (iVar5 = func_0x0c597140(&uStack_2c,_DAT_0c84f818), iVar5 == 0)) ||
           (iVar5 = func_0x0c597140(&uStack_2c,_DAT_0c84f81c), iVar5 == 0)) {
          uVar6 = *(undefined4 *)(iVar8 + 0x1c);
          sVar2 = *(short *)(iVar7 + 0xe);
          uVar3 = func_0x0ca41974(_DAT_0c84f80c);
          func_0x0c5973b8(uVar6,_DAT_0c84f810,(int)sVar2,uVar3);
        }
        else {
          func_0x0c5973b8(*(undefined4 *)(iVar8 + 0x1c),_DAT_0c84f804,(int)*(short *)(iVar7 + 0xe));
        }
      }
      iVar7 = *(int *)(iVar7 + 0x42c);
      if (iVar7 != 0) {
        if (iVar7 == 0) {
          uStack_28 = _DAT_0c8ac22c;
          func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230);
          return;
        }
        sVar2 = *(short *)(iVar7 + 2);
        iVar8 = *(int *)(iVar7 + 4);
        iVar7 = func_0x0c8d9fa8();
        piVar4 = (int *)func_0x0c597308(_DAT_0c8ac228);
        uVar3 = _DAT_0c8ac228;
        if (piVar4 != (int *)0x0) {
          if (iVar7 == 2) {
            do {
              while (((iVar7 = piVar4[1], iVar7 == 0 || (*piVar4 == 0)) ||
                     (*(short *)(iVar7 + 2) != sVar2))) {
LAB_0c8ac1aa:
                piVar4 = (int *)func_0x0c597628(uVar3,piVar4);
                if (piVar4 == (int *)0x0) {
                  return;
                }
              }
              if (iVar8 == *(int *)(iVar7 + 4)) {
                if (*(char *)((int)piVar4 + 0xd) != '\0') {
                  bVar1 = *(byte *)(piVar4 + 3);
                  if ((bVar1 & 2) == 0) {
                    *(byte *)(piVar4 + 3) = bVar1 | 2;
                    if (((int)((uint)bVar1 << 0x1f) < 0) &&
                       (*(code **)(iVar7 + 0x28) != (code *)0x0)) {
                      (**(code **)(iVar7 + 0x28))(iVar7,*piVar4,piVar4[2]);
                    }
                    *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
                  }
                }
                goto LAB_0c8ac1aa;
              }
              piVar4 = (int *)func_0x0c597628(uVar3,piVar4);
              if (piVar4 == (int *)0x0) {
                return;
              }
            } while( true );
          }
          do {
            iVar7 = piVar4[1];
            if (((((iVar7 != 0) && (iVar5 = *piVar4, iVar5 != 0)) &&
                 (*(short *)(iVar7 + 2) == sVar2)) &&
                ((*(int *)(iVar7 + 4) == iVar8 && (*(char *)((int)piVar4 + 0xd) != '\0')))) &&
               (bVar1 = *(byte *)(piVar4 + 3), (bVar1 & 2) == 0)) {
              *(byte *)(piVar4 + 3) = bVar1 | 2;
              if ((bVar1 & 1) == 0) {
                func_0x0c8ac068(iVar5,1);
                pcVar9 = *(code **)(piVar4[1] + 0x28);
                if (pcVar9 == (code *)0x0) {
                  func_0x0c8ac804(*piVar4);
                }
                else {
                  (*pcVar9)(piVar4[1],*piVar4,piVar4[2],bVar1 & 1);
                  func_0x0c8ac804(*piVar4);
                }
                func_0x0c8ac068(*piVar4,0);
              }
              else {
                if (*(code **)(iVar7 + 0x28) != (code *)0x0) {
                  (**(code **)(iVar7 + 0x28))(iVar7,iVar5,piVar4[2]);
                  iVar5 = *piVar4;
                }
                func_0x0c8ac804(iVar5);
              }
              *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
            }
            piVar4 = (int *)func_0x0c597628(uVar3,piVar4);
          } while (piVar4 != (int *)0x0);
        }
        return;
      }
    }
  }
  return;
}


