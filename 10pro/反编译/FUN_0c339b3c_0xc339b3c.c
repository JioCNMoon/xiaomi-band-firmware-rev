// FUN_0c339b3c @ 0xc339b3c  (thumb)

int FUN_0c339b3c(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_bc;
  undefined4 uStack_ac;
  
  iVar7 = 2;
LAB_0c339b4c:
  do {
    iVar6 = iVar7;
    iVar4 = FUN_0c338b74();
    if (iVar4 == 0) {
      *(undefined1 *)(iRam20106e3c + 1) = 8;
      uStack_ac = 0x14a0;
      sVar2 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_ac,4);
      if (sVar2 == 0) {
        uStack_ac = 0x7f800ca0;
        sVar2 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_ac,4);
        if (sVar2 == 0) {
          uStack_ac = CONCAT13(uStack_ac._3_1_,0xec04a0);
          sVar2 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_ac,3);
          if (sVar2 == 0) {
            FUN_0c0ee804(800);
            sVar2 = 100;
            do {
              while( true ) {
                FUN_0c0ee804(10);
                uStack_ac = CONCAT22(uStack_ac._2_2_,0x5a0);
                sVar3 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_ac,2,&uStack_ac,1);
                if (sVar3 == 0) break;
                sVar2 = sVar2 + -1;
                FUN_0c0ee804(10);
                if (sVar2 == 0) goto LAB_0c339c02;
              }
              if ((char)uStack_ac == -0x78) {
                iVar7 = 0;
                goto LAB_0c339c8a;
              }
              sVar2 = sVar2 + -1;
            } while (sVar2 != 0);
          }
        }
      }
LAB_0c339c02:
      FUN_0c130d20(3,0x2cb660b0,0x2cd06244,iVar6);
      iVar4 = -1;
    }
    else {
      FUN_0c130d20(3,0x2cb66094,0x2cd06244,iVar6);
    }
    uVar5 = 2;
joined_r0x0c339d88:
    iVar7 = iVar6 + -1;
  } while (iVar6 != 0);
  goto LAB_0c339c1c;
LAB_0c339c8a:
  iVar4 = (**(code **)(iRam20106e3c + 0x94))((uint)(iVar7 << 0x11) >> 0x18,0x80);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cb660d0,0x2cd06234);
  }
  else {
    uVar5 = *(undefined4 *)(iRam20106e3c + 0x40);
    uStack_bc = 0x800ca0;
    sVar2 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_bc,4);
    if (sVar2 == 0) {
      uStack_bc = CONCAT22((short)iVar7,0x14a0);
      sVar2 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_bc,4);
      if (sVar2 == 0) {
        func_0x0c4c8980(&uStack_ac,0,0x82);
        while( true ) {
          uStack_ac = CONCAT22(uStack_ac._2_2_,0x18a0);
          func_0x0c4c8db0((int)&uStack_ac + 2,uVar5,0x80);
          sVar2 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_ac,0x82);
          if (sVar2 == 0) break;
          FUN_0c0ee804(2);
        }
        uStack_bc = CONCAT13(uStack_bc._3_1_,0xee04a0);
        sVar2 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_bc,3);
        if (sVar2 == 0) {
          sVar2 = 100;
          do {
            FUN_0c0ee804(5);
            uStack_bc = CONCAT22(uStack_bc._2_2_,0x5a0);
            sVar3 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_bc,2,&uStack_bc,1);
            if (sVar3 == 0) {
              if ((char)uStack_bc == 'U') goto LAB_0c339d96;
            }
            else {
              FUN_0c0ee804(10);
            }
            bVar1 = sVar2 == 1;
            sVar2 = sVar2 + -1;
            if (bVar1) break;
          } while( true );
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb660ec,0x2cd06244,iVar6);
  uVar5 = 3;
  iVar4 = -1;
  goto joined_r0x0c339d88;
LAB_0c339d96:
  iVar7 = iVar7 + 0x80;
  if (iVar7 == 0x7f80) goto code_r0x0c339da2;
  goto LAB_0c339c8a;
code_r0x0c339da2:
  uStack_ac = 0x3a0;
  sVar2 = (**(code **)(iRam20106e3c + 0x68))(0x5a,&uStack_ac,3);
  if (sVar2 == 0) {
    sVar2 = 100;
    do {
      FUN_0c0ee804(10);
      uStack_ac = CONCAT22(uStack_ac._2_2_,0xa0);
      sVar3 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_ac,2,&uStack_ac,1);
      if (sVar3 == 0) {
        if ((uStack_ac & 0xff) == 1) {
          uStack_ac = CONCAT22(uStack_ac._2_2_,0x8a0);
          sVar2 = (**(code **)(iRam20106e3c + 0x6c))(0x5a,&uStack_ac,2,&uStack_ac,4);
          if ((sVar2 == 0) && (uStack_ac == *(uint *)(iRam20106e3c + 0x44))) {
            *(undefined1 *)(iRam20106e3c + 1) = 0;
            (**(code **)(iRam20106e3c + 0xa8))(0x28,0);
            FUN_0c130d20(7,0x2cb66138,0x2cd06244);
            return 0;
          }
          break;
        }
        if ((uStack_ac & 0xff) == 2) break;
      }
      else {
        FUN_0c0ee804(2);
      }
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  FUN_0c130d20(3,0x2cb6610c,0x2cd06244,iVar6);
  uVar5 = 4;
  iVar4 = -1;
  iVar7 = iVar6 + -1;
  if (iVar6 == 0) {
LAB_0c339c1c:
    *(undefined1 *)(iRam20106e3c + 1) = 0;
    (**(code **)(iRam20106e3c + 0xa8))(0x28);
    FUN_0c12a8bc(&uStack_bc,0x10,0x2cb2e5ac,*(undefined4 *)(iRam20106e3c + 0x28));
    FUN_0c12a8bc(&uStack_ac,0x10,0x2cb2e5ac,*(undefined4 *)(iRam20106e3c + 0x48));
    YUV_TILED_INPUT(0x393981d7,0x2cb64cb8,0x2cb6600c,&uStack_bc,&uStack_ac,uVar5,3,iVar4);
    FUN_0c130d20(3,0x2cb66160,0x2cd06244,0xff);
    return iVar6 + -1;
  }
  goto LAB_0c339b4c;
}


