//  @ 0xc322588  (thumb)

void FUN_0c322588(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uStack_50;
  byte *pbStack_4c;
  uint uStack_48;
  byte bStack_3f;
  ushort uStack_3e;
  uint uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  func_0x0c426a70(*(undefined2 *)(param_1 + 0x16));
  if (param_2 == 0) {
    uVar7 = *param_3;
    sVar6 = 0;
    if (uVar7 == 0) {
      iVar2 = 0;
    }
    else {
      pbVar8 = (byte *)param_3[1];
      if ((*pbVar8 >> 3 == 6) && (uVar1 = FUN_0c31ad04(pbVar8,&bStack_3f,1), uVar7 == uVar1)) {
        pbVar8 = pbVar8 + bStack_3f;
        uVar7 = uVar7 - bStack_3f;
      }
      else {
        uVar7 = 0;
      }
      uVar4 = 0;
      *param_3 = uVar7;
      pbVar9 = pbVar8;
      for (; uVar7 != 0; uVar7 = uVar7 - uVar1) {
        uVar1 = FUN_0c31ad04(pbVar9,&bStack_3f,1);
        uVar4 = uVar4 + 1;
        if (uVar7 < uVar1) goto LAB_0c322690;
        pbVar9 = pbVar9 + uVar1;
      }
      if (uVar4 == 0) {
LAB_0c322690:
        iVar2 = 0;
      }
      else {
        iVar2 = func_0x0c071170((uint)uVar4 * 0x18);
        uStack_48 = *param_3;
        sVar6 = 0;
        iVar5 = iVar2;
        while( true ) {
          if (uStack_48 == 0) break;
          uVar7 = FUN_0c31ad04(pbVar8,&bStack_3f,1);
          if (uStack_48 < uVar7) break;
          func_0x0c4349c0(iVar5,0,0x18);
          FUN_0c31e5b4(pbVar8,uVar7,auStack_38);
          func_0x0c30ea40(iVar5,auStack_30,8);
          *(char *)(iVar5 + 9) = SUB21(auStack_38._6_2_,1);
          *(char *)(iVar5 + 8) = (char)auStack_38._6_2_;
          *(char *)(iVar5 + 0xb) = SUB21(auStack_38._4_2_,1);
          *(char *)(iVar5 + 10) = (char)auStack_38._4_2_;
          *(char *)(iVar5 + 0xf) = SUB41(auStack_38._0_4_,3);
          *(char *)(iVar5 + 0xe) = SUB41(auStack_38._0_4_,2);
          *(char *)(iVar5 + 0xd) = SUB41(auStack_38._0_4_,1);
          *(char *)(iVar5 + 0xc) = (char)auStack_38._0_4_;
          pbStack_4c = pbVar8 + bStack_3f;
          *(undefined2 *)(iVar5 + 0x10) = 0x100;
          for (uStack_50 = uVar7 - bStack_3f; uStack_50 != 0; uStack_50 = uStack_50 - uStack_3c) {
            pbVar9 = pbStack_4c + 3;
            uVar4 = (ushort)((*(ushort *)(pbStack_4c + 1) & 0xff) << 8) |
                    *(ushort *)(pbStack_4c + 1) >> 8;
            if (uVar4 == 0x311) {
              uStack_3c = 2;
              FUN_0c31ae74(pbVar9,&uStack_3e,&uStack_3c,1);
              *(uint *)(iVar5 + 0x14) = (uint)uStack_3e;
            }
            else if ((short)uVar4 < 0x312) {
              if (uVar4 == 4) {
                uStack_3c = 1;
                func_0x0c46085c(pbVar9,&uStack_3c,iVar5 + 0x12);
              }
              else if (uVar4 == 9) {
                uStack_3c = 2;
                iVar3 = iVar5 + 0x10;
                goto LAB_0c32274a;
              }
            }
            else if (uVar4 == 0x317) {
              uStack_3c = 4;
              iVar3 = iVar5 + 0x14;
LAB_0c32274a:
              FUN_0c31ae74(pbVar9,iVar3,&uStack_3c,1);
            }
            iVar3 = FUN_0c31ad04(pbVar9,0,1);
            uStack_3c = iVar3 + 3;
            if (uStack_50 < uStack_3c) goto LAB_0c322694;
            pbStack_4c = pbStack_4c + uStack_3c;
          }
          uStack_48 = uStack_48 - uVar7;
          iVar5 = iVar5 + 0x18;
          pbVar8 = pbVar8 + uVar7;
          sVar6 = sVar6 + 1;
        }
      }
    }
  }
  else {
    if (param_3 == (uint *)0x0) {
      iVar2 = 0;
      sVar6 = 0;
      goto LAB_0c3226a4;
    }
    iVar2 = 0;
    sVar6 = 0;
  }
LAB_0c322694:
  if (param_3[1] != 0) {
    func_0x0c070790();
  }
  func_0x0c070790(param_3);
LAB_0c3226a4:
  if (pcRam200d51d0 != (code *)0x0) {
    (*pcRam200d51d0)(param_1 + 0x10,iVar2,sVar6);
  }
  func_0x0c070790(param_1);
  func_0x0c070790(iVar2);
  return;
}


