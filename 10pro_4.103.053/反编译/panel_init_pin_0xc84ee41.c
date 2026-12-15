// panel_init_pin @ 0xc84ee41  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_init_pin(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c84eea0,_DAT_0c84ee98,_DAT_0c84ee94);
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c84ee9c,_DAT_0c84ee98,_DAT_0c84ee94,*(undefined4 *)(param_1 + 4));
    func_0x0c84ebe8(param_1,param_2);
    if ((*(int *)(param_2 + 0x18) != 0) &&
       (iVar4 = *(int *)(*(int *)(param_2 + 0x18) + 0x42c), iVar4 != 0)) {
      if (iVar4 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230,_DAT_0c8ac22c);
        return;
      }
      sVar2 = *(short *)(iVar4 + 2);
      iVar7 = *(int *)(iVar4 + 4);
      iVar4 = func_0x0c8d9fa8();
      piVar5 = (int *)func_0x0c597308(_DAT_0c8ac228);
      uVar3 = _DAT_0c8ac228;
      if (piVar5 != (int *)0x0) {
        if (iVar4 == 2) {
          do {
            while (((iVar4 = piVar5[1], iVar4 == 0 || (*piVar5 == 0)) ||
                   (*(short *)(iVar4 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar5 = (int *)func_0x0c597628(uVar3,piVar5);
              if (piVar5 == (int *)0x0) {
                return;
              }
            }
            if (iVar7 == *(int *)(iVar4 + 4)) {
              if (*(char *)((int)piVar5 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar5 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar5 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar4 + 0x28) != (code *)0x0))
                  {
                    (**(code **)(iVar4 + 0x28))(iVar4,*piVar5,piVar5[2]);
                  }
                  *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
                }
              }
              goto LAB_0c8ac1aa;
            }
            piVar5 = (int *)func_0x0c597628(uVar3,piVar5);
            if (piVar5 == (int *)0x0) {
              return;
            }
          } while( true );
        }
        do {
          iVar4 = piVar5[1];
          if (((iVar4 != 0) && (iVar6 = *piVar5, iVar6 != 0)) &&
             ((*(short *)(iVar4 + 2) == sVar2 &&
              (((*(int *)(iVar4 + 4) == iVar7 && (*(char *)((int)piVar5 + 0xd) != '\0')) &&
               (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)))))) {
            *(byte *)(piVar5 + 3) = bVar1 | 2;
            if ((bVar1 & 1) == 0) {
              func_0x0c8ac068(iVar6,1);
              pcVar8 = *(code **)(piVar5[1] + 0x28);
              if (pcVar8 == (code *)0x0) {
                func_0x0c8ac804(*piVar5);
              }
              else {
                (*pcVar8)(piVar5[1],*piVar5,piVar5[2],bVar1 & 1);
                func_0x0c8ac804(*piVar5);
              }
              func_0x0c8ac068(*piVar5,0);
            }
            else {
              if (*(code **)(iVar4 + 0x28) != (code *)0x0) {
                (**(code **)(iVar4 + 0x28))(iVar4,iVar6,piVar5[2]);
                iVar6 = *piVar5;
              }
              func_0x0c8ac804(iVar6);
            }
            *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
          }
          piVar5 = (int *)func_0x0c597628(uVar3,piVar5);
        } while (piVar5 != (int *)0x0);
      }
      return;
    }
  }
  return;
}


