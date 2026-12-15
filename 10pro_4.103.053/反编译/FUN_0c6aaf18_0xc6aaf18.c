// FUN_0c6aaf18 @ 0xc6aaf18  (thumb)

void FUN_0c6aaf18(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  byte bVar9;
  ushort uVar10;
  byte bStack_2e;
  byte bStack_2d;
  uint auStack_2c [2];
  
  if (iRam20108c54 != 0) {
    FUN_0ca57f88();
    iRam20108c54 = 0;
  }
  iRam20108c50 = 0;
  iVar3 = iRam20108c50;
  iVar4 = iRam20108c54;
  if (iRam20108c5c != 0) {
    bStack_2e = 0;
    iVar2 = (**(code **)(iRam20108c5c + 0xc))(0x20108c58,&bStack_2e);
    iVar3 = iRam20108c50;
    iVar4 = iRam20108c54;
    if ((iVar2 == 0) && (bStack_2e != 0)) {
      uVar8 = 0;
      iVar2 = 0;
      do {
        auStack_2c[0] = auStack_2c[0] & 0xffffff00;
        iVar3 = (**(code **)(iRam20108c5c + 0x44))(0x20108c58,uVar8,auStack_2c);
        uVar8 = uVar8 + 1;
        if (iVar3 == 0) {
          iVar2 = iVar2 + (auStack_2c[0] & 0xff);
        }
        uVar10 = (ushort)bStack_2e;
      } while ((uVar8 & 0xff) < uVar10);
      iVar3 = iRam20108c50;
      iVar4 = iRam20108c54;
      if (iVar2 != 0) {
        iVar4 = ps_record_2(iVar2,8);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc67ae0,0x2cc68e54,0x2cdcffa0,iVar2);
          iVar3 = iRam20108c50;
          iVar4 = iRam20108c54;
        }
        else {
          iVar3 = 0;
          if (uVar10 != 0) {
            uVar8 = 0;
            do {
              auStack_2c[0] = 0;
              bStack_2d = 0;
              iVar5 = (**(code **)(iRam20108c5c + 0x44))(0x20108c58,uVar8,&bStack_2d);
              if (((((iVar5 == 0) && (bStack_2d != 0)) &&
                   (iVar5 = (**(code **)(iRam20108c5c + 0x48))(0x20108c58,uVar8,auStack_2c),
                   iVar5 == 0)) && ((auStack_2c[0] != 0 && (bStack_2d != 0)))) && (iVar3 < iVar2)) {
                iVar5 = 0;
                bVar9 = 0;
                do {
                  (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(auStack_2c[0] + iVar5 + 4));
                  iVar6 = FUN_0c8abe90();
                  iVar1 = iVar3 * 8;
                  iVar7 = auStack_2c[0] + iVar5;
                  if (iVar6 == 0) {
                    FUN_0ca4ef40(6,0,0x2cc67b14,0x2cc68e54,0x2cdcffa0,*(undefined4 *)(iVar7 + 4));
                  }
                  else {
                    *(undefined4 *)(iVar4 + iVar3 * 8) = *(undefined4 *)(iVar7 + 4);
                    iVar3 = iVar3 + 1;
                    *(undefined4 *)(iVar4 + iVar1 + 4) = *(undefined4 *)(iVar7 + 8);
                  }
                  bVar9 = bVar9 + 1;
                  iVar5 = iVar5 + 0x18;
                } while ((bVar9 < bStack_2d) && (iVar3 < iVar2));
              }
              uVar8 = uVar8 + 1;
            } while ((uVar8 & 0xff) < (ushort)bStack_2e);
          }
        }
      }
    }
  }
  iRam20108c54 = iVar4;
  iRam20108c50 = iVar3;
  return;
}


