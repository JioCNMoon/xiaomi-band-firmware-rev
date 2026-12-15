// FUN_0c74b520 @ 0xc74b520  (thumb)

void FUN_0c74b520(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 auStack_a0 [7];
  undefined1 uStack_81;
  uint auStack_80 [7];
  undefined1 uStack_61;
  undefined1 auStack_60 [68];
  
  if (puRam2010d23c == (undefined4 *)0x0) {
    uVar2 = 0x2cc52434;
LAB_0c74b786:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9fe4,0x2cc8780c,uVar2);
    return;
  }
  if (puRam2010d23c[5] == 0) {
    uVar2 = 0x2cc6581c;
    goto LAB_0c74b786;
  }
  uVar6 = *puRam2010d23c;
  uVar2 = FUN_0ca41974(0x2cc52d84);
  puVar5 = puRam2010d23c;
  uVar2 = FUN_0c89e6e4(uVar6,uVar2,1,0,0);
  puVar1 = puRam2010d23c;
  puVar5[1] = uVar2;
  FUN_0c5f9860(puVar1[1],0xffffff);
  FUN_0c89e70c(*puRam2010d23c,1);
  func_0x0c596e18(auStack_60,0,0x40);
  if (puRam2010d23c == (undefined4 *)0x0) {
    uVar2 = 0x2cc52434;
  }
  else {
    if (puRam2010d23c[5] != 0) {
      if (puRam2010d23c[7] == 0) {
LAB_0c74b780:
        uVar2 = 0x2cc855ec;
      }
      else {
        (**(code **)(puRam2010d23c[5] + 0x48))();
        iVar3 = func_0x0c596428(*(undefined4 *)puRam2010d23c[7]);
        if (iVar3 == 0) goto LAB_0c74b780;
        if ((((iVar3 == 1) && (puRam2010d23c != (undefined4 *)0x0)) && (puRam2010d23c[5] != 0)) &&
           (puRam2010d23c[10] != 0)) {
          (**(code **)(puRam2010d23c[5] + 0x48))();
          iVar3 = func_0x0c596428(*(undefined4 *)puRam2010d23c[10]);
          puVar5 = puRam2010d23c;
          if (iVar3 == 0) goto LAB_0c74b5b0;
          if (puRam2010d23c == (undefined4 *)0x0) {
            func_0x0c596e18(auStack_a0,0,0x20);
            func_0x0c596e18(auStack_80,0,0x20);
LAB_0c74b92e:
            auStack_80[0] = auStack_80[0] & 0xffffff00;
LAB_0c74b900:
            FUN_0ca46938(auStack_60,0x40,0x2cc051ec,auStack_a0,auStack_80);
            goto LAB_0c74b5c4;
          }
          if ((puRam2010d23c[5] == 0) || (puRam2010d23c[9] == 0)) {
            func_0x0c596e18(auStack_a0,0,0x20);
            func_0x0c596e18(auStack_80,0,0x20);
LAB_0c74b896:
            if (puVar5[5] == 0) {
              auStack_80[0] = (uint)auStack_80[0]._1_3_ << 8;
            }
            else {
              if (puVar5[6] == 0) {
                auStack_80[0] = (uint)auStack_80[0]._1_3_ << 8;
                iVar3 = puVar5[5];
              }
              else {
                (**(code **)(puVar5[5] + 0x48))();
                iVar3 = func_0x0c595db0(*(undefined4 *)puRam2010d23c[6]);
                if (iVar3 != 0) {
                  FUN_0ca4ee20(auStack_a0,iVar3,0x1f);
                  uStack_81 = 0;
                  func_0x0c5975d8(auStack_a0);
                }
                auStack_80[0] = auStack_80[0] & 0xffffff00;
                if ((puRam2010d23c == (undefined4 *)0x0) ||
                   (iVar3 = puRam2010d23c[5], puVar5 = puRam2010d23c, iVar3 == 0))
                goto LAB_0c74b900;
              }
              if (puVar5[8] != 0) {
                (**(code **)(iVar3 + 0x48))();
                iVar3 = func_0x0c595db0(*(undefined4 *)puRam2010d23c[8]);
                if (iVar3 != 0) {
                  FUN_0ca4ee20(auStack_80,iVar3,0x1f);
                  uStack_61 = 0;
                  func_0x0c5975d8(auStack_80);
                }
              }
            }
            goto LAB_0c74b900;
          }
          (**(code **)(puRam2010d23c[5] + 0x48))();
          uVar4 = func_0x0c596428(*(undefined4 *)puRam2010d23c[9]);
          puVar5 = puRam2010d23c;
          if (uVar4 < 0xf0) {
            if (uVar4 < 0x3c) {
              func_0x0c596e18(auStack_a0,0,0x20);
              func_0x0c596e18(auStack_80,0,0x20);
              if (puVar5 == (undefined4 *)0x0) goto LAB_0c74b92e;
              goto LAB_0c74b896;
            }
            uVar2 = 0x2cc8561c;
          }
          else {
            uVar2 = 0x2cc85604;
          }
        }
        else {
LAB_0c74b5b0:
          uVar2 = 0x2cc85728;
        }
      }
      uVar2 = FUN_0ca41974(uVar2);
      FUN_0ca46938(auStack_60,0x40,0x2cbe8de4,uVar2);
      goto LAB_0c74b5c4;
    }
    uVar2 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9fb0,0x2cc8780c,uVar2);
LAB_0c74b5c4:
  puVar5 = puRam2010d23c;
  uVar2 = FUN_0c5f6ed4(*puRam2010d23c);
  puVar1 = puRam2010d23c;
  puVar5[2] = uVar2;
  uVar6 = puVar1[2];
  uVar2 = FUN_0ca41974(0x2cc52d84);
  FUN_0c5f6f20(uVar6,0,uVar2,auStack_60,0,0,0);
  func_0x0c596ac8(puRam2010d23c[2],puRam2010d23c[1],0xe,0,0x14);
  func_0x0c595e50(puRam2010d23c[2],0xc74b4c1,7,0);
  uVar2 = func_0x0c597170(*puRam2010d23c);
  FUN_0c909364(uVar2,0x20119ea8,0xff,0);
  func_0x0c596248(uVar2,0x150,0x200007d1);
  auStack_a0[0] = CONCAT13(auStack_a0[0]._3_1_,0x660000);
  auStack_a0[0] = CONCAT22(auStack_a0[0]._2_2_,0x6666);
  func_0x0c5966a0(uVar2,auStack_a0[0],0);
  func_0x0c5975c0(uVar2,0x14,0);
  func_0x0c595bc8(uVar2,0x14,0);
  uVar6 = FUN_0ca41974(0x2cc8781c);
  func_0x0c595c20(uVar2,uVar6);
  func_0x0c596ac8(uVar2,puRam2010d23c[2],0xe,0,8);
  if (puRam2010d23c == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else if (puRam2010d23c[5] == 0) {
    iVar3 = 0;
  }
  else if (puRam2010d23c[0xb] == 0) {
    iVar3 = 0;
  }
  else {
    (**(code **)(puRam2010d23c[5] + 0x48))();
    iVar3 = func_0x0c596428(*(undefined4 *)puRam2010d23c[0xb]);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  puVar5 = puRam2010d23c;
  uVar6 = FUN_0c5f6ed4(*puRam2010d23c);
  puVar1 = puRam2010d23c;
  puVar5[3] = uVar6;
  uVar7 = puVar1[3];
  uVar6 = FUN_0ca41974(0x2cc8783c);
  FUN_0c5f6f20(uVar7,0,uVar6,0,0,iVar3,1);
  func_0x0c596ac8(puRam2010d23c[3],uVar2,0xe,0,0x14);
  uVar2 = FUN_0c5f7a38(puRam2010d23c[3]);
  func_0x0c595e50(uVar2,&UNK_0c74b44d,7,0);
  uVar2 = func_0x0c597170(*puRam2010d23c);
  FUN_0c909364(uVar2,0x20119ea8,0xff,0);
  func_0x0c596248(uVar2,0x150,0x200007d1);
  auStack_80[0] = CONCAT13(auStack_80[0]._3_1_,0x660000);
  auStack_80[0] = CONCAT22(auStack_80[0]._2_2_,0x6666);
  func_0x0c5966a0(uVar2,auStack_80[0],0);
  func_0x0c5975c0(uVar2,0x14,0);
  func_0x0c595bc8(uVar2,0x14,0);
  uVar6 = FUN_0ca41974(0x2cc87850);
  func_0x0c595c20(uVar2,uVar6);
  func_0x0c596ac8(uVar2,puRam2010d23c[3],0xe,0,8);
  func_0x0c595d88(uVar2,0x72,0);
  return;
}


