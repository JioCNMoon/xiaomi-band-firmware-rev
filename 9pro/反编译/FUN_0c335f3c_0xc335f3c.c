// FUN_0c335f3c @ 0xc335f3c  (thumb)

void FUN_0c335f3c(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r6;
  int iVar5;
  bool bVar6;
  int iVar7;
  
  if (param_2 < 0xc6) {
    if (param_2 < 0xc2) {
      if (param_2 != 0) {
        bVar6 = param_2 == 10;
        if (bVar6) {
          unaff_r6 = 8;
        }
        goto LAB_0c335f58;
      }
      unaff_r6 = 0;
    }
    else {
      unaff_r6 = 0xb;
    }
  }
  else {
    bVar6 = param_2 == 0x100;
    if (bVar6) {
      unaff_r6 = 7;
    }
LAB_0c335f58:
    if (!bVar6) {
      unaff_r6 = 9;
    }
  }
  iVar5 = *(int *)(param_1 + 0x18);
  if ((param_2 == 0) && (*(short *)(iVar5 + 0x32) == 0)) {
    unaff_r6 = 8;
  }
  else if (unaff_r6 == 0) {
    iVar1 = *(int *)(iVar5 + 0x20);
    if (iVar1 != 0) {
      uVar4 = (uint)*(ushort *)(iVar1 + 0x16);
      if (3 < uVar4) {
        *(char *)(iVar1 + 0x1a) = (char)(uVar4 - 3 >> 8);
        *(char *)(iVar1 + 0x19) = (char)(uVar4 - 3);
      }
      if (uVar4 < 4) {
        *(undefined2 *)(iVar1 + 0x16) = 0;
      }
    }
    FUN_0c333870(param_1 + 0x10,0);
    iVar3 = iVar5 + 0x28;
    func_0x0c4349f0(param_1 + 0x1c,iVar3,0x4c);
    iVar7 = 0;
    uVar2 = *(undefined4 *)(iVar5 + 0x24);
    goto LAB_0c335f72;
  }
  iVar3 = 0;
  uVar2 = 0;
  iVar1 = 0;
  iVar7 = unaff_r6;
LAB_0c335f72:
  FUN_0c3316d4(param_1,iVar1,uVar2,iVar3,iVar7);
  FUN_0c333010(iVar5);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(short *)(param_1 + 0xe) == 1) {
    FUN_0c3338ac(param_1,&UNK_0c3b3789);
  }
  else if (*(short *)(param_1 + 0xe) == 3) {
    if (unaff_r6 == 0) {
      if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x13) < 0) {
        FUN_0c426538(param_1,*(uint *)(param_1 + 8) & 0x1f | 0x40);
      }
      else {
        FUN_0c335e98(param_1);
      }
    }
    else {
      *(undefined2 *)(param_1 + 0xe) = 0;
      FUN_0c331858(2,param_1,*(undefined4 *)(param_1 + 8),8);
      FUN_0c30e9e6(param_1 + 0x68);
      FUN_0c333448(param_1);
    }
  }
  else {
    if (param_2 != 0xc3) {
      FUN_0c3338ac(param_1);
    }
    FUN_0c333408(param_1,0);
  }
  return;
}


