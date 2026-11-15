//  @ 0xc46085c  (thumb)

void FUN_0c46085c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  uStack_30 = uRam2c7800a2;
  uStack_2c = uRam2c7800a6;
  puVar2 = (undefined4 *)func_0x0c071170(0x10,uRam2c7800a6,0x2c7800a2,auStack_28);
  piVar3 = (int *)func_0x0c071170(0x10);
  *puVar2 = 3;
  puVar2[1] = 0x10000000;
  func_0x0c4349f0(puVar2 + 2,&uStack_30);
  iVar4 = func_0x0c31ad04(param_1,&bStack_31,1);
  pbVar10 = (byte *)(param_1 + iVar4);
  pbVar8 = (byte *)(param_1 + (uint)bStack_31);
LAB_0c4608b0:
  do {
    pbVar9 = pbVar8;
    if (pbVar10 <= pbVar8) {
LAB_0c46090c:
      func_0x0c070790(puVar2);
      func_0x0c070790(piVar3);
      func_0x0c4349c0(param_3,0,*param_2);
      if ((pbVar9 < pbVar10) && (*pbVar9 >> 3 == 1)) {
        func_0x0c31ae74(pbVar9,param_3,param_2);
      }
      else {
        *param_2 = 0;
      }
      return;
    }
    uVar5 = func_0x0c31ad04(pbVar8,&bStack_31,1);
    func_0x0c4349f0(piVar3,puVar2,0x10);
    bVar1 = bStack_31;
    uVar7 = (uint)bStack_31;
    if (pbVar8[uVar7] >> 3 == 3) {
      bVar6 = pbVar8[uVar7] & 7;
      if (bVar6 == 2) {
        *piVar3 = (uint)pbVar8[uVar7 + 2] * 0x10000 + (uint)pbVar8[uVar7 + 1] * 0x1000000 +
                  (uint)pbVar8[uVar7 + 4] + (uint)pbVar8[uVar7 + 3] * 0x100;
        bStack_31 = bStack_31 + 5;
      }
      else if (bVar6 == 4) {
        FUN_0c45d4b4(piVar3,pbVar8 + uVar7 + 1,0x15556b);
        bStack_31 = bVar1 + 0x11;
      }
      else if (bVar6 == 1) {
        bStack_31 = bStack_31 + 3;
        *piVar3 = (uint)pbVar8[uVar7 + 2] + (uint)pbVar8[uVar7 + 1] * 0x100;
      }
      else {
        pbVar8 = pbVar10 + 1;
        *piVar3 = 0;
      }
      iVar4 = func_0x0c06674e(puVar2,piVar3,0x10);
      if (iVar4 == 0) {
        pbVar9 = pbVar10;
        if (bStack_31 < uVar5) {
          pbVar9 = pbVar8 + bStack_31;
        }
        goto LAB_0c46090c;
      }
      pbVar8 = pbVar8 + uVar5;
      goto LAB_0c4608b0;
    }
    pbVar8 = pbVar10 + 1;
  } while( true );
}


