//  @ 0xc1e0884  (thumb)

undefined4 FUN_0c1e0884(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [16];
  
  if (*(char *)(param_2 + 0x10) != '\x01') {
    if (*(char *)(param_2 + 0x10) != '\0') {
      return 0;
    }
    puVar7 = *(uint **)(param_2 + 4);
    piVar6 = (int *)puVar7[2];
    if (*piVar6 != 0x5aa521e0) {
      return 0;
    }
    iVar2 = func_0x0c1c13f8((byte)*puVar7 & 0x1f);
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(byte *)(piVar6 + 1) & 0xf) != iVar2 + 7U >> 3) {
      func_0x0c1d97ec(2,0x2c684078,0x1a0,0x2c684d4c,0x2c6841c3,iVar2 + 7U >> 3,
                      *(byte *)(piVar6 + 1) & 0xf);
      return 0;
    }
    uVar5 = (uint)(piVar6[1] << 4) >> 8;
    if (uVar5 == 0) {
      func_0x0c1d97ec(2,0x2c684078,0x1a8,0x2c684d4c,0x2c6841fb,0);
      return 0;
    }
    iVar2 = func_0x0c1e8a3e(1,uVar5);
    if (iVar2 == 0) {
      return 0;
    }
    uVar4 = FUN_0c1e07ce(puVar7[2] + 8,puVar7[1] - 8,iVar2,uVar5,*(byte *)(piVar6 + 1) & 0xf);
    if (uVar5 != uVar4) {
      func_0x0c1d97ec(2,0x2c684078,0x1b8,0x2c684d4c,0x2c684219,uVar4,uVar5);
      func_0x0c1e8abc(iVar2);
      return 0;
    }
    uStack_40 = *puVar7;
    iStack_3c = *piVar6;
    uStack_38 = piVar6[1];
LAB_0c1e0ae0:
    iVar1 = func_0x0c071170(0x34);
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c1ba740(iVar1,param_2,0x28);
    *(uint *)(iVar1 + 0x28) = uStack_40;
    *(uint *)(iVar1 + 0x2c) = (uStack_38 << 4) >> 8;
    *(int *)(iVar1 + 0x30) = iVar2;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined1 *)(iVar1 + 0x10) = 0;
    *(int *)(iVar1 + 4) = iVar1 + 0x28;
    iVar3 = func_0x0c1ec0e0(param_1,iVar1);
    if (iVar3 == 1) {
      func_0x0c1e8abc(iVar2);
      *(undefined4 *)(iVar1 + 0x30) = 0;
    }
    else {
      iVar3 = func_0x0c1c6dc4(param_1,iVar1);
      if (iVar3 != 1) {
        func_0x0c1e8abc(iVar2);
        func_0x0c1d8498(iVar1);
        return 0;
      }
    }
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    *(int *)(param_2 + 0x24) = iVar1;
    return 1;
  }
  iVar1 = func_0x0c1d98ac(auStack_34,*(undefined4 *)(param_2 + 4),2);
  if (iVar1 != 0) {
    func_0x0c1d97ec(2,0x2c684078,0x10e,0x2c684e24,0x2c684177);
    return 0;
  }
  iVar2 = FUN_0c1dbd46(auStack_34,&uStack_40,0xc,&iStack_48);
  if (iStack_3c != 0x5aa521e0) {
    return 0;
  }
  if ((iVar2 == 0) && (iStack_48 == 0xc)) {
    iVar2 = func_0x0c1c13f8(uStack_40 & 0x1f);
    if (iVar2 != 0) {
      if ((uStack_38 & 0xf) == iVar2 + 7U >> 3) {
        uVar5 = (uStack_38 << 4) >> 8;
        if (uVar5 == 0) {
          func_0x0c1d97ec(2,0x2c684078,0x12a,0x2c684e24,0x2c6841fb,0);
        }
        else {
          iVar2 = func_0x0c1e8a3e(1,uVar5);
          if (iVar2 != 0) {
            iStack_44 = iVar1;
            iVar1 = func_0x0c1d7cfe(auStack_34,0,2);
            if (iVar1 == 0) {
              func_0x0c1d7d80(auStack_34,&iStack_44);
              iStack_44 = iStack_44 + -0xc;
              iVar1 = func_0x0c1d7cfe(auStack_34,0xc,0);
              if ((iVar1 == 0) && (iVar1 = func_0x0c1e8a2c(iStack_44), iVar1 != 0)) {
                iVar3 = FUN_0c1dbd46(auStack_34,iVar1,iStack_44,&iStack_48);
                if ((iVar3 == 0) && (iStack_48 == iStack_44)) {
                  func_0x0c4744c8(auStack_34);
                  uVar4 = FUN_0c1e07ce(iVar1,iStack_44,iVar2,uVar5,uStack_38 & 0xf);
                  func_0x0c1e8abc(iVar1);
                  if (uVar5 != uVar4) {
                    func_0x0c1d97ec(2,0x2c684078,0x165,0x2c684e24,0x2c684219,uVar4,uVar5);
                    func_0x0c1e8abc(iVar2);
                    return 0;
                  }
                  goto LAB_0c1e0ae0;
                }
                func_0x0c1e8abc(iVar1);
              }
            }
            func_0x0c1e8abc(iVar2);
          }
        }
      }
      else {
        func_0x0c1d97ec(2,0x2c684078,0x122,0x2c684e24,0x2c6841c3,iVar2 + 7U >> 3,uStack_38 & 0xf);
      }
    }
  }
  else {
    func_0x0c1d97ec(2,0x2c684078,0x118,0x2c684e24,0x2c68419d);
  }
  func_0x0c4744c8(auStack_34);
  return 0;
}


