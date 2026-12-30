// FUN_0c05cc9c @ 0xc05cc9c  (thumb)

undefined4 FUN_0c05cc9c(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iStack_b8;
  undefined2 uStack_b0;
  ushort uStack_ae;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [132];
  
  cVar4 = '\x03';
  iVar6 = 0;
LAB_0c05ccae:
  do {
    cVar4 = cVar4 + -1;
    if (cVar4 == -1) {
LAB_0c05cfa6:
      *(undefined1 *)(iRam200b6750 + 1) = 0;
      (**(code **)(iRam200b6750 + 0x9c))();
      wzpgUPdkovAeDCtl(40000);
      if (iVar6 == 0) {
        FUN_0c06b0e8(7,0x2c5dfc8b,0x2c5e2e9b);
        uVar2 = 0;
      }
      else {
        FUN_0c06b0e8(3,0x2c5dfc64,0x2c5e2e9b,cVar4);
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
    iVar6 = FUN_0c05cbb4();
    if (iVar6 == 0) {
      *(undefined1 *)(iRam200b6750 + 1) = 8;
      uStack_ac = 0x14a0;
      iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_ac,4);
      if (iVar6 == 0) {
        uStack_ac = 0x7f800ca0;
        iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_ac,4);
        if (iVar6 == 0) {
          uStack_ac = CONCAT13(uStack_ac._3_1_,0xec04a0);
          iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_ac,3);
          if (iVar6 == 0) {
            wzpgUPdkovAeDCtl(800000);
            sVar5 = 100;
            do {
              wzpgUPdkovAeDCtl(10000);
              uStack_ac = CONCAT22(uStack_ac._2_2_,0x5a0);
              iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_ac,2);
              if ((iVar6 == 0) &&
                 (iVar6 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_ac,1), iVar6 == 0)) {
                if ((char)uStack_ac == -0x78) {
                  uVar7 = 0x7f80;
                  uVar9 = 0;
                  goto LAB_0c05cd84;
                }
              }
              else {
                wzpgUPdkovAeDCtl(10000);
              }
              sVar5 = sVar5 + -1;
            } while (sVar5 != 0);
          }
        }
      }
      uVar2 = 0x2c5dfbe0;
      goto LAB_0c05cd5a;
    }
    FUN_0c06b0e8(3,0x2c5dfbc4,0x2c5e2e9b,cVar4);
  } while( true );
LAB_0c05cd84:
  uVar3 = uVar7;
  if (0x7f < uVar7) {
    uVar3 = 0x80;
  }
  iVar6 = (**(code **)(iRam200b6750 + 0x88))((0x7f80 - uVar7) * 0x20000 >> 0x18,0x80);
  if (iVar6 < 0) {
    FUN_0c06b0e8(3,0x2c5dfbff,0x2c5e2e8d);
  }
  else {
    iStack_b8 = *(int *)(iRam200b6750 + 0x40);
    uStack_b0 = 0xca0;
    uStack_ae = (ushort)(byte)uVar3;
    iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_b0,4);
    if (iVar6 == 0) {
      uStack_b0 = 0x14a0;
      uStack_ae = (ushort)uVar9;
      uVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_b0,4);
      if (uVar1 == 0) {
        uVar8 = 0xa018;
        uStack_ac = uVar1;
        func_0x0c4349c0(auStack_a8,0,0x7e);
        uVar1 = uVar3;
        do {
          uStack_ac = CONCAT22(uStack_ac._2_2_,(ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8))
          ;
          func_0x0c4349f0((int)&uStack_ac + 2,iStack_b8,uVar1);
          iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_ac,uVar1 + 2 & 0xffff);
          if (iVar6 == 0) {
            iStack_b8 = iStack_b8 + uVar1;
            uVar8 = uVar8 + uVar1 & 0xffff;
            uVar1 = 0;
          }
          else {
            wzpgUPdkovAeDCtl(2000);
          }
        } while (uVar1 - 1 < 0x7f80);
        uStack_b0 = 0x4a0;
        uStack_ae = CONCAT11(uStack_ae._1_1_,0xee);
        iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_b0,3);
        if (iVar6 == 0) {
          sVar5 = 100;
          do {
            wzpgUPdkovAeDCtl(5000);
            uStack_b0 = 0x5a0;
            iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_b0,2);
            if ((iVar6 == 0) &&
               (iVar6 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_b0,1), iVar6 == 0)) {
              if ((char)uStack_b0 == 'U') goto code_r0x0c05ceb8;
            }
            else {
              wzpgUPdkovAeDCtl(10000);
            }
            sVar5 = sVar5 + -1;
            if (sVar5 == 0) break;
          } while( true );
        }
      }
    }
  }
  uVar2 = 0x2c5dfc1a;
  goto LAB_0c05cd5a;
code_r0x0c05ceb8:
  uVar9 = uVar3 + uVar9 & 0xffff;
  uVar7 = uVar7 - uVar3 & 0xffff;
  if (0x7f7f < uVar7 - 1) goto code_r0x0c05ced6;
  goto LAB_0c05cd84;
code_r0x0c05ced6:
  uStack_ac = 0x3a0;
  iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_ac,3);
  if (iVar6 == 0) {
    sVar5 = 100;
    do {
      wzpgUPdkovAeDCtl(10000);
      uStack_ac = CONCAT22(uStack_ac._2_2_,0xa0);
      iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_ac,2);
      if ((iVar6 == 0) &&
         (iVar6 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_ac,1), iVar6 == 0)) {
        if ((uStack_ac & 0xff) == 1) {
          uStack_ac = CONCAT22(uStack_ac._2_2_,0x8a0);
          iVar6 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_ac,2);
          if (((iVar6 == 0) &&
              (iVar6 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_ac,4), iVar6 == 0)) &&
             (iVar6 = 0, uStack_ac == *(uint *)(iRam200b6750 + 0x44))) goto LAB_0c05cfa6;
          break;
        }
        if ((uStack_ac & 0xff) == 2) break;
      }
      else {
        wzpgUPdkovAeDCtl(2000);
      }
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
  }
  uVar2 = 0x2c5dfc39;
LAB_0c05cd5a:
  FUN_0c06b0e8(3,uVar2,0x2c5e2e9b,cVar4);
  iVar6 = -1;
  goto LAB_0c05ccae;
}


