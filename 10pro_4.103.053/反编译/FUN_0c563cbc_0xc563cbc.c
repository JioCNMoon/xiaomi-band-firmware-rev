// FUN_0c563cbc @ 0xc563cbc  (thumb)

void FUN_0c563cbc(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  
  bVar1 = true;
  piVar9 = param_1 + 8;
  iVar11 = *param_1;
  FUN_0c56317c(iVar11);
  func_0x0c596e18(&uStack_128,0,0xff);
  uStack_128 = uRam2cc304ac;
  uStack_124 = uRam2cc304b0;
  uVar8 = 0;
  iVar12 = 8;
  uStack_120 = (undefined1)uRam2cc304b4;
  do {
    if (((1 << (uVar8 & 0xff) & *(uint *)(iVar11 + 4)) != 0) &&
       (uVar10 = 0x2aU >> (uVar8 & 0xff) & 1, uVar10 != 0)) {
      iVar2 = *param_1;
      FUN_0c56317c();
      pbVar6 = *(byte **)(iVar2 + 8);
      pbVar4 = *(byte **)(iVar2 + 0xc);
      if (pbVar6 != pbVar4) {
        do {
          if ((uint)*pbVar6 == (uVar8 & 0xff)) {
            iStack_12c = (int)&uStack_128 + iVar12;
            uVar5 = 0xff - iVar12;
            if (piVar9[1] < (int)(uint)(*piVar9 == 0)) {
              uVar7 = 0x2ccef414;
              if (!bVar1) {
                uVar7 = 0x2cce0c80;
              }
              iVar2 = FUN_0ca46938(iStack_12c,uVar5,0x2cc303f8,uVar7,uVar8,pbVar6[0x20]);
            }
            else {
              uVar7 = 0x2ccef414;
              if (!bVar1) {
                uVar7 = 0x2cce0c80;
              }
              iVar2 = FUN_0ca46938(iStack_12c,uVar5,0x2cc303dc,uVar7,uVar8,pbVar6[0x20],*piVar9,
                                   piVar9[1]);
            }
            if ((iVar2 < 0) || (0xff < iVar2 + iVar12 + 3U)) goto LAB_0c563da8;
            bVar1 = false;
            iVar12 = iVar2 + iVar12;
            goto joined_r0x0c563d00;
          }
          pbVar6 = pbVar6 + 0x24;
        } while (pbVar4 != pbVar6);
      }
      FUN_0ca4ef40(4,0,0x2cc30494,0x2cc2ff14,uVar8);
    }
joined_r0x0c563d00:
    piVar9 = piVar9 + 2;
    uVar8 = uVar8 + 1;
    if (uVar8 == 6) {
      uVar10 = 0;
      iStack_12c = (int)&uStack_128 + iVar12;
      uVar5 = 0xff - iVar12;
LAB_0c563da8:
      uVar8 = FUN_0ca46938(iStack_12c,uVar5,0x2cbe8de4,0x2cdbc498);
      if (((int)uVar8 < 0) || (uVar5 <= uVar8)) {
        FUN_0ca4ef40(3,0,0x2cc3040c,0x2cc2ff14);
        return;
      }
      if (uVar10 != 0) {
        FUN_0ca4ef40(4,0,0x2cc30424,0x2cc2ff14,iVar12);
      }
      iVar12 = FUN_0c54c4dc(0x2cc30440,&uStack_128);
      if (iVar12 != 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc30458,0x2cc2ff14,iVar12,*puVar3);
        return;
      }
      uVar7 = FUN_0c54c278();
      FUN_0ca4ef40(6,0,0x2cc30474,0x2cc2ff14,&uStack_128,uVar7);
      return;
    }
  } while( true );
}


