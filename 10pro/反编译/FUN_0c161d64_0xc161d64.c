// FUN_0c161d64 @ 0xc161d64  (thumb)

int FUN_0c161d64(int param_1,uint param_2,uint param_3,int param_4,uint param_5,char param_6)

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
  uint uStack_44;
  int iStack_40;
  
  cVar1 = *(char *)(param_1 * 0x18 + 0x200f76c4);
  if (cVar1 == '\0') {
    func_0x0c4c83c0(0x10,0x2cccbfde);
    FUN_0c124180(0x2ccd4047,0x87a,0x2cccbff3);
  }
  FUN_0c161ac8();
  if (param_3 == 0) {
    param_3 = param_5 + param_2;
  }
  iVar6 = *(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134);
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
        uVar3 = FUN_0c164a08(uVar7);
        uVar8 = param_2 >> (uVar3 & 0xff);
        uVar3 = FUN_0c164a08(uVar9);
        uVar5 = (uVar7 - 1 & param_2) >> (uVar3 & 0xff);
        uVar3 = uVar9 - 1 & param_2;
        if (param_6 != '\0') {
          while (iVar6 = FUN_0c1615fc(param_1,uVar8), iVar6 != 0) {
            param_2 = param_2 + uVar7;
            if (param_3 < param_5 + param_2) {
              return 0xe;
            }
            uVar8 = uVar8 + 1;
          }
        }
        uStack_44 = param_5;
        cVar2 = '\0';
        iStack_40 = param_4;
        do {
          uVar4 = uStack_44;
          if (uVar9 - uVar3 <= uStack_44) {
            uVar4 = uVar9 - uVar3;
          }
          iVar6 = FUN_0c161680(param_1,uVar8,uVar5,param_2,iStack_40,uVar4);
          if ((iVar6 != 0) && (cVar2 = cVar1, iVar6 != 0x11)) {
            return iVar6;
          }
          uVar5 = uVar5 + 1;
          if (uVar7 / uVar9 <= uVar5) {
            uVar8 = uVar8 + 1;
            if (param_6 == '\0') {
              uVar5 = 0;
            }
            else {
              while (uVar5 = FUN_0c1615fc(param_1,uVar8), uVar5 != 0) {
                param_2 = param_2 + uVar7;
                if (param_3 < param_5 + param_2) {
                  return 0xe;
                }
                uVar8 = uVar8 + 1;
              }
            }
          }
          iStack_40 = iStack_40 + uVar4;
          uStack_44 = uStack_44 - uVar4;
          uVar3 = 0;
        } while (uStack_44 != 0);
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


