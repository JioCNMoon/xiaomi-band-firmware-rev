// FUN_0c90e560 @ 0xc90e560  (thumb)

byte * FUN_0c90e560(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte *pbStack_24;
  byte *pbStack_20;
  int iStack_1c;
  
  iVar12 = *(int *)(param_1 + 4);
  for (iVar4 = func_0x0c597308(0x200eb6ec); iVar4 != 0; iVar4 = func_0x0c597628(0x200eb6ec,iVar4)) {
    if (iVar12 == *(int *)(iVar4 + 4)) {
      if (*(int *)(iVar4 + 0x34) != 0) {
        if (param_2 != 0) {
          return (byte *)0x200eb6ec;
        }
        if (iVar4 != 0) {
          if ((*(int *)(iVar4 + 8) == 0xb) && (iRam200eb6cc != 0)) {
            func_0x0c596ec8();
            iRam200eb6cc = 0;
          }
          if (cRam200eb6d4 != '\0') {
            FUN_0ca4ef40(6,0,0x2ccd9ccc,0x2ccd9a68,0x2ce065b4);
            FUN_0c90e078();
          }
          FUN_0ca4ef40(6,0,0x2ccd9ce4,0x2ccd9a68,0x2ce065b4,*(undefined4 *)(iVar4 + 4),
                       *(undefined4 *)(iVar4 + 8));
          FUN_0c911d58(iVar4);
          FUN_0c91201c(iVar4);
          if (((iRam200eb6bc != 0) && (*(char *)(iVar4 + 0x28) != '\0')) &&
             (iVar12 = func_0x0c597308(0x200eb6ec), iVar12 != 0)) {
            iVar10 = 0;
            do {
              if (*(char *)(iVar12 + 0x28) != '\0') {
                iVar10 = iVar12;
              }
              iVar12 = func_0x0c597628(0x200eb6ec,iVar12);
              iVar2 = iRam200eb6bc;
            } while (iVar12 != 0);
            if ((iVar4 == iVar10) && (*(undefined1 *)(iVar4 + 0x28) = 0, iVar2 != 0)) {
              func_0x0c596cf0(iVar2,1);
              func_0x0c597748(iRam200eb6bc);
              iRam200eb6bc = 0;
            }
          }
          iVar12 = iRam200eb6c4;
          func_0x0c597188(0x200eb6ec,iVar4);
          if (*(code **)(iVar4 + 0x18) != (code *)0x0) {
            (**(code **)(iVar4 + 0x18))
                      (iVar4,*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0xc));
          }
          iVar10 = *(int *)(iVar4 + 0x34);
          if (iVar10 != 0) {
            func_0x0c5964a8(iVar10,0xc90d765);
            func_0x0c596cf0(iVar10,1);
            if (iRam200eb6b8 != 0) {
              func_0x0c596038();
            }
            func_0x0c5966d8(iVar10);
          }
          func_0x0c596b38(iVar4);
          if (iVar12 == iVar4) {
            iRam200eb6c4 = 0;
            iVar4 = FUN_0c8a68b8();
            if (iVar4 == 0) {
              FUN_0c90df1c();
            }
            else {
              FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68,0x2ce06554);
            }
          }
          pbStack_24 = (byte *)func_0x0c595b18(0x200eb6ec);
          uVar7 = uRam2011a9c4;
          iVar4 = iRam2011a9c0;
          if (pbStack_24 == (byte *)0x0) {
            iStack_1c = 2;
            pbStack_20 = pbStack_24;
            iVar12 = FUN_0ca4fa14();
            pbVar3 = (byte *)FUN_0c8fa7bc(0x94ed6,3,iVar4,uVar7,iVar12 - iRam2011a9c0,&pbStack_24,3)
            ;
            return pbVar3;
          }
          return pbStack_24;
        }
        pbVar3 = (byte *)FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce065b4,0x2ccd9aac);
        return pbVar3;
      }
      pbStack_20 = (byte *)0x2ce06494;
      iStack_1c = iVar12;
      FUN_0ca4ef40(6,0,0x2ccd9d30,0x2ccd9a68);
      pbVar3 = (byte *)FUN_0c90e2b4(iVar4);
      goto joined_r0x0c90e5d0;
    }
  }
  pbVar3 = (byte *)0x0;
joined_r0x0c90e5d0:
  if (param_2 == 0) {
    return pbVar3;
  }
  if (param_1 == (byte *)0x0) {
    uVar7 = 0x2ccd9aac;
LAB_0c90dcca:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce06480,uVar7);
    return (byte *)0x0;
  }
  pbVar3 = (byte *)func_0x0c5971d0(0x200eb6ec);
  if (pbVar3 == (byte *)0x0) {
    uVar7 = 0x2cc39c0c;
    goto LAB_0c90dcca;
  }
  uVar7 = *(undefined4 *)(param_1 + 4);
  pbStack_24 = *(byte **)(param_1 + 8);
  uVar11 = (uint)*param_1;
  FUN_0ca4ef40(6,0,0x2ccd9ab4,0x2ccd9a68,0x2ce06480,uVar11,uVar7);
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)pbVar3 = *(undefined4 *)param_1;
  *(undefined4 *)(pbVar3 + 4) = uVar5;
  *(undefined4 *)(pbVar3 + 8) = uVar6;
  *(undefined4 *)(pbVar3 + 0xc) = uVar8;
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(pbVar3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(pbVar3 + 0x14) = uVar5;
  *(undefined4 *)(pbVar3 + 0x18) = uVar6;
  *(undefined4 *)(pbVar3 + 0x1c) = uVar8;
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  uVar8 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(pbVar3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(pbVar3 + 0x24) = uVar5;
  *(undefined4 *)(pbVar3 + 0x28) = uVar6;
  *(undefined4 *)(pbVar3 + 0x2c) = uVar8;
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(pbVar3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(pbVar3 + 0x34) = uVar5;
  iVar4 = func_0x0c597308(0x200eb6ec);
  while (iVar4 != 0) {
    if (*(uint *)(iVar4 + 8) < *(uint *)(pbVar3 + 8)) {
      func_0x0c5970c8(0x200eb6ec,pbVar3,iVar4);
      break;
    }
    iVar4 = func_0x0c597628(0x200eb6ec);
  }
  if (iRam200eb6b8 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd9ae4,0x2ccd9a68,0x2ce06468,uVar11,uVar7);
    iVar4 = *(int *)(pbVar3 + 0xc);
    pbVar3[0x34] = 0;
    pbVar3[0x35] = 0;
    pbVar3[0x36] = 0;
    pbVar3[0x37] = 0;
    if (iVar4 == 0) goto LAB_0c90dcb2;
    pcVar9 = *(code **)(pbVar3 + 0x14);
    iVar12 = 0;
    if (pcVar9 == (code *)0x0) goto LAB_0c90dd0e;
  }
  else {
    iVar12 = func_0x0c595bb0(iRam200eb6b8);
    iVar4 = *(int *)(pbVar3 + 0xc);
    *(int *)(pbVar3 + 0x34) = iVar12;
    if (iVar4 == 0) {
LAB_0c90dcb2:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce06458,0x2ccd9b08);
      goto LAB_0c90dc40;
    }
    pcVar9 = *(code **)(pbVar3 + 0x14);
    if (pcVar9 == (code *)0x0) {
      if (iVar12 != 0) {
        uVar11 = (uint)*pbVar3;
        FUN_0ca4ef40(6,0,0x2ccd9b3c,0x2ccd9a68,0x2ce06440,uVar11,uVar7);
        bVar1 = *pbVar3;
        if (bVar1 == 1) {
          FUN_0c90d7c8(iVar12,iVar4);
        }
        else if (bVar1 == 2) {
          FUN_0ca4ef40(3,0,0x2ccd9b50,0x2ccd9a68,0x2ce06440,uVar11);
        }
        else if (bVar1 == 0) {
          FUN_0c90d8a8(iVar12,iVar4);
        }
        goto LAB_0c90dc40;
      }
LAB_0c90dd0e:
      FUN_0ca4ef40(6,0,0x2ccd9b18,0x2ccd9a68,0x2ce06440);
      goto LAB_0c90dc40;
    }
  }
  (*pcVar9)(pbVar3,iVar12,iVar4);
LAB_0c90dc40:
  if (*(int *)(pbVar3 + 0x10) != 0) {
    func_0x0c596cf0(*(undefined4 *)(pbVar3 + 0x34),8);
    func_0x0c595e50(*(undefined4 *)(pbVar3 + 0x34),*(undefined4 *)(pbVar3 + 0x10),4,pbVar3);
  }
  func_0x0c595e50(*(undefined4 *)(pbVar3 + 0x34),0xc90d765,0x27,pbVar3);
  if ((*(int *)(pbVar3 + 0x34) != 0) &&
     (func_0x0c596cf0(*(int *)(pbVar3 + 0x34),1), iRam200eb6b8 != 0)) {
    func_0x0c596038();
  }
  return pbVar3;
}


