// FUN_0c6389b8 @ 0xc6389b8  (thumb)

void FUN_0c6389b8(undefined4 param_1)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  
  iVar4 = FUN_0c62ed84();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8f68);
LAB_0c638a28:
    return;
  }
  uVar5 = func_0x0c597408(param_1);
  switch(uVar5) {
  case 1:
    iVar11 = *(int *)(iVar4 + 0x124) + -1;
    if (iVar11 != 0) {
      iVar11 = 1;
    }
    *(int *)(iVar4 + 0x124) = iVar11;
    FUN_0c63836c();
    if (iRam20106750 == 0) {
      FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8,0x2cdc8f94);
    }
    else {
      piVar1 = (int *)(iRam20106750 + 0x10);
      if (*piVar1 != 0) {
        *(undefined1 *)(iRam20106750 + 0xe) = 1;
        FUN_0c280bc0(*piVar1,&UNK_0c638fd5,800,0,0);
      }
    }
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8fb4);
    iVar4 = FUN_0c62edec();
    if (iVar4 == 8) {
      iVar4 = FUN_0c62ed84();
      if (iVar4 != 0) {
        FUN_0ca4ef40(6,0,0x2cc5117c,0x2cc4e0d8,0x2cdc8fb4,*(undefined4 *)(iVar4 + 0x124));
        iVar11 = iRam200d9bac;
        uVar10 = *(uint *)(iVar4 + 0x124);
        if (uVar10 != 1) {
          uVar10 = 0;
        }
        uVar5 = 0x200d9b88;
        if (*(int *)(iRam200d9bac + 0x54) != 0) {
          uVar7 = func_0x0c5965c0();
          if (uVar10 == 0) {
            func_0x0c596678(*(undefined4 *)(iVar11 + 0x54),2);
            func_0x0c595f40(*(undefined4 *)(iVar11 + 0x54),1);
            bVar2 = *(byte *)(iVar11 + 0x60);
          }
          else {
            func_0x0c596678(*(undefined4 *)(iVar11 + 0x54),3);
            bVar2 = *(byte *)(iVar11 + 0x60);
          }
          if (((bVar2 == 5) || (bVar2 - 1 < 2)) && (uVar10 != (uVar7 & 1))) {
            (*(code *)0x2c6af1)(*(undefined4 *)(iVar11 + 0x54),0x21,0,uVar5);
            return;
          }
        }
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8fb4);
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8,0x2cdc8fb4);
    }
    return;
  case 2:
    uVar10 = 9;
    break;
  case 3:
    uVar10 = 1;
    break;
  case 4:
    uVar10 = 4;
    break;
  default:
    goto LAB_0c638a28;
  }
  FUN_0c6336e0();
  uRam20106754 = func_0x0c597318();
  uVar5 = uRam20106754;
  FUN_0ca4ef40(6,0,0x2cc4f870,0x2cc4e0d8,0x2cdc8f68,uRam20106754);
  uVar6 = FUN_0c6336e0();
  pbVar9 = pbRam201066dc;
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c50,uVar5);
    return;
  }
  uVar7 = (uint)pbRam201066dc[1];
  bVar2 = *pbRam201066dc;
  uVar8 = (uint)bVar2;
  if ((uVar7 != 10) && (uVar7 == uVar8)) {
    FUN_0ca4ef40(6,0,0x2cc4f048,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar7 * 0x10 + 0x2cdc7cd4));
    return;
  }
  uVar5 = *(undefined4 *)(pbRam201066dc + 8);
  pbRam201066dc[1] = bVar2;
  bVar3 = (byte)uVar10;
  pbVar9[2] = bVar3;
  *(undefined4 *)(pbVar9 + 4) = uVar5;
  if (uVar8 == 10) {
    pbVar9[2] = bVar2;
    *pbVar9 = bVar3;
    pbVar9[8] = 0;
    pbVar9[9] = 0;
    pbVar9[10] = 0;
    pbVar9[0xb] = 0;
LAB_0c62ef52:
    iVar4 = *(int *)(uVar10 * 0x10 + 0x2cdc7cd8);
  }
  else {
    if (*(int *)(uVar8 * 0x10 + 0x2cdc7cdc) == 0) {
      *pbVar9 = bVar3;
      pbVar9[8] = 0;
      pbVar9[9] = 0;
      pbVar9[10] = 0;
      pbVar9[0xb] = 0;
      pbVar9[2] = 10;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar8 * 0x10 + 0x2cdc7cd4));
      (**(code **)((uint)pbRam201066dc[1] * 0x10 + 0x2cdc7cdc))(uVar6,0);
      pbVar9 = pbRam201066dc;
      pbRam201066dc[2] = 10;
      uVar8 = (uint)pbVar9[1];
      *pbVar9 = bVar3;
      pbVar9[8] = 0;
      pbVar9[9] = 0;
      pbVar9[10] = 0;
      pbVar9[0xb] = 0;
      if (uVar8 == 10) goto LAB_0c62ef52;
    }
    if (uVar10 == 10) {
LAB_0c62efe6:
      iVar4 = *(int *)(pbVar9 + 0xc);
      uVar5 = *(undefined4 *)(pbVar9 + 4);
      if (iVar4 < 5) {
        *(int *)(pbVar9 + 0xc) = iVar4 + 1;
        pbVar9[(iVar4 + 3) * 8] = (byte)uVar8;
        *(undefined4 *)(pbVar9 + (iVar4 + 1) * 8 + 0x14) = uVar5;
        FUN_0c62ec24();
        uVar10 = (uint)*pbRam201066dc;
        goto LAB_0c62ef52;
      }
      FUN_0ca4ef40(3,0,0x2cc4f0c0,0x2cc4e0d8,0x2cdc7c3c);
      bVar2 = *pbRam201066dc;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4f098,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar8 * 0x10 + 0x2cdc7cd4),
                   *(undefined4 *)(uVar10 * 0x10 + 0x2cdc7cd4));
      uVar8 = (uint)pbRam201066dc[1];
      pbVar9 = pbRam201066dc;
      if (uVar8 != 10) goto LAB_0c62efe6;
      bVar2 = *pbRam201066dc;
    }
    iVar4 = *(int *)((uint)bVar2 * 0x10 + 0x2cdc7cd8);
  }
  if (iVar4 == 0) {
    return;
  }
  func_0x0c5972e8(uVar6);
  FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8,0x2cdc7c50,
               *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4),0);
                    /* WARNING: Could not recover jumptable at 0x0c62ef9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))(uVar6,0);
  return;
}


