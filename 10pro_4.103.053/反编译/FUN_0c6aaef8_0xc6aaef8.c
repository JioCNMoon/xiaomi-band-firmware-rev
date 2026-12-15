// FUN_0c6aaef8 @ 0xc6aaef8  (thumb)

void FUN_0c6aaef8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_r4;
  ushort uVar7;
  byte bVar8;
  ushort uVar9;
  byte bStack_42;
  byte bStack_41;
  uint auStack_40 [2];
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = unaff_r4;
  puStack_34 = &stack0x000000c0;
  puStack_38 = &stack0x00000160;
  if (iRam20108c54 != 0) {
    FUN_0ca57f88(iRam20108c54,param_2,(uint)puStack_34 >> 0x11,&stack0x00000340);
    iRam20108c54 = 0;
  }
  iRam20108c50 = 0;
  iVar3 = iRam20108c50;
  iVar4 = iRam20108c54;
  if (iRam20108c5c != 0) {
    bStack_42 = 0;
    iVar2 = (**(code **)(iRam20108c5c + 0xc))(0x20108c58,&bStack_42);
    iVar3 = iRam20108c50;
    iVar4 = iRam20108c54;
    if ((iVar2 == 0) && (bStack_42 != 0)) {
      uVar7 = 0;
      iVar2 = 0;
      do {
        auStack_40[0] = auStack_40[0] & 0xffffff00;
        iVar3 = (**(code **)(iRam20108c5c + 0x44))(0x20108c58,uVar7,auStack_40);
        uVar7 = uVar7 + 1;
        if (iVar3 == 0) {
          iVar2 = iVar2 + (auStack_40[0] & 0xff);
        }
        uVar9 = (ushort)bStack_42;
      } while ((uVar7 & 0xff) < uVar9);
      iVar3 = iRam20108c50;
      iVar4 = iRam20108c54;
      if (iVar2 != 0) {
        iVar4 = ps_record_2(iVar2,8);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc67ae0,0x2cc68e54);
          iVar3 = iRam20108c50;
          iVar4 = iRam20108c54;
        }
        else {
          iVar3 = 0;
          if (uVar9 != 0) {
            uVar7 = 0;
            do {
              auStack_40[0] = 0;
              bStack_41 = 0;
              iVar5 = (**(code **)(iRam20108c5c + 0x44))(0x20108c58,uVar7,&bStack_41);
              if (((((iVar5 == 0) && (bStack_41 != 0)) &&
                   (iVar5 = (**(code **)(iRam20108c5c + 0x48))(0x20108c58,uVar7,auStack_40),
                   iVar5 == 0)) && ((auStack_40[0] != 0 && (bStack_41 != 0)))) && (iVar3 < iVar2)) {
                iVar5 = 0;
                bVar8 = 0;
                do {
                  (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(auStack_40[0] + iVar5 + 4));
                  iVar6 = FUN_0c8abe90();
                  iVar1 = iVar3 * 8;
                  if (iVar6 == 0) {
                    FUN_0ca4ef40(6,0,0x2cc67b14,0x2cc68e54);
                  }
                  else {
                    *(undefined4 *)(iVar4 + iVar3 * 8) = *(undefined4 *)(auStack_40[0] + iVar5 + 4);
                    iVar3 = iVar3 + 1;
                    *(undefined4 *)(iVar4 + iVar1 + 4) = *(undefined4 *)(auStack_40[0] + iVar5 + 8);
                  }
                  bVar8 = bVar8 + 1;
                  iVar5 = iVar5 + 0x18;
                } while ((bVar8 < bStack_41) && (iVar3 < iVar2));
              }
              uVar7 = uVar7 + 1;
            } while ((uVar7 & 0xff) < (ushort)bStack_42);
          }
        }
      }
    }
  }
  iRam20108c54 = iVar4;
  iRam20108c50 = iVar3;
  return;
}


