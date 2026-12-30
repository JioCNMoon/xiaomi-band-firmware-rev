// FUN_0c44d500 @ 0xc44d500  (thumb)

void FUN_0c44d500(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  int iStack_30;
  int iStack_2c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar9 = param_3 & 0xffff;
    iRam20110198 = param_2;
    uRam2011019c = param_3;
    iVar3 = (**(code **)(iRam200eb658 + 0x78))(uVar9);
    if (iVar3 != 0) {
      iVar4 = func_0x0c4c7a40(iVar3 << 2);
      if (iVar4 == 0) {
        FUN_0c130d20(4,0x2cb987ec,0x2cb98d18,0x2cd1f840);
      }
      else {
        iVar3 = (**(code **)(iRam200eb658 + 0x7c))(uVar9,iVar4,iVar3);
        if ((iVar3 == 0) ||
           (iStack_2c = iVar3, iVar3 = (**(code **)(iRam200eb658 + 4))(uVar9), iVar3 == 0)) {
          aod_alarm_cb(iVar4);
        }
        else {
          iVar3 = -(iStack_2c + 7U & 0xfffffff8);
          pcVar7 = (char *)((int)&iStack_30 + iVar3);
          pcVar6 = (char *)((int)&iStack_30 + iVar3);
          pcVar8 = (char *)((int)&iStack_30 + iVar3);
          func_0x0c4c9520((int)&iStack_30 + iVar3,0);
          iVar2 = iStack_2c;
          if (param_3 == 0x13) {
            iStack_30 = param_2;
            iStack_2c = iVar4;
            piVar10 = (int *)(iVar4 + -4);
            do {
              piVar10 = piVar10 + 1;
              pcVar7 = (char *)*piVar10;
              if (((pcVar7 != (char *)0x0) &&
                  (((cVar1 = cRam200cee75, *(int *)(pcVar7 + 4) != 0xd24 &&
                    (cVar1 = cRam200ceedd, *(int *)(pcVar7 + 4) != 0xd25)) || (cVar1 != '\0')))) &&
                 (((*pcVar7 == '\x02' && (*pcVar6 == '\0')) &&
                  (iVar4 = (**(code **)(pcVar7 + 0x28))(0), iVar4 != 0)))) {
                *pcVar6 = '\x01';
                puVar5 = (undefined4 *)func_0x0c4c91a0(0x200d08bc);
                func_0x0c4c9520(puVar5,0,8);
                *puVar5 = *(undefined4 *)(*piVar10 + 4);
                puVar5[1] = 0;
              }
              pcVar6 = pcVar6 + 1;
            } while (pcVar6 != (char *)((int)&iStack_30 + iVar2 + iVar3));
          }
          else if (param_3 == 0x15) {
            iStack_30 = param_2;
            iStack_2c = iVar4;
            piVar10 = (int *)(iVar4 + -4);
            do {
              piVar10 = piVar10 + 1;
              pcVar7 = (char *)*piVar10;
              if (((pcVar7 != (char *)0x0) && (*(int *)(pcVar7 + 4) != 0x3821)) &&
                 ((*pcVar7 == '\x02' &&
                  ((*pcVar8 == '\0' && (iVar4 = (**(code **)(pcVar7 + 0x28))(0), iVar4 != 0)))))) {
                *pcVar8 = '\x01';
                puVar5 = (undefined4 *)func_0x0c4c91a0(0x200d08bc);
                func_0x0c4c9520(puVar5,0,8);
                *puVar5 = *(undefined4 *)(*piVar10 + 4);
                puVar5[1] = 0;
              }
              pcVar8 = pcVar8 + 1;
            } while (pcVar8 != (char *)((int)&iStack_30 + iVar2 + iVar3));
          }
          else {
            iStack_30 = param_2;
            iStack_2c = iVar4;
            piVar10 = (int *)(iVar4 + -4);
            do {
              piVar10 = piVar10 + 1;
              pcVar6 = (char *)*piVar10;
              if ((((pcVar6 != (char *)0x0) && (*pcVar6 == '\x02')) && (*pcVar7 == '\0')) &&
                 (iVar4 = (**(code **)(pcVar6 + 0x28))(0), iVar4 != 0)) {
                *pcVar7 = '\x01';
                puVar5 = (undefined4 *)func_0x0c4c91a0(0x200d08bc);
                func_0x0c4c9520(puVar5,0,8);
                *puVar5 = *(undefined4 *)(*piVar10 + 4);
                puVar5[1] = 0;
              }
              pcVar7 = pcVar7 + 1;
            } while (pcVar7 != (char *)((int)&iStack_30 + iVar2 + iVar3));
          }
          param_2 = iStack_30;
          aod_alarm_cb(iStack_2c);
        }
      }
    }
    FUN_0c44d1d4(param_2);
    return;
  }
  FUN_0c130d20(3,0x2cb98d20,0x2cb98d18,0x2cd1f858);
  return;
}


