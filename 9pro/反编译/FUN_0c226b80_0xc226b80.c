// FUN_0c226b80 @ 0xc226b80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c226b80(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puStack_30;
  int *piStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69dd15,0x2c6ea7f5,0x2c69e61f);
  }
  else {
    uVar7 = param_3 & 0xffff;
    uRam200caf10 = param_3;
    *_FUN_0c226cd0 = param_2;
    iRam200cb4c8 = param_1;
    iVar2 = (**(code **)(iRam200a1de8 + 0x78))(uVar7);
    if (iVar2 != 0) {
      iVar3 = FUN_0c1d78e8(iVar2 << 2);
      if (iVar3 == 0) {
        FUN_0c06b0e8(4,0x2c69a986,0x2c6ea7f5,0x2c69e523);
      }
      else {
        iVar2 = (**(code **)(iRam200a1de8 + 0x7c))(uVar7,iVar3,iVar2);
        if ((iVar2 != 0) && (iVar4 = (**(code **)(iRam200a1de8 + 4))(uVar7), iVar4 != 0)) {
          iVar4 = -(iVar2 + 7U & 0xfffffff8);
          pcVar8 = (char *)((int)&puStack_30 + iVar4);
          func_0x0c4349c0((int)&puStack_30 + iVar4,0,iVar2);
          piVar6 = (int *)(iVar3 + -4);
          piStack_2c = (int *)(iVar3 + (iVar2 - 1U & 0xffff) * 4);
          do {
            piVar6 = piVar6 + 1;
            pcVar5 = (char *)*piVar6;
            if (pcVar5 != (char *)0x0) {
              if (param_3 == 0x13) {
                cVar1 = cRam200a03b4;
                if (((*(int *)(pcVar5 + 4) != 0xd24) &&
                    (cVar1 = cRam200a0420, *(int *)(pcVar5 + 4) != 0xd25)) || (cVar1 != '\0')) {
LAB_0c226c80:
                  if (((*pcVar5 == '\x02') && (*pcVar8 == '\0')) &&
                     (iVar2 = (**(code **)(pcVar5 + 0x28))(0), iVar2 != 0)) {
                    *pcVar8 = '\x01';
                    puStack_30 = (undefined4 *)FUN_0c1d7e94(0x200a4044);
                    func_0x0c4349c0(puStack_30,0,8);
                    *puStack_30 = *(undefined4 *)(*piVar6 + 4);
                    puStack_30[1] = 0;
                  }
                }
              }
              else if ((param_3 != 0x15) || (*(int *)(pcVar5 + 4) != 0x3821)) goto LAB_0c226c80;
            }
            pcVar8 = pcVar8 + 1;
          } while (piVar6 != piStack_2c);
        }
        FUN_0c070790(iVar3);
      }
    }
    FUN_0c2268cc(param_2);
  }
  return;
}


