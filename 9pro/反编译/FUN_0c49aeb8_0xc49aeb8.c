// FUN_0c49aeb8 @ 0xc49aeb8  (thumb)

int FUN_0c49aeb8(int param_1,uint param_2,uint param_3,int param_4,uint param_5,char param_6)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iStack_40;
  
  cVar1 = *(char *)(param_1 * 0x18 + 0x200e3250);
  if (cVar1 == '\0') {
    func_0x0c434630(0x10,0x2c7a2683);
    FUN_0c064b8a(0x2c7a271a,0x81f,0x2c7a2698);
  }
  FUN_0c49ac18();
  if (param_3 == 0) {
    param_3 = param_5 + param_2;
  }
  iVar6 = *(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4);
  if ((param_2 < *(uint *)(iVar6 + 0x18)) && (param_2 < param_3)) {
    if (*(uint *)(iVar6 + 0x18) < param_3) {
      iVar6 = 0xd;
    }
    else if (param_3 < param_5 + param_2) {
      iVar6 = 0xc;
    }
    else {
      if (param_5 != 0) {
        uVar7 = *(uint *)(iVar6 + 0x14);
        uVar9 = (uint)*(ushort *)(iVar6 + 0xe);
        uVar3 = FUN_0c49d8a4(uVar7);
        uVar10 = param_2 >> (uVar3 & 0xff);
        uVar4 = FUN_0c49d8a4(uVar9);
        uVar3 = param_2;
        if (param_6 != '\0') {
          while (iVar6 = FUN_0c49a78c(param_1,uVar10), iVar6 != 0) {
            uVar3 = uVar3 + uVar7;
            if (param_3 < param_5 + uVar3) {
              return 0xe;
            }
            uVar10 = uVar10 + 1;
          }
        }
        uVar4 = (uVar7 - 1 & param_2) >> (uVar4 & 0xff);
        param_2 = uVar9 - 1 & param_2;
        cVar2 = '\0';
        uVar8 = param_5;
        iStack_40 = param_4;
        do {
          uVar5 = uVar9 - param_2;
          if (uVar8 <= uVar9 - param_2) {
            uVar5 = uVar8;
          }
          iVar6 = FUN_0c49a810(param_1,uVar10,uVar4,uVar3,iStack_40,uVar5);
          if ((iVar6 != 0) && (cVar2 = cVar1, iVar6 != 0x11)) {
            return iVar6;
          }
          uVar4 = uVar4 + 1;
          if (uVar7 / uVar9 <= uVar4) {
            uVar10 = uVar10 + 1;
            if (param_6 == '\0') {
              uVar4 = 0;
            }
            else {
              while (iVar6 = FUN_0c49a78c(param_1,uVar10), iVar6 != 0) {
                uVar3 = uVar3 + uVar7;
                if (param_3 < param_5 + uVar3) {
                  return 0xe;
                }
                uVar10 = uVar10 + 1;
              }
              uVar4 = 0;
            }
          }
          uVar8 = uVar8 - uVar5;
          iStack_40 = iStack_40 + uVar5;
          param_2 = 0;
        } while (uVar8 != 0);
        if (cVar2 != '\0') {
          return 0x11;
        }
      }
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 8;
  }
  return iVar6;
}


