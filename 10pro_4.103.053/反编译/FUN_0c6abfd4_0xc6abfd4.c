// FUN_0c6abfd4 @ 0xc6abfd4  (thumb)

void FUN_0c6abfd4(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [68];
  
  if (iRam20108c60 == 0) {
    uStack_84 = uRam2cdd019c;
    uStack_80 = uRam2cdd01a0;
    uStack_7c = uRam2cdd01a4;
    iRam20108c60 = FUN_0c5f5674(&uStack_84,0);
    if (iRam20108c60 != 0) {
      iVar1 = FUN_0ca53f70(0x2cc66af8,0);
      if (iVar1 != 0) {
        iVar1 = FUN_0c6ab22c(0x2cc67fb8,&puStack_88);
        if (iVar1 == 0) {
          iVar1 = FUN_0c6ab22c(0x2cc67fd4,&puStack_88);
        }
        if (0 < iVar1) {
          if (7 < iVar1) {
            iVar1 = 8;
          }
          uStack_78 = 0;
          uStack_74 = 0x80101;
          iStack_70 = 0;
          uStack_6c = 0;
          iStack_70 = ps_record_2(iVar1,0xc);
          if (iStack_70 == 0) {
            FUN_0ca4ef40(3,0,0x2cc67fec,0x2cc68e54,0x2cdcfc7c);
          }
          else {
            uVar9 = 0;
            puVar6 = puStack_88;
            do {
              iVar4 = 0;
              uVar5 = *puVar6;
              do {
                iVar7 = iVar4 * 8;
                iVar3 = iVar4 * 8;
                iVar4 = iVar4 + 1;
                if (uVar5 == *(uint *)(iVar7 + 0x2cdcffdc)) {
                  uVar8 = *(uint *)(iVar3 + 0x2cdcffe0);
                  iVar4 = (**(code **)(iRam200eb21c + 0x78))(uVar8);
                  if (iVar4 != 0) {
                    FUN_0ca4ef40(6,0,0x2cc6801c,0x2cc68e54,0x2cdcfc68,uVar5,uVar8);
                    goto LAB_0c6ac122;
                  }
                  break;
                }
              } while (iVar4 != 0x38);
              iVar4 = (**(code **)(iRam200eb21c + 0x78))(uVar5);
              uVar8 = uVar5;
              if (iVar4 == 0) {
                FUN_0ca4ef40(4,0,0x2cc68048,0x2cc68e54,0x2cdcfc68,uVar5);
              }
              else {
LAB_0c6ac122:
                iVar4 = iStack_70;
                if (uVar8 != 0) {
                  iVar7 = iStack_70 + uVar9 * 0xc;
                  iVar3 = ps_record_2(1,0x18);
                  *(int *)(iVar7 + 8) = iVar3;
                  if (iVar3 == 0) goto LAB_0c6ac1ee;
                  *(undefined2 *)(iVar7 + 6) = 1;
                  FUN_0ca46938(auStack_68,0x40,0x2cc66b40,uVar9);
                  iVar3 = FUN_0ca4e878(auStack_68);
                  *(int *)(iVar4 + uVar9 * 0xc) = iVar3;
                  if (iVar3 == 0) goto LAB_0c6ac1ee;
                  puVar10 = *(uint **)(iVar7 + 8);
                  *(ushort *)(iVar7 + 4) = (ushort)uVar9 | (ushort)(uVar9 << 8);
                  puVar10[1] = uVar8;
                  uVar5 = puVar6[1];
                  *(undefined2 *)(puVar10 + 3) = 0;
                  puVar10[2] = uVar5;
                  *(undefined2 *)((int)puVar10 + 0x12) = 0x101;
                  uVar5 = (**(code **)(iRam200eb21c + 0x78))(uVar8);
                  if (uVar5 != 0) {
                    uVar5 = (uint)*(ushort *)(uVar5 + 2);
                  }
                  *puVar10 = uVar5;
                  uVar9 = uVar9 + 1 & 0xff;
                }
              }
              puVar6 = puVar6 + 2;
            } while (puStack_88 + iVar1 * 2 != puVar6);
            uStack_6c = CONCAT31(uStack_6c._1_3_,(char)uVar9);
            if (uVar9 == 0) {
              FUN_0ca4ef40(4,0,0x2cc68084,0x2cc68e54,0x2cdcfc7c);
            }
            else {
              iVar4 = FUN_0c6a9628(0x2cc66af8,&uStack_78);
              if (iVar4 < 0) {
                FUN_0ca4ef40(3,0,0x2cc680cc,0x2cc68e54,0x2cdcfc7c,0x2cc66af8);
              }
              else {
                FUN_0ca4ef40(6,0,0x2cc680f4,0x2cc68e54,0x2cdcfc7c,uVar9,iVar1,0x2cc66af8);
              }
            }
LAB_0c6ac1ee:
            iVar3 = 0;
            iVar4 = iStack_70;
            do {
              if (*(int *)(iVar4 + iVar3) != 0) {
                FUN_0ca57f88();
                *(undefined4 *)(iStack_70 + iVar3) = 0;
                iVar4 = iStack_70;
              }
              if (*(int *)(iVar4 + iVar3 + 8) != 0) {
                FUN_0ca57f88();
                *(undefined4 *)(iStack_70 + iVar3 + 8) = 0;
                iVar4 = iStack_70;
              }
              iVar3 = iVar3 + 0xc;
            } while (iVar1 * 0xc != iVar3);
            if (iVar4 != 0) {
              FUN_0ca57f88(iVar4);
            }
          }
        }
        if (puStack_88 != (uint *)0x0) {
          FUN_0ca57f88(puStack_88);
        }
      }
      iVar1 = FUN_0ca53f70(0x2cc67fb8,0);
      if ((iVar1 == 0) && (iVar1 = FUN_0ca2a488(0x2cc67fb8), iVar1 != 0)) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc68124,0x2cc68e54,0x2cdcfcc0,0x2cc67fb8,*puVar2);
      }
      iVar1 = FUN_0ca53f70(0x2cc67fd4,0);
      if ((iVar1 == 0) && (iVar1 = FUN_0ca2a488(0x2cc67fd4), iVar1 != 0)) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc68124,0x2cc68e54,0x2cdcfcc0,0x2cc67fd4,*puVar2);
      }
      FUN_0c6a8f9c(0x20108c58);
      FUN_0c6ab2f0();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc67f94,0x2cc68e54,0x2cdcffcc);
  }
  return;
}


