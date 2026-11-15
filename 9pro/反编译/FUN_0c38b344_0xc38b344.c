//  @ 0xc38b344  (thumb)

void FUN_0c38b344(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  byte *pbStack_4c;
  byte *pbStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined1 auStack_34 [8];
  undefined4 *puStack_2c;
  
  pbStack_4c = (byte *)0x0;
  pbStack_48 = (byte *)0x0;
  uStack_44 = 0;
  uVar4 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_34,param_2,uVar4);
  func_0x0c3945bc(auStack_34,&pbStack_4c,0x2c,1);
  func_0x0c0761d8(auStack_34);
  pbVar2 = pbStack_48;
  iStack_40 = 0;
  puStack_3c = (undefined4 *)0x0;
  puStack_38 = (undefined4 *)0x0;
  pbVar9 = pbStack_4c;
  do {
    if (pbVar2 == pbVar9) {
      for (uVar8 = 0; uVar8 < (uint)(*(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4) >> 2);
          uVar8 = uVar8 + 1) {
        uVar7 = uVar8;
        if ((uint)((int)puStack_3c - iStack_40 >> 2) <= uVar8) {
          uVar7 = 0;
        }
        uVar7 = *(uint *)(iStack_40 + uVar7 * 4);
        *(uint *)(*(int *)(*(int *)(param_1 + 0x1a4) + uVar8 * 4) + 0x1c) =
             uVar7 | (int)uVar7 >> 0x1f;
      }
      func_0x0c187518(&iStack_40);
      func_0x0c1812d2(&pbStack_4c);
      return;
    }
    bVar1 = *pbVar9;
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 == 8) goto LAB_0c38b3d6;
LAB_0c38b402:
      pbVar6 = pbVar9 + 1;
LAB_0c38b466:
      uVar4 = func_0x0c065b16(pbVar6);
      if (puStack_3c < puStack_38) {
        puVar3 = puStack_3c + 1;
        if (puStack_3c != (undefined4 *)0x0) {
          *puStack_3c = uVar4;
        }
      }
      else {
        iVar5 = (int)puStack_3c - iStack_40 >> 2;
        uVar8 = iVar5 + 1;
        if (uVar8 < 0x40000000) {
          if ((uint)((int)puStack_38 - iStack_40) < 0x7ffffff9) {
            uVar7 = ((int)puStack_38 - iStack_40 >> 2) << 1;
            if (uVar7 < uVar8) {
              uVar7 = uVar8;
            }
          }
          else {
            uVar7 = 0x3fffffff;
          }
          func_0x0c187df8(auStack_34,uVar7,iVar5,&puStack_38);
          if (puStack_2c != (undefined4 *)0x0) {
            *puStack_2c = uVar4;
          }
        }
        else {
LAB_0c38b414:
          uVar10 = func_0x0c064b80();
LAB_0c38b418:
          uVar7 = (int)((ulonglong)uVar10 >> 0x20) - (int)uVar10;
          if (uVar7 < 0x7ffffff9) {
            uVar7 = ((int)uVar7 >> 2) << 1;
            if (uVar7 < uVar8) {
              uVar7 = uVar8;
            }
          }
          else {
            uVar7 = 0x3fffffff;
          }
          func_0x0c187df8(auStack_34,uVar7);
          if (puStack_2c != (undefined4 *)0x0) {
            *puStack_2c = 0xffffffff;
          }
        }
        puStack_2c = puStack_2c + 1;
        func_0x0c187582(&iStack_40,auStack_34);
        func_0x0c18755e(auStack_34);
        puVar3 = puStack_3c;
      }
    }
    else {
      if (*(int *)(pbVar9 + 4) != 8) {
LAB_0c38b464:
        pbVar6 = *(byte **)(pbVar9 + 8);
        goto LAB_0c38b466;
      }
LAB_0c38b3d6:
      iVar5 = func_0x0c4593c0(pbVar9,0x2c7076ae,8);
      uVar10 = CONCAT44(puStack_38,iStack_40);
      if (iVar5 != 0) {
        if ((bVar1 & 1) == 0) goto LAB_0c38b402;
        goto LAB_0c38b464;
      }
      if (puStack_38 <= puStack_3c) {
        uVar8 = ((int)puStack_3c - iStack_40 >> 2) + 1;
        if (0x3fffffff < uVar8) goto LAB_0c38b414;
        goto LAB_0c38b418;
      }
      puVar3 = puStack_3c + 1;
      if (puStack_3c != (undefined4 *)0x0) {
        *puStack_3c = 0xffffffff;
      }
    }
    puStack_3c = puVar3;
    pbVar9 = pbVar9 + 0xc;
  } while( true );
}


