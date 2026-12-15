// FUN_0cab7b18 @ 0xcab7b18  (thumb)

void FUN_0cab7b18(int *param_1,short *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 uVar10;
  char cVar11;
  int iVar12;
  code *pcVar13;
  undefined1 uStack_11b;
  undefined2 uStack_11a;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 auStack_108 [5];
  undefined1 auStack_f4 [32];
  undefined1 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [116];
  
  iVar12 = *param_1;
  uVar2 = FUN_0caab7bc();
  uVar3 = FUN_0caab688(param_1);
  switch(uVar3) {
  case 0:
  case 1:
    if (param_3 != 0x11) {
      if (8 < param_3 - 0x11U) {
        return;
      }
      iVar4 = FUN_0caaf2b4(0x2cd0a840);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0aa04,param_3,0x11);
      }
LAB_0cab7b54:
      uStack_11b = 8;
      FUN_0caaac50(uVar2,param_3,3,&uStack_11b);
      break;
    }
    if (*param_2 == 0xc) {
      FUN_0caab76c(iVar12,60000);
      if ((char)param_2[4] == '\x02') {
        cVar11 = (char)param_2[0xc];
        if (*(char *)(iVar12 + 0xf9) == '\0') {
          if (cVar11 != '\x03') goto LAB_0cab824c;
          cVar11 = '\x04';
        }
        else if (cVar11 != '\x02') goto LAB_0cab824c;
        *(char *)(iVar12 + 0xf8) = cVar11;
        puVar8 = (undefined4 *)FUN_0caab2bc();
        if (puVar8 != (undefined4 *)0x0) {
          uVar3 = *puVar8;
          uStack_114 = 0;
          auStack_108[0] = 0x21;
          func_0x0cbbb510(auStack_a8,0,0x80);
          uStack_118 = CONCAT22(uStack_118._2_2_,0x80);
          iVar4 = FUN_0c1e7640(0x2cbcff78,auStack_a8,&uStack_118);
          if (iVar4 != 0) {
            uVar5 = FUN_0caaf2b4(0x2cd0a840);
            if (1 < uVar5) {
              FUN_0c1e805c(0x2cd0a904);
            }
            uVar1 = func_0x0cbbb1f8(0x2cd0a880);
            uStack_118 = CONCAT22(uStack_118._2_2_,uVar1);
            func_0x0cbbb388(auStack_a8,0x2cd0a880,uVar1);
          }
          FUN_0c1e7218(auStack_f4);
          func_0x0cbbb388(auStack_a8 + (uStack_118 & 0xffff),auStack_f4,6);
          uStack_118 = CONCAT22(uStack_118._2_2_,(short)uStack_118 + 6);
          FUN_0c1e81f8(&uStack_114);
          FUN_0c1e8224(uStack_114,auStack_a8,uStack_118 & 0xffff);
          FUN_0c1e8234(uStack_114,&puStack_d4);
          iVar4 = FUN_0caaf748(&puStack_d4,0x10,uVar3,auStack_108);
          if (iVar4 == 0) {
            uVar5 = FUN_0caaf2b4(0x2cd0a840);
            if (2 < uVar5) {
              FUN_0c1e805c(0x2cd0a944,uVar3);
            }
          }
          else {
            iVar4 = FUN_0caaf2b4(0x2cd0a840);
            if (iVar4 != 0) {
              FUN_0c1e805c(0x2cd0a970);
            }
          }
          func_0x0cbbb0c0(iVar12 + 0x17b,*puVar8);
          iRam2013b080 = FUN_0c1e8138();
          FUN_0c1e79f8(0,iVar12 + 0x38,puVar8[1] + 2);
          uVar5 = FUN_0caaf2b4(0x2cd0a840);
          if (4 < uVar5) {
            iVar12 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd0a9a0,0x2cd09864,iVar12 - iRam2013b080);
          }
          FUN_0caaac50(uVar2,0x12,0x11,puVar8);
          FUN_0caab2fc(puVar8);
          FUN_0caab5e0(param_1,2);
          return;
        }
      }
      else {
LAB_0cab824c:
        iVar4 = FUN_0caaf2b4(0x2cd0a840);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0a894,*(undefined1 *)(iVar12 + 0xf9),(char)param_2[4],(char)param_2[0xc]
                      );
        }
        uStack_11b = 3;
        FUN_0caaac50(uVar2,0x12,3,&uStack_11b);
      }
      break;
    }
    if (*param_2 != 3) {
      return;
    }
    iVar4 = FUN_0caaf2b4(0x2cd0a840);
    if (iVar4 != 0) {
      FUN_0c1e805c(0x2cd0a9d0,(char)param_2[4]);
    }
    cVar11 = (char)param_2[4];
    if (cVar11 != '\n') goto joined_r0x0cab7cbc;
    uVar10 = 6;
    goto LAB_0cab7b6a;
  case 2:
    if (param_3 != 0x12) {
      iVar4 = FUN_0caaf2b4(0x2cd0a840);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0aa04,param_3,0x12);
      }
      goto LAB_0cab7b54;
    }
    if (*param_2 == 0x12) {
      func_0x0cbbb510(auStack_a8,0,0x40);
      puStack_d4 = (undefined1 *)CONCAT31(puStack_d4._1_3_,0x40);
      FUN_0caab76c(iVar12,15000);
      iRam2013b080 = FUN_0c1e8138();
      iVar4 = iVar12 + 0x58;
      FUN_0c1e7a98(0,iVar12 + 0x38,*(int *)(param_2 + 4) + 2,iVar4);
      uVar5 = FUN_0caaf2b4(0x2cd0a840);
      if (4 < uVar5) {
        iVar9 = FUN_0c1e8138();
        FUN_0c1e805c(0x2cd0a9a0,0x2cd09874,iVar9 - iRam2013b080);
      }
      uVar5 = FUN_0caaf2b4(0x2cd0a840);
      if (4 < uVar5) {
        FUN_0c1e8080(0x2cd0987c,iVar4,0x20);
      }
      if (*(char *)(iVar12 + 0xf8) == '\x02') {
        FUN_0c1e804c(auStack_a8,&puStack_d4);
        uVar5 = (uint)puStack_d4 & 0xff;
        if (uVar5 < 0x10) {
          uVar5 = 0x10;
        }
        uVar5 = uVar5 + 0x10 & 0xff;
      }
      else {
        uVar5 = 0x20;
        puStack_d4 = (undefined1 *)((uint)puStack_d4 & 0xffffff00);
      }
      iVar9 = FUN_0c914ed4(uVar5);
      if (iVar9 == 0) {
        iVar4 = FUN_0caaf2b4(0x2cd0a840);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0aa3c);
        }
      }
      else {
        iRam2013b080 = FUN_0c1e8138();
        func_0x0cbbb388(iVar9,*(int *)(param_2 + 6) + 2,0x10);
        func_0x0cbbb388(iVar9 + 0x10,auStack_a8,(uint)puStack_d4 & 0xff);
        FUN_0c1e7ba4(iVar4,0x20,iVar9,((uint)puStack_d4 & 0xff) + 0x10,iVar9);
        uVar5 = FUN_0caaf2b4(0x2cd0a840);
        if (4 < uVar5) {
          iVar6 = FUN_0c1e8138();
          FUN_0c1e805c(0x2cd0a9a0,0x2cd06004,iVar6 - iRam2013b080);
        }
        iVar6 = FUN_0ca4ed90(iVar9,*(int *)(param_2 + 8) + 2,0x20);
        if (iVar6 == 0) {
          func_0x0cbbb388(iVar12 + 0x18,*(int *)(param_2 + 6) + 2,0x10);
          iRam2013b080 = FUN_0c1e8138();
          iVar6 = iVar12 + 0x28;
          FUN_0c1e7860(iVar6,0x10);
          func_0x0cbbb388(iVar9,iVar6,0x10);
          func_0x0cbbb388(iVar9 + 0x10,auStack_a8,(uint)puStack_d4 & 0xff);
          FUN_0c1e7ba4(iVar4,0x20,iVar9,((uint)puStack_d4 & 0xff) + 0x10,iVar9);
          uVar5 = FUN_0caaf2b4(0x2cd0a840);
          if (4 < uVar5) {
            iVar4 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd0a9a0,0x2cd06004,iVar4 - iRam2013b080);
          }
          piVar7 = (int *)FUN_0caab324();
          if (piVar7 != (int *)0x0) {
            func_0x0cbbb388(*piVar7 + 2,iVar6,0x10);
            func_0x0cbbb388(piVar7[1] + 2,iVar9,0x20);
            FUN_0c914ef4(iVar9);
            FUN_0caaac50(uVar2,0x13,0x13,piVar7);
            FUN_0caab364(piVar7);
            FUN_0caab5e0(param_1,3);
            return;
          }
          FUN_0c914ef4(iVar9);
        }
        else {
          iVar4 = FUN_0caaf2b4(0x2cd0a840);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd0aa70);
          }
          uStack_11b = 7;
          FUN_0caaac50(uVar2,0x13,3,&uStack_11b);
          FUN_0c914ef4(iVar9);
        }
      }
    }
    else {
      if (*param_2 != 3) {
        return;
      }
      iVar4 = FUN_0caaf2b4(0x2cd0a840);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a9d0,(char)param_2[4]);
      }
      cVar11 = (char)param_2[4];
joined_r0x0cab7cbc:
      if (cVar11 == '\x06') {
        uVar10 = 1;
        goto LAB_0cab7b6a;
      }
    }
    break;
  case 3:
    if (param_3 != 0x13) {
      iVar4 = FUN_0caaf2b4(0x2cd0a840);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0aa04,param_3,0x13);
      }
      goto LAB_0cab7b54;
    }
    if (*param_2 == 0x14) {
      puStack_d4 = puRam2ce46d4c;
      uStack_d0 = uRam2ce46d50;
      uStack_cc = uRam2ce46d54;
      puStack_c8 = puRam2ce46d58;
      uStack_c4 = uRam2ce46d5c;
      uStack_c0 = uRam2ce46d60;
      uStack_bc = uRam2ce46d64;
      uStack_b8 = uRam2ce46d68;
      uStack_b4 = uRam2ce46d6c;
      uStack_b0 = uRam2ce46d70;
      uStack_ac = uRam2ce46d74;
      func_0x0cbbb510(auStack_a8,0,0x80);
      uStack_11a = 0x80;
      FUN_0caab76c(iVar12,15000);
      if ((char)param_2[4] == '\0') {
        iVar4 = FUN_0caaf2b4(0x2cd0a840);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0aaa4);
        }
      }
      else {
        iRam2013b080 = FUN_0c1e8138();
        func_0x0cbbb388(auStack_a8,iVar12 + 0x28,0x10);
        func_0x0cbbb388(auStack_98,iVar12 + 0x18,0x10);
        uVar1 = func_0x0cbbb1f8(0x2cd09894);
        FUN_0c1e7b60(iVar12 + 0x58,0x20,auStack_a8,0x20,0x2cd09894,uVar1,iVar12 + 0x78,0x40);
        uVar5 = FUN_0caaf2b4(0x2cd0a840);
        if (4 < uVar5) {
          iVar4 = FUN_0c1e8138();
          FUN_0c1e805c(0x2cd0a9a0,0x2cc13fbc,iVar4 - iRam2013b080);
        }
        uVar5 = FUN_0caaf2b4(0x2cd0a840);
        if (4 < uVar5) {
          FUN_0c1e8080(0x2cd0a500,iVar12 + 0x78,0x10);
        }
        uVar5 = FUN_0caaf2b4(0x2cd0a840);
        if (4 < uVar5) {
          FUN_0c1e8080(0x2cd0a520,iVar12 + 0x88,0x10);
        }
        uVar5 = FUN_0caaf2b4(0x2cd0a840);
        if (4 < uVar5) {
          FUN_0c1e8080(0x2cd098c4,iVar12 + 0xa0,0x10);
        }
        uVar5 = FUN_0caaf2b4(0x2cd0a840);
        if (4 < uVar5) {
          FUN_0c1e805c(0x2cd0aadc,*(undefined4 *)(iVar12 + 0x98));
        }
        uVar5 = FUN_0caaf2b4(0x2cd0a840);
        if (4 < uVar5) {
          FUN_0c1e805c(0x2cd0ab18,*(undefined4 *)(iVar12 + 0x9c));
        }
        iRam2013b080 = FUN_0c1e8138();
        func_0x0cbbb510(auStack_a8,0,0x80);
        iVar4 = FUN_0c1e7640(0x2cbcff78,auStack_a8,&uStack_11a);
        puStack_d4 = (undefined1 *)0x2cd0a880;
        if (iVar4 == 0) {
          puStack_d4 = auStack_a8;
        }
        iVar4 = FUN_0c1e722c(auStack_f4,0x1f);
        if (iVar4 != 0) {
          func_0x0cbbb0c0(auStack_f4,0x2cc55624);
        }
        uStack_d0 = CONCAT22(uStack_d0._2_2_,2);
        uStack_c4 = uStack_c4 & 0xffffff00;
        uStack_bc = uStack_bc & 0xffffff00;
        uStack_118 = 0;
        puStack_c8 = auStack_f4;
        iVar4 = FUN_0caaa664(&uStack_118,0x2ce394d4,&puStack_d4);
        if (iVar4 != 0) {
          piVar7 = (int *)FUN_0caab38c();
          if (piVar7 == (int *)0x0) {
            iVar4 = FUN_0caaf2b4(0x2cd0a840);
            if (iVar4 != 0) {
              FUN_0c1e805c(0x2cd0ab90);
            }
          }
          else {
            FUN_0caa9eb8(auStack_108,*piVar7 + 2,uStack_118);
            FUN_0caaa5ec(auStack_108,0x2ce394d4,&puStack_d4);
            iRam2013b080 = FUN_0c1e8138();
            uStack_114 = uRam2cd09ea8;
            uStack_110 = uRam2cd09eac;
            uStack_10c = uRam2cd09eb0;
            iVar4 = *piVar7 + 2;
            iVar4 = FUN_0c1e7bec(iVar12 + 0x88,&uStack_114,0xc,0x2cd09cc4,9,iVar4,uStack_118,iVar4,
                                 uStack_118 + iVar4,4);
            *(short *)*piVar7 = (short)uStack_118 + 4;
            uVar5 = FUN_0caaf2b4(0x2cd0a840);
            if (4 < uVar5) {
              iVar9 = FUN_0c1e8138();
              FUN_0c1e805c(0x2cd0a9a0,0x2cd0abc8,iVar9 - iRam2013b080);
            }
            if (iVar4 == 0) {
              FUN_0caaac50(uVar2,0x19,0x1d,piVar7);
              FUN_0caab3b8(piVar7);
              FUN_0caab5e0(param_1,4);
              return;
            }
            iVar9 = FUN_0caaf2b4(0x2cd0a840);
            if (iVar9 != 0) {
              FUN_0c1e805c(0x2cd0abd8,iVar4);
            }
            uStack_11b = 3;
            FUN_0caaac50(uVar2,0x19,3,&uStack_11b);
          }
          break;
        }
        iVar4 = FUN_0caaf2b4(0x2cd0a840);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0ab54);
        }
      }
      uStack_11b = 100;
      FUN_0caaac50(uVar2,0x19,3,&uStack_11b);
    }
    else {
      if (*param_2 != 3) {
        return;
      }
      iVar4 = FUN_0caaf2b4(0x2cd0a840);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a9d0,(char)param_2[4]);
      }
    }
    break;
  case 4:
    if (param_3 != 0x19) {
      iVar4 = FUN_0caaf2b4(0x2cd0a840);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0aa04,param_3,0x19);
      }
      goto LAB_0cab7b54;
    }
    if (*param_2 != 3) {
      return;
    }
    if ((char)param_2[4] == '\0') {
      iVar4 = FUN_0cab9258(param_1 + 2,iVar12 + 0x19c,*(undefined1 *)(iVar12 + 0x1bb),
                           *(undefined4 *)(iVar12 + 0x1bc),*(undefined2 *)(iVar12 + 0x1c0),
                           iVar12 + 0x17b,iVar12 + 0xa0);
      if (iVar4 == 0) {
        func_0x0cbbb388(iVar12 + 0xb8,iVar12 + 0x78,0x10);
        func_0x0cbbb388(iVar12 + 200,iVar12 + 0x88);
        *(undefined4 *)(iVar12 + 0xdc) = *(undefined4 *)(iVar12 + 0x9c);
        *(undefined4 *)(iVar12 + 0xd8) = *(undefined4 *)(iVar12 + 0x98);
        FUN_0caaef08(param_1 + 0x1f,iVar12 + 0xb8);
        FUN_0caab740(param_1,1);
        iVar12 = *param_1;
        pcVar13 = *(code **)(iVar12 + 0x218);
        if (pcVar13 != (code *)0x0) {
          *(undefined1 *)(iVar12 + 0x1c4) = 3;
          uVar2 = FUN_0caab7bc(param_1);
          (*pcVar13)(uVar2,iVar12 + 0x1c4);
        }
        FUN_0caab6bc(param_1);
        FUN_0caab584(param_1,0);
        uVar5 = FUN_0caaf2b4(0x2cd0a840);
        if (uVar5 < 3) {
          return;
        }
        FUN_0ca4ef74(6,0x2cd0ac4c);
        return;
      }
      uVar5 = FUN_0caaf2b4(0x2cd0a840);
      if (2 < uVar5) {
        FUN_0c1e805c(0x2cd0ac78);
      }
    }
    else {
      iVar4 = FUN_0caaf2b4(0x2cd0a840);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0ac18);
      }
    }
    break;
  default:
    goto LAB_0cab7b8e;
  }
  uVar10 = 8;
LAB_0cab7b6a:
  *(undefined1 *)(iVar12 + 0x1c8) = uVar10;
  iVar12 = *param_1;
  pcVar13 = *(code **)(iVar12 + 0x218);
  if (pcVar13 != (code *)0x0) {
    *(undefined1 *)(iVar12 + 0x1c4) = 4;
    uVar2 = FUN_0caab7bc(param_1);
    (*pcVar13)(uVar2,iVar12 + 0x1c4);
  }
  FUN_0caab6bc(param_1);
LAB_0cab7b8e:
  return;
}


