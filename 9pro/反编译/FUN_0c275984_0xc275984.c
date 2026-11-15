//  @ 0xc275984  (thumb)

void FUN_0c275984(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint uStack_34;
  
  uVar3 = func_0x0c0e10b8();
  uVar11 = uVar3;
  func_0x0c06b0e8(6,0x2c6baf89,0x2c6bf31a,0x2c6bc78a,uVar3);
  func_0x0c1c96c0(param_1,1);
  func_0x0c1c96dc(param_1,0,2);
  func_0x0c434f50(param_1,8);
  func_0x0c1c2efa(param_1,0x20,0);
  func_0x0c1b913a(param_1,0x2064);
  func_0x0c1be9ee(param_1,0);
  func_0x0c3be6bc(param_1,1);
  if ((param_2 == 0) || (*(int *)(param_2 + 0x48) == 0)) {
    func_0x0c06b0e8(3,0x2c6bafa9,0x2c6bf31a,0x2c6bc719);
    func_0x0c3e39a8(0xfffff);
  }
  else {
    uVar4 = func_0x0c0e10b8();
    uVar7 = *(uint *)(*(int *)(param_2 + 0x48) + 8);
    if (uVar7 < 0x12) {
      switch(uVar7) {
      case 1:
        pbVar8 = (byte *)0x200a9230;
        if (9 < *(byte *)(param_2 + 0xa2) - 1) {
          pbVar8 = (byte *)0x200a92f8;
        }
        break;
      case 2:
        pbVar8 = (byte *)0x200a9c34;
        break;
      case 3:
        pbVar8 = (byte *)0x200a9294;
        break;
      case 4:
      case 5:
      case 0xf:
        pbVar8 = (byte *)0x200a8f14;
        break;
      case 6:
        pbVar8 = (byte *)0x200a9104;
        break;
      default:
        pbVar8 = (byte *)0x200a8fdc;
        break;
      case 9:
        pbVar8 = (byte *)0x200a93c0;
        break;
      case 10:
        pbVar8 = (byte *)0x200a9424;
        break;
      case 0xb:
        pbVar8 = (byte *)0x200a8f78;
        break;
      case 0xd:
        pbVar8 = (byte *)0x200a91cc;
        break;
      case 0xe:
        pbVar8 = (byte *)0x200a9168;
        break;
      case 0x10:
        pbVar8 = (byte *)0x200a9040;
        break;
      case 0x11:
        pbVar8 = (byte *)0x200a9530;
      }
    }
    else if (uVar7 < 0x2c6) {
      pbVar8 = (byte *)0x200a8fdc;
      if (0x2c3 < uVar7) {
        pbVar8 = (byte *)0x200a935c;
      }
    }
    else {
      pbVar8 = (byte *)0x200a8fdc;
      if (uVar7 == 0x2c6) {
        pbVar8 = (byte *)0x200a8eb0;
      }
    }
    bVar1 = *pbVar8;
    uVar7 = (uint)bVar1;
    bRam200cdbce = 0;
    pbVar10 = pbVar8;
    for (uStack_34 = 0; (uStack_34 & 0xff) < uVar7; uStack_34 = uStack_34 + 1) {
      uVar5 = func_0x0c0e10b8();
      pbVar9 = *(byte **)(pbVar10 + 4);
      if (pbVar9 != (byte *)0x0) {
        if (((*(int *)(*(int *)(param_2 + 0x48) + 8) == 1) && (*(char *)(param_2 + 0x1a) != '\b'))
           && ((uStack_34 & 0xff) - 7 < 3)) {
          func_0x0c06b0e8(6,0x2c6bafda,0x2c6bf31a,0x2c6bc719,uVar11);
        }
        else {
          (**(code **)(pbVar9 + 8))(pbVar9);
          if (*(code **)(pbVar9 + 0x10) != (code *)0x0) {
            (**(code **)(pbVar9 + 0x10))(pbVar9,*(undefined4 *)(*(int *)(param_2 + 0x48) + 8));
          }
          if (*(code **)(pbVar10 + 8) != (code *)0x0) {
            (**(code **)(pbVar10 + 8))(pbVar9,param_2);
          }
          *(int *)(pbVar9 + 4) = param_2;
          if (*pbVar9 == 1) {
            if (((*(int *)(param_2 + 0x12e) == 0) && (*(int *)(param_2 + 0x128) == 0)) &&
               ((*(short *)(param_2 + 300) == 0 &&
                ((*(short *)(param_2 + 0x13c) == 0 && (*(short *)(param_2 + 0x13e) == 0))))))
            goto LAB_0c275b60;
          }
          else if ((*pbVar9 - 4 < 0xc) &&
                  (iVar6 = FUN_0c272110(*(undefined1 *)(param_2 + 0x18)), iVar6 != 0)) {
            (**(code **)(iVar6 + 0xc))(pbVar9,param_2 + 0x148);
          }
          if (*(code **)(pbVar9 + 0xc) == (code *)0x0) {
            func_0x0c06b0e8(4,0x2c6bb00e,0x2c6bf31a,0x2c6bc867);
          }
          else {
            (**(code **)(pbVar9 + 0xc))(param_1,pbVar9);
          }
          uVar5 = func_0x0c1d967e(uVar5);
          uVar11 = uStack_34;
          func_0x0c06b0e8(6,0x2c6bb029,0x2c6bf31a,0x2c6bc719,uStack_34,uVar5);
        }
      }
LAB_0c275b60:
      pbVar10 = pbVar10 + 8;
    }
    bRam200cdbce = bVar1;
    if ((*pbVar8 == uVar7) && (iRam200cdb10 != 0)) {
      func_0x0c1c2784();
      iRam200cdb10 = 0;
      uVar5 = func_0x0c1d967e(uRam200cdbd0);
      func_0x0c06b0e8(6,0x2c6bb053,0x2c6bf31a,0x2c6bc470,uVar5);
    }
    func_0x0c3e39a8(0xfffff);
    bVar2 = bRam200cdbce;
    bVar1 = *pbVar8;
    uVar4 = func_0x0c1d967e(uVar4);
    func_0x0c06b0e8(6,0x2c6bb074,0x2c6bf31a,0x2c6bc719,bVar2,uVar7,uVar7,bVar1,uVar4);
  }
  uVar4 = func_0x0c1d967e(uVar3);
  func_0x0c06b0e8(6,0x2c6bb0be,0x2c6bf31a,0x2c6bc78a,uVar4);
  return;
}


