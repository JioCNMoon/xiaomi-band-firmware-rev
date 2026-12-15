// FUN_0cabf0fc @ 0xcabf0fc  (thumb)

void FUN_0cabf0fc(undefined4 param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_1f4 [12];
  uint uStack_1e8;
  int iStack_1e4;
  undefined1 auStack_1e0 [32];
  undefined2 auStack_1c0 [4];
  undefined1 uStack_1b8;
  undefined1 uStack_1b7;
  undefined1 uStack_1b6;
  undefined4 auStack_170 [2];
  undefined1 auStack_168 [304];
  uint uStack_38;
  undefined1 auStack_29 [13];
  undefined1 *puStack_1c;
  
  iVar4 = FUN_0caaad80();
  if ((iVar4 != 1) && (iVar4 = FUN_0caaf6f0(), iVar4 != 1)) {
    uVar5 = FUN_0caaf2b4(0x2cd07454);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0e95c);
    }
    func_0x0cbbb510(auStack_170,0,0x160);
    func_0x0cbbb510(auStack_1c0,0,0x50);
    if (param_2 != 5) {
      param_3 = 0;
    }
    auStack_1c0[0] = 2;
    uStack_1b7 = param_2 == 5;
    auStack_170[0] = 0x140212;
    uStack_1b8 = (undefined1)param_2;
    uStack_1b6 = (undefined1)param_3;
    func_0x0cbbb388(auStack_168,auStack_1c0,0x50);
    func_0x0cbbb510(auStack_1e0,0);
    FUN_0caa9eb8(auStack_1f4,auStack_1e0);
    iVar4 = FUN_0caaa5ec(auStack_1f4,0x2ce42a40,auStack_170);
    if (iVar4 == 0) {
      iVar4 = FUN_0caaf2b4(0x2cd07454);
      if (iVar4 != 0) {
        if (iStack_1e4 == 0) {
          iStack_1e4 = 0x2cbccee8;
        }
        FUN_0c1e805c(0x2cd0e984,iStack_1e4);
      }
    }
    else {
      if (uStack_1e8 != 0) {
        uVar5 = FUN_0caaf2b4(0x2cd07454);
        if (4 < uVar5) {
          FUN_0c1e805c(0x2cd0e9d4,uStack_1e8);
        }
        FUN_0cab3534(param_1,auStack_1e0,uStack_1e8 & 0xffff,0,0);
        return;
      }
      iVar4 = FUN_0caaf2b4(0x2cd07454);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0e9a4);
      }
    }
    return;
  }
  uVar5 = FUN_0caaf2b4(0x2cd07454);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd0e8f4);
  }
  iVar4 = FUN_0cab2c14(param_1);
  if (iVar4 == 0) {
    iVar4 = FUN_0caaf2b4(0x2cd07454);
    if (iVar4 == 0) {
      return;
    }
    uVar3 = 0x2cd0e918;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x270);
    if (iVar4 != 0) {
      uVar5 = FUN_0caaf2b4(0x2cd0d97c);
      if (2 < uVar5) {
        FUN_0c1e805c(0x2cd0e4e8,param_2);
      }
      switch(param_2) {
      case 0:
        auStack_29[0] = 0;
        break;
      case 1:
      case 2:
        uStack_38 = 1;
        auStack_29[0] = 1;
        FUN_0c1e8264(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),auStack_29);
        return;
      case 3:
        auStack_29[0] = 4;
        break;
      case 4:
        auStack_29[0] = 3;
        break;
      case 5:
        pbVar6 = (byte *)0x2ce47334;
        if (param_3 < *(byte *)(iVar4 + 0x16)) {
          param_2 = 6;
        }
        do {
          pbVar7 = pbVar6 + 1;
          if (*pbVar6 == param_2) {
            uVar8 = (uint)*(byte *)(iVar4 + 0x16);
            uVar5 = FUN_0caaf2b4(0x2cd0d97c);
            if (3 < uVar5) {
              FUN_0c1e805c(0x2cd0e580,param_3,uVar8);
            }
            if (param_3 == uVar8) {
              uVar5 = FUN_0caaf2b4(0x2cd0d97c);
              if (3 < uVar5) {
                FUN_0c1e805c(0x2cd0e5cc);
              }
            }
            else {
              if (uVar8 < param_3) {
                uVar5 = param_3 - uVar8 & 0xff;
                auStack_29[0] = 5;
                uVar9 = FUN_0ca9d338(uVar5);
                norflash_calib_magic_word_valid_4
                          ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40190000);
                bVar1 = FUN_0ca9d9bc();
                uVar8 = (uint)bVar1;
LAB_0cabec7c:
                if (param_3 == 100) goto LAB_0cabecdc;
                if (uVar8 == 0) {
                  uVar8 = 1;
                }
              }
              else {
                uVar5 = uVar8 - param_3 & 0xff;
                auStack_29[0] = 6;
                uVar9 = FUN_0ca9d338(uVar5);
                norflash_calib_magic_word_valid_4
                          ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40190000);
                bVar1 = FUN_0ca9d9bc();
                uVar8 = (uint)bVar1;
                if (param_3 != 0) goto LAB_0cabec7c;
LAB_0cabecdc:
                uVar8 = uVar8 + 1 & 0xff;
              }
              uVar2 = FUN_0caaf2b4(0x2cd0d97c);
              if (3 < uVar2) {
                FUN_0c1e805c(0x2cd0e5fc,auStack_29[0],uVar5,uVar8);
              }
              uStack_38 = uVar8;
              FUN_0c1e8264(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),auStack_29,1)
              ;
            }
          }
          pbVar6 = pbVar7;
          if (pbVar7 == (byte *)0x2ce4733a) {
            return;
          }
        } while( true );
      default:
        iVar4 = FUN_0caaf2b4(0x2cd0d97c);
        if (iVar4 == 0) {
          return;
        }
        uVar3 = 0x2cd0e55c;
        goto code_r0x0c1e805c;
      }
      uStack_38 = 1;
      FUN_0c1e8264(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),auStack_29);
      return;
    }
    iVar4 = FUN_0caaf2b4(0x2cd07454);
    if (iVar4 == 0) {
      return;
    }
    uVar3 = 0x2cd0e93c;
  }
code_r0x0c1e805c:
  puStack_1c = &stack0xfffffff4;
  FUN_0ca4ef74(6,uVar3);
  return;
}


