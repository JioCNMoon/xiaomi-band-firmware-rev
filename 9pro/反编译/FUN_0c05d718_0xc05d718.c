//  @ 0xc05d718  (thumb)

undefined4 FUN_0c05d718(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar4 = iRam200b6750;
  uStack_20 = 0;
  *(undefined1 *)(iRam200b6750 + 0x20) = 0;
  uStack_1c = 0;
  (**(code **)(iVar4 + 0xa8))(7);
  func_0x0c049d4c(1000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0xfcd1);
  sVar2 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_20,2);
  sVar3 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_20,4);
  if (sVar3 == 0 && sVar2 == 0) {
    uVar10 = 0xd2;
    iVar4 = FUN_0c05c500(&uStack_20);
    uStack_20 = CONCAT22(uStack_20._2_2_,uVar10);
    sVar2 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_20,2);
    sVar3 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_20,4);
    if (sVar2 == 0 && sVar3 == 0) {
      uVar10 = 0x4d2;
      iVar5 = FUN_0c05c500(&uStack_20);
      uStack_20 = CONCAT22(uStack_20._2_2_,uVar10);
      sVar2 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_20,2);
      sVar3 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_20,4);
      if (sVar2 == 0 && sVar3 == 0) {
        iVar6 = FUN_0c05c500(&uStack_20);
        iVar1 = iRam200b6750;
        *(uint *)(iRam200b6750 + 0x30) = (uStack_20 & 0xff) + (uStack_20 >> 8 & 0xff) * 0x100;
        *(uint *)(iVar1 + 0x24) = (uStack_20 >> 0x10 & 0xff) + (uStack_20 >> 0x18) * 0x100;
        uStack_20 = CONCAT22(uStack_20._2_2_,0x8d2);
        sVar2 = (**(code **)(iVar1 + 0x68))(0x5a,&uStack_20,2);
        sVar3 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_20,4);
        if (sVar2 == 0 && sVar3 == 0) {
          iVar7 = FUN_0c05c500(&uStack_20);
          iVar1 = iRam200b6750;
          *(int *)(iRam200b6750 + 0x28) = iVar7;
          uStack_20 = CONCAT22(uStack_20._2_2_,0x1cd2);
          sVar2 = (**(code **)(iVar1 + 0x68))(0x5a,&uStack_20,2);
          sVar3 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_20,4);
          if (sVar2 == 0 && sVar3 == 0) {
            iVar8 = FUN_0c05c500(&uStack_20);
            iVar1 = iRam200b6750;
            if (iVar4 + iVar5 + iVar6 + iVar7 == iVar8) {
              *(undefined1 *)(iRam200b6750 + 0x20) = 1;
              uStack_20 = CONCAT22(uStack_20._2_2_,0xcd2);
              sVar2 = (**(code **)(iVar1 + 0x68))(0x5a,&uStack_20,2);
              sVar3 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_20,4);
              iVar4 = iRam200b6750;
              if (sVar3 == 0 && sVar2 == 0) {
                *(uint *)(iRam200b6750 + 0x2c) =
                     (uStack_20 >> 0x10 & 0xff) * 0x10000 + (uStack_20 & 0xff000000) +
                     (uStack_20 & 0xff) + (uStack_20 >> 8 & 0xff) * 0x100;
                uStack_20 = CONCAT22(uStack_20._2_2_,0xf4d1);
                sVar2 = (**(code **)(iVar4 + 0x68))(0x5a,&uStack_20,2);
                sVar3 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_20,4);
                iVar4 = iRam200b6750;
                if (sVar2 == 0 && sVar3 == 0) {
                  *(undefined1 *)(iRam200b6750 + 0x34) = (undefined1)uStack_20;
                  *(undefined1 *)(iVar4 + 0x35) = uStack_20._2_1_;
                  *(undefined1 *)(iVar4 + 0x36) = uStack_20._3_1_;
                  (**(code **)(iVar4 + 0xa8))(0);
                  func_0x0c06b0e8(7,0x2c5e033d,0x2c5e2f2f,*(undefined1 *)(iRam200b6750 + 0x20));
                  func_0x0c06b0e8(7,0x2c5e0364,0x2c5e2f2f,*(undefined4 *)(iRam200b6750 + 0x24));
                  func_0x0c06b0e8(7,0x2c5e038b,0x2c5e2f2f,*(undefined4 *)(iRam200b6750 + 0x28));
                  func_0x0c06b0e8(7,0x2c5e03b2,0x2c5e2f2f,*(undefined4 *)(iRam200b6750 + 0x30));
                  func_0x0c06b0e8(7,0x2c5e03dc,0x2c5e2f2f,*(undefined4 *)(iRam200b6750 + 0x2c));
                  func_0x0c06b0e8(7,0x2c5e03fb,0x2c5e2f2f,*(undefined1 *)(iRam200b6750 + 0x34));
                  func_0x0c06b0e8(7,0x2c5e0414,0x2c5e2f2f,*(undefined1 *)(iRam200b6750 + 0x35));
                  func_0x0c06b0e8(7,0x2c5e042d,0x2c5e2f2f,*(undefined1 *)(iRam200b6750 + 0x36));
                  return 0;
                }
                uVar9 = 0x2c5e0322;
              }
              else {
                uVar9 = 0x2c5e0307;
              }
            }
            else {
              uVar9 = 0x2c5e02ea;
            }
          }
          else {
            uVar9 = 0x2c5e02cf;
          }
        }
        else {
          uVar9 = 0x2c5e02b4;
        }
      }
      else {
        uVar9 = 0x2c5e0299;
      }
    }
    else {
      uVar9 = 0x2c5e027e;
    }
  }
  else {
    uVar9 = 0x2c5e0263;
  }
  func_0x0c06b0e8(3,uVar9,0x2c5e2f2f);
  return 0xffffffff;
}


