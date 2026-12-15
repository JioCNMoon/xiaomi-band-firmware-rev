// FUN_0c65c4ac @ 0xc65c4ac  (thumb)

void FUN_0c65c4ac(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uStack_34;
  
  FUN_0ca4ef40(6,0,0x2cc574e8,0x2cc5646c,0x2cdcb4e8,param_2);
  if (*pbRam20106c6c != param_2) {
    pbVar3 = pbRam20106c6c + 0x1c;
    pbVar1 = pbRam20106c6c;
    pbVar1[0xc] = 0;
    pbVar1[0xd] = 0;
    pbVar1[0xe] = 0;
    pbVar1[0xf] = 0;
    pbVar1[0x10] = 0;
    pbVar1[0x11] = 0;
    pbVar1[0x12] = 0;
    pbVar1[0x13] = 0;
    func_0x0c596ba8(pbVar3,0);
    iVar4 = func_0x0c597210(param_1,0);
    if (iVar4 == 0) {
      iVar4 = FUN_0c89e6c8(param_1);
      pbVar1 = pbRam20106c6c;
    }
    else {
      func_0x0c5972e8();
      pbVar1 = pbRam20106c6c;
    }
    pbRam20106c6c = pbVar1;
    if (param_2 == 3) {
      FUN_0c657ba4(iVar4);
    }
    else if (param_2 == 4) {
      iVar8 = *(int *)(pbVar1 + 0x10);
      if (iVar8 == 0) {
        uVar5 = FUN_0c89e6c8(iVar4);
        *(undefined4 *)(pbVar1 + 0x10) = uVar5;
        uVar9 = *(undefined4 *)(pbRam20106c6c + 0x10);
        uVar5 = FUN_0ca41974(uRam2cdc3cfc);
        FUN_0c89e6e4(uVar9,uVar5,1,0,0);
        iVar8 = *(int *)(pbRam20106c6c + 0x10);
      }
      func_0x0c596078(iVar8,0xc);
      FUN_0c65c218();
    }
    else if (param_2 == 2) {
      FUN_0c657d7c();
    }
    else {
      FUN_0c657ca0(iVar4);
    }
    *pbRam20106c6c = (byte)param_2;
    return;
  }
  if (*pbRam20106c6c == 4) {
    if (*(int *)(pbRam20106c6c + 0xc) != 0) {
      FUN_0c5f7f48();
      pbVar1 = pbRam20106c6c;
      pbVar1[0xc] = 0;
      pbVar1[0xd] = 0;
      pbVar1[0xe] = 0;
      pbVar1[0xf] = 0;
    }
    iVar4 = func_0x0c597308(pbRam20106c6c + 0x1c);
    while (iVar4 != 0) {
      iVar8 = func_0x0c597628(pbRam20106c6c + 0x1c,iVar4);
      if (*(int *)(iVar4 + 4) == 0) {
        func_0x0c597188(pbRam20106c6c + 0x1c,iVar4);
        func_0x0c596b38(iVar4);
        iVar4 = iVar8;
      }
      else {
        func_0x0c597748(*(int *)(iVar4 + 4));
        pbVar1 = pbRam20106c6c + 0x1c;
        *(undefined4 *)(iVar4 + 4) = 0;
        func_0x0c597188(pbVar1,iVar4);
        func_0x0c596b38(iVar4);
        iVar4 = iVar8;
      }
    }
    piVar11 = (int *)**(int **)(pbRam20106c6c + 0x28);
    if (*(int **)(pbRam20106c6c + 0x28) != piVar11) {
      uVar12 = 0;
      do {
        uVar7 = (uint)*(ushort *)(piVar11 + 0x42);
        piVar10 = piVar11 + 0x12;
        uVar6 = (uint)*(byte *)((int)piVar11 + 0x10a);
        piVar13 = piVar10;
        FUN_0ca4ef40(6,0,0x2cc57260,0x2cc5646c,0x2cdcb4c8,piVar11 + 2,piVar10,uVar6,uVar7);
        pcVar2 = (char *)func_0x0c5971d0(pbRam20106c6c + 0x1c);
        if (pcVar2 != (char *)0x0) {
          func_0x0c596e18(pcVar2,0,0x2b0);
          uVar5 = *(undefined4 *)(pbRam20106c6c + 0x10);
          switch(*(undefined1 *)((int)piVar11 + 0x10a)) {
          case 1:
            uStack_34 = 0x2cc5741c;
            break;
          default:
            FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,*(undefined1 *)((int)piVar11 + 0x10a),
                         piVar13,uVar6,uVar7);
          case 5:
          case 6:
            uStack_34 = 0x2cc57478;
            break;
          case 3:
            uStack_34 = 0x2cc57498;
            break;
          case 7:
            uStack_34 = 0x2cc57448;
          }
          uVar5 = FUN_0c5f6ed4(uVar5);
          FUN_0c5f6f20(uVar5,uStack_34,piVar10,0,0,0,9);
          FUN_0c5f7ad4(uVar5,1);
          *(undefined4 *)(pcVar2 + 4) = uVar5;
          if (uVar12 == 0) {
            func_0x0c597290(uVar5,1,4,0x38);
          }
          else {
            iVar4 = func_0x0c596278(pbRam20106c6c + 0x1c,pcVar2);
            if ((iVar4 == 0) || (*(int *)(iVar4 + 4) == 0)) {
              uVar5 = *(undefined4 *)(pcVar2 + 4);
              iVar4 = func_0x0c596fa0(uVar5);
              func_0x0c597290(uVar5,1,4,uVar12 * (iVar4 + 8) + 0x38);
            }
            else {
              func_0x0c596ac8(*(undefined4 *)(pcVar2 + 4),*(int *)(iVar4 + 4),0xd,0,8);
            }
          }
          func_0x0c595e30(pcVar2 + 8,piVar11 + 2,0x2a8);
          uVar5 = *(undefined4 *)(pcVar2 + 4);
          *pcVar2 = *(char *)((int)piVar11 + 0x2f3);
          switch(pcVar2[0x10a]) {
          case '\x01':
            uVar9 = 0x2cc5741c;
            break;
          default:
            FUN_0ca4ef40(3,0,0x2cc574c4,0x2cc5646c,0x2cdcb4bc,pcVar2[0x10a]);
          case '\x05':
          case '\x06':
            uVar9 = 0x2cc57478;
            break;
          case '\x03':
            uVar9 = 0x2cc57498;
            break;
          case '\a':
            uVar9 = 0x2cc57448;
          }
          FUN_0c5f7768(uVar5,uVar9);
          iVar4 = FUN_0c5f77ac(uVar5);
          if (iVar4 != 0) {
            func_0x0c595c20(iVar4,pcVar2 + 0x48);
          }
          FUN_0c5f7ad4(uVar5,1);
          func_0x0c5964a8(uVar5,0xc65c149);
          func_0x0c595e50(uVar5,0xc65c149,7,pcVar2);
          if (*pcVar2 == '\0') {
            func_0x0c5964d0(uVar5,0xffffff,0);
            func_0x0c596f60(uVar5,0x19,0);
          }
          else {
            func_0x0c5964d0(uVar5,0x4788ff,0);
            func_0x0c596f60(uVar5,0xff,0);
          }
          uVar12 = uVar12 + 1 & 0xff;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)*(int *)(pbRam20106c6c + 0x28));
    }
    func_0x0c596820(*(undefined4 *)(pbRam20106c6c + 0x10));
    (*(code *)0x1c02cdb5)(*(undefined4 *)(pbRam20106c6c + 0x10));
    return;
  }
  return;
}


