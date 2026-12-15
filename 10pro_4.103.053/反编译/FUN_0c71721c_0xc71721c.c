// FUN_0c71721c @ 0xc71721c  (thumb)

undefined4 FUN_0c71721c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iStack_80;
  undefined1 auStack_7c [4];
  int iStack_78;
  undefined1 auStack_74 [12];
  int iStack_68;
  int iStack_64;
  undefined2 uStack_60;
  byte bStack_5e;
  int iStack_58;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c8fff2c();
  iVar7 = *param_2;
  if ((param_2 != (int *)0x0) && (iVar7 != 0)) {
    iVar7 = func_0x0c597140(iVar7,0x2cc7d148);
    if ((iVar7 != 0) && ((iVar1 != 2 || (iVar1 = FUN_0c7136fc(*param_2), iVar1 != 0)))) {
      iVar1 = (**(code **)(iRam200eb21c + 4))(param_1);
      if (iVar1 != 0) {
        iVar6 = *(int *)(iVar1 + 0x10);
        *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xfe;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        uVar4 = FUN_0c715854(param_2);
        *(undefined4 *)(iVar1 + 0x10) = uVar4;
        iVar7 = FUN_0c714bc8(*param_2);
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0x28) != 0) {
            FUN_0ca57f88();
          }
          if (*(int *)(iVar1 + 0x10) == 0) {
            *(undefined4 *)(iVar7 + 0x28) = 0;
          }
          else {
            uVar4 = FUN_0ca4e878();
            *(undefined4 *)(iVar7 + 0x28) = uVar4;
          }
        }
        if (iVar6 != 0) {
          FUN_0ca4ef40(6,0,0x2cc7d170,0x2cc452d0,0x2cdd6b30,*(undefined4 *)(iVar1 + 0xc),iVar6,
                       *(undefined4 *)(iVar1 + 0x10));
          FUN_0ca57f88(iVar6);
        }
        uVar4 = FUN_0c20010c();
        uVar5 = FUN_0ca9d318(param_1);
        FUN_0c1ffaf8(uVar5,uVar4,0x2cd15bb4);
        (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc6c260,uVar4);
        FUN_0c1feff0(uVar4);
        return 0;
      }
      iVar1 = (**(code **)(iRam200eb21c + 0x10))(*param_2);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
        iVar6 = *(int *)(iVar1 + 0x10);
        *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xfe;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        uVar4 = FUN_0c715854(param_2);
        *(undefined4 *)(iVar1 + 0x10) = uVar4;
        iVar7 = FUN_0c714c00(*param_2);
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0x28) != 0) {
            FUN_0ca57f88();
          }
          if (*(int *)(iVar1 + 0x10) == 0) {
            *(undefined4 *)(iVar7 + 0x28) = 0;
          }
          else {
            uVar4 = FUN_0ca4e878();
            *(undefined4 *)(iVar7 + 0x28) = uVar4;
          }
        }
        if (iVar6 != 0) {
          FUN_0ca4ef40(6,0,0x2cc7d170,0x2cc452d0,0x2cdd6b30,*(undefined4 *)(iVar1 + 0xc),iVar6,
                       *(undefined4 *)(iVar1 + 0x10));
          FUN_0ca57f88(iVar6);
        }
        iVar7 = FUN_0c9137d0(param_2[3],*(undefined4 *)(iVar1 + 0x1c));
        if (iVar7 != 0) {
          FUN_0ca57f88(*(undefined4 *)(iVar1 + 0x1c));
          uVar4 = FUN_0ca4e878(param_2[3]);
          *(undefined4 *)(iVar1 + 0x1c) = uVar4;
        }
        (*pcRam200eb228)(iVar1);
        return 0;
      }
      piVar2 = (int *)FUN_0c715930(param_2);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc7d19c,0x2cc452d0,0x2cdd6b30);
      }
      else {
        func_0x0c596e18(auStack_74,0,0x54);
        iStack_68 = piVar2[1];
        uStack_3c = 0xc7170e5;
        uStack_50 = 0xc7171d5;
        uStack_2c = 0xc714a65;
        uStack_44 = 0xc717165;
        uStack_60 = (undefined2)param_1;
        uStack_48 = 0xc717121;
        iStack_58 = FUN_0ca4e878(param_2[3]);
        iVar1 = piVar2[1];
        uVar3 = (**(code **)(iRam200eb21c + 0x34))(param_1);
        if (uVar3 != 0) {
          uVar3 = FUN_0c718b14(iVar1);
          uVar3 = (uVar3 ^ 1) & 0xff;
        }
        bStack_5e = (byte)(uVar3 << 3) & 9 | bStack_5e & 0xf6;
        iStack_64 = piVar2[10];
        iVar1 = FUN_0ca58054(0xa8);
        if (iVar1 != 0) {
          FUN_0c714b4c(param_1,iVar1,*param_2);
          iStack_80 = iVar1;
          (*pcRam200eb224)(auStack_74,&iStack_80,1);
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          uVar4 = FUN_0c20010c();
          uVar5 = FUN_0ca9d318(param_1);
          FUN_0c1ffaf8(uVar5,uVar4,0x2cd15bb4);
          (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc6c250,uVar4);
          FUN_0c1feff0(uVar4);
          uVar4 = 0x2cc7d13c;
          if ((bStack_5e & 8) != 0) {
            uVar4 = 0x2cc7d12c;
          }
          FUN_0ca4ef40(6,0,0x2cc7d1e0,0x2cc452d0,0x2cdd6b30,param_2[1],param_2[3],uVar4);
          iStack_78 = piVar2[1];
          auStack_7c[0] = 1;
          FUN_0c8f7474(0x25,auStack_7c);
          sRam200de536 = sRam200de536 + 1;
          if (iStack_58 == 0) {
            return 0;
          }
          FUN_0ca57f88();
          return 0;
        }
        FUN_0ca57f88(piVar2);
        FUN_0ca4ef40(3,0,0x2cc7d1c0,0x2cc452d0,0x2cdd6b30);
      }
      return 0xffffffff;
    }
    iVar7 = *param_2;
  }
  FUN_0ca4ef40(6,0,0x2cc7d158,0x2cc452d0,0x2cdd6b30,iVar7);
  return 0;
}


