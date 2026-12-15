// FUN_0c829158 @ 0xc829158  (thumb)

void FUN_0c829158(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  
  FUN_0ca4ef40(6,0,0x2ccb1b6c,0x2ccb1358,0x2cded02c);
  if (iRam2011571c != 0) {
    (**(code **)(iRam2011571c + 0x58))(iRam2011571c,0);
  }
  func_0x0c5966b0(0,0xc82805d);
  func_0x0c5966b0(0,0xc828015);
  FUN_0c390d98(&UNK_0c82ab5d,0);
  FUN_0c390d98(0xc827cbd,0);
  if (iRam20115718 != 0) {
    FUN_0c870c34();
    iRam20115718 = 0;
  }
  if (iRam20115720 != 0) {
    func_0x0c596b38();
    iRam20115720 = 0;
  }
  FUN_0c828110();
  iVar5 = iRam20115724;
  if (iRam20115724 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdece38,0x2ccb19f8);
  }
  else if (puRam2011574c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdece38,0x2ccb1a70);
  }
  else {
    piVar8 = *(int **)(iRam20115724 + 0x20);
    uVar9 = *puRam2011574c;
    if (piVar8 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdece24,0x2ccb1b94);
    }
    else {
      if (piVar8 != (int *)*piVar8) {
LAB_0c8291f8:
        do {
          piVar7 = (int *)piVar8[1];
          if (piVar8 == piVar7) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc829582);
            (*pcVar1)();
          }
          piVar6 = (int *)piVar7[1];
          *(int **)(*piVar7 + 4) = piVar6;
          *piVar6 = *piVar7;
          *piVar7 = 0;
          piVar7[1] = 0;
          if (piVar7[0x12] != 0) {
            func_0x0c595e08(piVar7 + 0xf);
            piVar7[0xf] = 0;
            piVar7[0x10] = 0;
            piVar7[0x11] = 0;
            piVar7[0x12] = 0;
            piVar7[0x13] = 0;
            piVar7[0x14] = 0;
            piVar7[0x15] = 0;
          }
          if (piVar7[0x19] != 0) {
            func_0x0c595e08(piVar7 + 0x16);
            piVar7[0x16] = 0;
            piVar7[0x17] = 0;
            piVar7[0x18] = 0;
            piVar7[0x19] = 0;
            piVar7[0x1a] = 0;
            piVar7[0x1b] = 0;
            piVar7[0x1c] = 0;
          }
          if ((undefined4 *)piVar7[0xc] != (undefined4 *)0x0) {
            if (iRam20115744 == 0) {
              uVar3 = 0x2ccb1a98;
LAB_0c8294cc:
              FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecf78,uVar3);
            }
            else {
              if (iRam2011571c == 0) {
                uVar3 = 0x2cc685e0;
                goto LAB_0c8294cc;
              }
              (**(code **)(iRam2011571c + 0xb4))
                        (iRam2011571c,iRam20115744,uVar9,*(undefined4 *)piVar7[0xc]);
            }
            piVar7[0xc] = 0;
          }
          if ((undefined4 *)piVar7[0xd] != (undefined4 *)0x0) {
            if (iRam20115744 == 0) {
              uVar3 = 0x2ccb1a98;
LAB_0c8294b6:
              FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecf78,uVar3);
            }
            else {
              if (iRam2011571c == 0) {
                uVar3 = 0x2cc685e0;
                goto LAB_0c8294b6;
              }
              (**(code **)(iRam2011571c + 0xb4))
                        (iRam2011571c,iRam20115744,uVar9,*(undefined4 *)piVar7[0xd]);
            }
            piVar7[0xd] = 0;
          }
          if (piVar7[10] != 0) {
            func_0x0c596b38();
            piVar7[10] = 0;
            func_0x0c596b38(piVar7);
            if (piVar8 == (int *)*piVar8) {
              iVar2 = *(int *)(iVar5 + 0x20);
              goto joined_r0x0c82942c;
            }
            goto LAB_0c8291f8;
          }
          func_0x0c596b38(piVar7);
        } while (piVar8 != (int *)*piVar8);
        iVar2 = *(int *)(iVar5 + 0x20);
joined_r0x0c82942c:
        if (iVar2 == 0) goto LAB_0c8292a2;
      }
      func_0x0c596b38();
      *(undefined4 *)(iVar5 + 0x20) = 0;
    }
LAB_0c8292a2:
    if (iRam20115724 != 0) {
      func_0x0c596b38();
      iRam20115724 = 0;
    }
  }
  if (iRam2011571c != 0) {
    (**(code **)(iRam2011571c + 0x100))(iRam2011571c,puRam2011574c);
  }
  uRam20115714 = 0;
  if (iRam20115734 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded02c,0x2ccb1ba0);
    iVar5 = iRam2011571c;
    goto LAB_0c8293ee;
  }
  if (iRam2011571c != 0) {
    if (iRam20115744 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdece08,0x2ccb1a98);
    }
    else {
      (**(code **)(iRam2011571c + 0xa4))(iRam2011571c,iRam20115744,8);
    }
  }
  func_0x0c597708(iRam20115734,0x100);
  func_0x0c596790(iRam20115734,0xff,0);
  FUN_0c875da8(iRam20115734);
  iVar5 = iRam20115748;
  if ((iRam20115734 == 0) || (iRam20115748 == 0)) {
LAB_0c8293d2:
    if ((cRam20115750 != '\0') || (iRam20115728 == 0)) {
      if (iRam2011571c != 0) {
        (**(code **)(iRam2011571c + 0xc4))(iRam2011571c,iRam20115744);
        iVar5 = iRam2011571c;
        goto LAB_0c8293ee;
      }
LAB_0c82950e:
      iVar5 = 0;
      goto LAB_0c8293ee;
    }
  }
  else {
    uVar9 = func_0x0c596050();
    uVar3 = func_0x0c595bb0(0);
    uVar4 = func_0x0c595bb0();
    func_0x0c597388();
    func_0x0c5964b8(uVar4,0x10);
    func_0x0c595b40(uVar4,0);
    func_0x0c596248(uVar4,0xf0,0x150);
    func_0x0c597290(uVar4,9,0);
    iVar2 = func_0x0c5965a8(uVar4);
    func_0x0c5963e8(iVar2,uVar9);
    if (*(int *)(iVar2 + 0x48) == 0) {
LAB_0c829576:
      func_0x0c597748(uVar3);
    }
    else {
      func_0x0c597708(iVar2,0xf000 / *(int *)(iVar2 + 0x44));
      func_0x0c597290(iVar2,9,0);
      iVar2 = FUN_0c88eb6c(uVar4,0x10);
      if (iVar2 == 0) goto LAB_0c829576;
      func_0x0c595ba8();
      func_0x0c597748(uVar3);
      if (iRam2011571c != 0) {
        (**(code **)(iRam2011571c + 0x104))(iRam2011571c,iVar5 + 8,iVar2);
      }
      FUN_0c88ebc8(iVar2);
    }
    uRam2011570c = 2;
    if (iRam2011571c != 0) {
      (**(code **)(iRam2011571c + 0x1c))();
      goto LAB_0c8293d2;
    }
    if ((cRam20115750 != '\0') || (iRam20115728 == 0)) goto LAB_0c82950e;
  }
  func_0x0c5963f0(uRam20115738);
  iVar5 = iRam2011571c;
LAB_0c8293ee:
  FUN_0c82704c(iVar5);
  iRam20115734 = 0;
  uRam20115738 = 0;
  uRam2011573c = 0;
  uRam20115740 = 0;
  iRam20115744 = 0;
  iRam20115748 = 0;
  iRam2011571c = 0;
  uRam2011572c = 0;
  puRam2011574c = (undefined4 *)0x0;
  return;
}


