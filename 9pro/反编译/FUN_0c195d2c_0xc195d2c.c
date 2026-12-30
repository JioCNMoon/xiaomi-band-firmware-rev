// FUN_0c195d2c @ 0xc195d2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c195d2c(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  
  if (*param_2 == '\x01') {
    *(undefined1 *)(param_1 + 0x58) = 1;
    *(undefined1 *)(param_1 + 0xb8) = 9;
    func_0x0c4349f0(param_1 + 0x60,param_2 + 8,0x58);
    *(undefined1 *)(param_1 + 99) = 0;
    cVar1 = param_2[10];
    if (cVar1 == '\x01') {
      if (bRam200a1a94 == 2) {
        FUN_0c06b0e8(6,0x2c673b9f,0x2c670e35,0x2c6730f8,uRam200be44e);
        uRam200be44e = *(ushort *)(param_2 + 8);
        *(undefined1 *)(param_1 + 0x54) = 1;
        return;
      }
LAB_0c195f34:
      piVar3 = *(int **)(param_1 + 0x1c);
      if (piVar3 == (int *)0x0) {
        uVar2 = 3;
        uVar5 = 0x2c673c3e;
        goto LAB_0c195d46;
      }
      if (cVar1 == '\x04') {
        if (bRam200a1a94 == 0) {
          FUN_0c06b0e8(6,0x2c673c55,0x2c670e35,0x2c6730f8,uRam200be44e);
          (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(*(int **)(param_1 + 0x1c),param_2);
        }
        else {
          if (bRam200a1a94 != 1) {
            return;
          }
          FUN_0c06b0e8(6,0x2c673c66,0x2c670e35,0x2c6730f8,uRam200be44e);
          iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))
                            (*(int **)(param_1 + 0x1c),param_2);
          if (iVar4 != 0) {
            FUN_0c18795c(param_1,0x2c66bf40,0,0,0);
            FUN_0c18795c(param_1,0x2c674ca0,0,0,0);
            FUN_0c18795c(param_1,0x2c674ca0,0,0,1);
            if (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x108) + 8) != '\0') {
              FUN_0c18795c(param_1,0x2c674c80,0,0,0);
              FUN_0c18795c(param_1,0x2c674cb0,0,0,0);
            }
          }
          bRam200a1a94 = 0;
        }
      }
      else {
        if (cVar1 == '\a') {
          FUN_0c06b0e8(6,0x2c673c7d,0x2c670e35,0x2c6730f8,uRam200be44e);
          *(undefined1 *)(param_1 + 0x56) = 1;
          iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))
                            (*(int **)(param_1 + 0x1c),param_2);
          if (iVar4 != 0) {
            FUN_0c1879ac(param_1,0x2c66bf40,0);
            FUN_0c1879ac(param_1,0x2c674c80,0);
            FUN_0c1879ac(param_1,0x2c674cb0,0);
          }
          FUN_0c18795c(param_1,0x2c674ca0,0,0,0);
          uVar2 = 0x2c674ca0;
          goto LAB_0c195f1e;
        }
        if (cVar1 == '\b') {
          FUN_0c06b0e8(6,0x2c673c8e,0x2c670e35,0x2c6730f8,uRam200be44e);
          *(undefined1 *)(param_1 + 0x56) = 0;
          iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))
                            (*(int **)(param_1 + 0x1c),param_2);
          if (iVar4 != 0) {
            FUN_0c18795c(param_1,0x2c66bf40,0,0,0);
            FUN_0c18795c(param_1,0x2c674ca0,0,0,0);
            FUN_0c18795c(param_1,0x2c674ca0,0,0,1);
            if (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x108) + 8) != '\0') {
              FUN_0c18795c(param_1,0x2c674c80,0,0,0);
              FUN_0c18795c(param_1,0x2c674cb0,0,0,0);
            }
          }
          bRam200a1a94 = 0;
        }
        else {
          if (cVar1 == '\x05') {
            if (bRam200a1a94 != 0) {
              return;
            }
            FUN_0c06b0e8(6,0x2c673ca0,0x2c670e35,0x2c6730f8,uRam200be44e);
            iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))
                              (*(int **)(param_1 + 0x1c),param_2);
            if (iVar4 != 0) {
              FUN_0c187988(param_1,0x2c66bf40,0,0);
              FUN_0c187988(param_1,0x2c674ca0,0,0);
              FUN_0c187988(param_1,0x2c674ca0,0,1);
              if (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x108) + 8) != '\0') {
                FUN_0c187988(param_1,0x2c674c80,0,0);
                FUN_0c187988(param_1,0x2c674cb0,0,0);
              }
            }
            bRam200a1a94 = 1;
            FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),param_1 + 0x58);
            if (*(int *)(param_1 + 0x10) != 0) {
              FUN_0c187a16(param_1);
              *(undefined4 *)(param_1 + 0x10) = 0;
            }
            uVar2 = FUN_0c187a54(param_1);
            *(undefined4 *)(param_1 + 0x10) = uVar2;
            return;
          }
          if (cVar1 == '\x06') {
            if (bRam200a1a94 != 1) {
              return;
            }
            FUN_0c06b0e8(6,0x2c673cb3,0x2c670e35,0x2c6730f8,uRam200be44e);
            iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))
                              (*(int **)(param_1 + 0x1c),param_2);
            if (iVar4 != 0) {
              FUN_0c18795c(param_1,0x2c66bf40,0,0,0);
              FUN_0c18795c(param_1,0x2c674ca0,0,0,0);
              FUN_0c18795c(param_1,0x2c674ca0,0,0,1);
              if (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x108) + 8) != '\0') {
                FUN_0c18795c(param_1,0x2c674c80,0,0,0);
                FUN_0c18795c(param_1,0x2c674cb0,0,0,0);
              }
            }
            bRam200a1a94 = 0;
            FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),param_1 + 0x58);
            if (*(int *)(param_1 + 0x10) == 0) {
              return;
            }
            FUN_0c187a16(param_1);
            *(undefined4 *)(param_1 + 0x10) = 0;
            return;
          }
          if (cVar1 != '\x02') {
            if (cVar1 == '\t') {
              uVar8 = (uint)uRam200be44e;
              FUN_0c06b0e8(6,0x2c673cf1,0x2c670e35,0x2c6730f8,uVar8);
              uRam200be44e = 0;
              bRam200a1a94 = 2;
              uRam200a1a95 = 5;
              *(undefined1 *)(param_1 + 0x78) = 1;
              if (*(char *)(param_1 + 0x56) == '\0') {
                FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),param_1 + 0x58);
              }
              else {
                *(undefined1 *)(param_1 + 0xb8) = 7;
                *(undefined1 *)(param_1 + 0x62) = 0x11;
                FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),param_1 + 0x58);
                FUN_0c06b0e8(6,0x2c673d06,0x2c670e35,0x2c6730f8,uVar8);
              }
              FUN_0c195ce0(param_1);
              return;
            }
            if (cVar1 == '\n') {
              (**(code **)(*piVar3 + 0x24))(piVar3,*(undefined4 *)(param_1 + 0x24),param_2);
              return;
            }
            if (cVar1 != '\x19') {
              return;
            }
            FUN_0c06b0e8(6,0x2c673d21,0x2c670e35,0x2c6730f8,*(undefined2 *)(param_2 + 8));
            *(undefined1 *)(param_1 + 0xb8) = 4;
            *(undefined1 *)(param_1 + 0x62) = 0x19;
            uVar6 = *(undefined2 *)(param_2 + 8);
            goto LAB_0c195eb6;
          }
          if (1 < bRam200a1a94) {
            return;
          }
          uVar8 = (uint)uRam200be44e;
          FUN_0c06b0e8(6,0x2c673cc7,0x2c670e35,0x2c6730f8,uVar8);
          *(char *)(param_1 + 0x57) = param_2[0x17];
          uRam200be44e = 0;
          iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))
                            (*(int **)(param_1 + 0x1c),param_2);
          if (iVar4 != 0) {
            FUN_0c187988(param_1,0x2c66bf40,0);
            FUN_0c187988(param_1,0x2c674c80,0);
            FUN_0c187988(param_1,0x2c674cb0,0);
          }
          bRam200a1a94 = 2;
          uRam200a1a95 = 5;
          *(undefined1 *)(param_1 + 0x78) = 0;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          if (*(char *)(param_1 + 0x56) != '\0') {
            *(undefined1 *)(param_1 + 0xb8) = 7;
            *(undefined1 *)(param_1 + 0x62) = 0x11;
            FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),param_1 + 0x58);
            FUN_0c06b0e8(6,0x2c673cd9,0x2c670e35,0x2c6730f8,uVar8);
            FUN_0c19536c(param_1);
            return;
          }
          FUN_0c18795c(param_1,0x2c674ca0,0,0,0);
          FUN_0c18795c(param_1,0x2c674ca0,0,0,1);
        }
      }
    }
    else if (cVar1 == '\x03') {
      if (bRam200a1a94 != 2) goto LAB_0c195f34;
      *(undefined1 *)(param_1 + 0x56) = 0;
      *(undefined4 *)(param_1 + 0x2e8) = 0;
      *(undefined4 *)(param_1 + 0x2ec) = 0;
      uRam200be44e = *(ushort *)(param_2 + 8);
      uVar8 = (uint)uRam200be44e;
      uRam200a1a95 = 0;
      uVar7 = (uint)(byte)param_2[0xb];
      FUN_0c06b0e8(6,_screen2_destroy,0x2c670e35,0x2c6730f8,uVar8,uVar7);
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0c06b0e8(6,0x2c673bc8,0x2c670e35,0x2c6730f8,uVar8,uVar7);
        FUN_0c195ce0(param_1);
      }
      uVar2 = FUN_0c193674(param_2);
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
      uVar2 = get_audbits_by_samplebits(0x2c673004);
      uVar5 = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x24) = uVar2;
      FUN_0c06b0e8(7,0x2c673bdf,0x2c670e35,0x2c6730f8,uVar2,uVar5);
      if (*(char *)(param_1 + 0x54) == '\0') {
        *(undefined1 *)(param_1 + 0x54) = 1;
      }
      FUN_0c194b24(*(undefined4 *)(param_1 + 0x1c));
      iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(int **)(param_1 + 0x1c),param_2);
      if (iVar4 != 0) {
        FUN_0c18795c(param_1,0x2c66bf40,0,0,0);
        FUN_0c18795c(param_1,0x2c674ca0,0,0,0);
        FUN_0c18795c(param_1,0x2c674ca0,0,0,1);
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x108) + 8) != '\0') {
          FUN_0c18795c(param_1,0x2c674c80,0,0,0);
          FUN_0c18795c(param_1,0x2c674cb0,0,0,0);
        }
      }
      FUN_0c06b0e8(6,0x2c673c03,0x2c670e35,0x2c6730f8,param_2[0x38],uVar5);
      if (param_2[0x38] != '\0') {
        cmp_string(param_1,param_2[0x3a]);
      }
      bRam200a1a94 = 0;
      if (*(short *)(param_2 + 8) != 0x11) goto LAB_0c196382;
      uVar6 = *(undefined2 *)(param_2 + 0x58);
LAB_0c195eb6:
      *(undefined2 *)(param_1 + 0x60) = uVar6;
    }
    else {
      switch(cVar1) {
      case '\v':
        cmp_string(param_1,param_2[0x11]);
        break;
      case '\f':
        FUN_0c06b0e8(6,0x2c673c2c,0x2c670e35,0x2c6730f8);
        *(char *)(param_1 + 0x2c) = param_2[0x11];
        break;
      case '\r':
        FUN_0c06b0e8(6,0x2c673c15,0x2c670e35,0x2c6730f8,uRam200be44e);
        FUN_0c1951d4(param_1,param_2[0x11]);
        break;
      default:
        goto LAB_0c195f34;
      case '\x16':
        uVar2 = 0x2c674c90;
LAB_0c195f1e:
        FUN_0c18795c(param_1,uVar2,0,0,1);
        break;
      case '\x17':
        FUN_0c1879ac(param_1,0x2c674c90,0,1);
      }
    }
LAB_0c196382:
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x24),param_1 + 0x58);
  }
  else {
    uVar2 = 4;
    uVar5 = 0x2c673b87;
LAB_0c195d46:
    FUN_0c06b0e8(uVar2,uVar5,0x2c670e35,0x2c6730f8);
  }
  return;
}


