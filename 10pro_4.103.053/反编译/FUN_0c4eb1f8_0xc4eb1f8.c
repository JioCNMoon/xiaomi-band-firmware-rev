// FUN_0c4eb1f8 @ 0xc4eb1f8  (thumb)

undefined8
FUN_0c4eb1f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int iStack_2c;
  
  if (param_5 < 1) {
    FUN_0ca4ef40(3,0,0x2cc22424,0x2cc22414,0x40,param_5);
    return 0x300000000;
  }
  uVar4 = FUN_0c4c1968(param_1,param_2,*param_6,param_6[1]);
  piVar5 = (int *)func_0x0c5975d8();
  if (piVar5 < (int *)0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar5 << 1));
    iVar9 = (int)&uStack_40 + 1;
    if (piVar5 != (int *)0x0) goto LAB_0c4eb41e;
  }
  else {
    iVar9 = FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
    uStack_40 = (uint)(piVar5 + 4) & 0xfffffff0 | 1;
    piStack_3c = piVar5;
    iStack_38 = iVar9;
LAB_0c4eb41e:
    iVar9 = func_0x0c595c58(iVar9,uVar4,piVar5);
  }
  *(undefined1 *)(iVar9 + (int)piVar5) = 0;
  puVar6 = (undefined4 *)FUN_0c9c1e5c(0x10);
  *(undefined1 *)(puVar6 + 3) = 0;
  uVar3 = uRam2cc2245c;
  uVar2 = uRam2cc22458;
  uStack_4c = uStack_40 & 1;
  iVar9 = iStack_38;
  piVar5 = piStack_3c;
  if ((uStack_40 & 1) == 0) {
    iVar9 = (int)&uStack_40 + 1;
    piVar5 = (int *)(uStack_40 >> 1 & 0x7f);
  }
  puVar6[2] = uRam2cc22460;
  *puVar6 = uVar2;
  puVar6[1] = uVar3;
  if (0xb < (int)piVar5) {
    iVar8 = iVar9;
    piVar10 = piVar5;
    while (iVar8 = func_0x0c596668(iVar8,0x40,(int)piVar10 - 0xb), iVar8 != 0) {
      iVar7 = FUN_0ca4ed90(iVar8,puVar6,0xc);
      if (iVar7 == 0) {
        if ((iVar9 + (int)piVar5 != iVar8) && (iVar8 - iVar9 != -1)) {
          piVar10 = (int *)((iVar8 - iVar9) + 0xc);
          if ((piVar5 < piVar10) ||
             (piVar5 = (int *)((int)piVar5 - (int)piVar10), (int *)0xffffffef < piVar5)) {
            uVar12 = FUN_0ca47fd4();
            return uVar12;
          }
          if (piVar5 < (int *)0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)piVar5 * '\x02');
            iVar8 = (int)&uStack_34 + 1;
            if (piVar5 != (int *)0x0) goto LAB_0c4eb5b6;
          }
          else {
            iVar8 = FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
            uStack_34 = (uint)(piVar5 + 4) & 0xfffffff0 | 1;
            uStack_4c = uStack_40 & 1;
            piStack_30 = piVar5;
            iStack_2c = iVar8;
LAB_0c4eb5b6:
            iVar8 = func_0x0c595c58(iVar8,iVar9 + (int)piVar10,piVar5);
          }
          *(undefined1 *)(iVar8 + (int)piVar5) = 0;
          if (uStack_4c != 0) {
            FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
          }
          iStack_38 = iStack_2c;
          piStack_3c = piStack_30;
          uStack_40 = uStack_34;
        }
        break;
      }
      iVar8 = iVar8 + 1;
      piVar10 = (int *)((iVar9 + (int)piVar5) - iVar8);
      if ((int)piVar10 < 0xc) break;
    }
  }
  FUN_0c9c1eac(puVar6,0x10);
  if ((int)(uStack_40 << 0x1f) < 0) {
    iVar9 = iStack_38;
    if (piStack_3c == (int *)0x0) goto LAB_0c4eb5ca;
  }
  else {
    if ((byte)uStack_40 >> 1 == 0) {
LAB_0c4eb5ca:
      FUN_0ca4ef40(3,0,0x2cc22468,0x2cc22414,0x49,uVar4);
      FUN_0c4c19e0(param_1,uVar4);
      uVar12 = 0x300000000;
      goto LAB_0c4eb3e6;
    }
    iVar9 = (int)&uStack_40 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc224a4,0x2cc22414,0x4d,uVar4,iVar9);
  FUN_0c4c19e0(param_1,uVar4);
  piVar5 = (int *)FUN_0c4c0eac(param_1);
  if (*(code **)(*piVar5 + 0x18) == (code *)0xc4eb1d1) {
    uStack_34 = piVar5[0x39];
    piStack_30 = (int *)piVar5[0x3a];
    if (piStack_30 != (int *)0x0) {
      piVar10 = piStack_30 + 1;
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
  }
  else {
    (**(code **)(*piVar5 + 0x18))(&uStack_34,piVar5);
  }
  iVar9 = FUN_0c4ea438(uStack_34,&uStack_40);
  piVar10 = piStack_30;
  if ((piStack_30 != (int *)0x0) && (iVar8 = piStack_30[1], piStack_30[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)(*piStack_30 + 8))(piStack_30);
    FUN_0c9c1c5c(piVar10);
  }
  if (iVar9 == 0) {
    iVar9 = iStack_38;
    if ((uStack_40 & 1) == 0) {
      iVar9 = (int)&uStack_40 + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc224f4,0x2cc22414,0x54,iVar9);
  }
  else {
    piVar10 = piStack_3c;
    if ((uStack_40 & 1) == 0) {
      piVar10 = (int *)(uStack_40 >> 1 & 0x7f);
    }
    if ((piVar10 == (int *)0x14) &&
       (iVar9 = FUN_0c9c2e88(&uStack_40,0,0xffffffff,0x2cc224dc,0x14), iVar9 == 0)) {
      if ((int)((uint)*(byte *)(piVar5 + 0xf) << 0x1f) < 0) {
        iVar9 = piVar5[0x11];
        if (iVar9 != 0) goto LAB_0c4eb50e;
        if (-1 < (int)(uStack_40 << 0x1f)) {
          iVar9 = 0x2cc9bdb4;
          goto LAB_0c4eb6f2;
        }
        iVar9 = 0x2cc9bdb4;
        iVar8 = iStack_38;
      }
      else {
        iVar9 = (int)piVar5 + 0x3d;
LAB_0c4eb50e:
        piVar10 = (int *)func_0x0c5975d8(iVar9);
        if (piVar10 < (int *)0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)piVar10 << 1));
          iVar8 = (int)&uStack_34 + 1;
          if (piVar10 != (int *)0x0) goto LAB_0c4eb6da;
        }
        else {
          iVar8 = FUN_0c9c1e5c((uint)(piVar10 + 4) & 0xfffffff0);
          uStack_34 = (uint)(piVar10 + 4) & 0xfffffff0 | 1;
          piStack_30 = piVar10;
          iStack_2c = iVar8;
LAB_0c4eb6da:
          iVar8 = func_0x0c595c58(iVar8,iVar9,piVar10);
        }
        *(undefined1 *)(iVar8 + (int)piVar10) = 0;
        if ((int)(uStack_34 << 0x1f) < 0) {
          if (piStack_30 == (int *)0x24) {
LAB_0c4eb53e:
            iVar8 = FUN_0c9c2e88(&uStack_34,0,0xffffffff,0x2cc22540,0x24);
            if ((int)(uStack_34 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
            }
            if (iVar8 == 0) goto LAB_0c4eb342;
          }
          else {
            FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
          }
        }
        else if ((byte)uStack_34 >> 1 == 0x24) goto LAB_0c4eb53e;
        iVar8 = iStack_38;
        if (-1 < (int)(uStack_40 << 0x1f)) {
LAB_0c4eb6f2:
          iVar8 = (int)&uStack_40 + 1;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc22568,0x2cc22414,0x60,iVar8,iVar9);
    }
    else {
LAB_0c4eb342:
      uVar4 = *(undefined4 *)(piVar5[0x1c] + 0x78);
      iVar9 = FUN_0c3a12f8(uVar4);
      if (iVar9 != 0) {
        iVar8 = iStack_38;
        if (-1 < (int)(uStack_40 << 0x1f)) {
          iVar8 = (int)&uStack_40 + 1;
        }
        FUN_0c3a14c4(&uStack_48,uVar4,iVar8);
        uVar3 = uStack_44;
        uVar2 = uStack_48;
        uVar11 = FUN_0c3b6bbc(iVar9,extraout_r1,uStack_48,uStack_44);
        iVar8 = FUN_0c4c0ef4();
        if (iVar8 == 0) {
          iVar8 = iStack_38;
          if (-1 < (int)((uStack_40 & 0xff) << 0x1f)) {
            iVar8 = (int)&uStack_40 + 1;
          }
          FUN_0ca4ef40(6,0,0x2cc225a4,0x2cc22414,0x71,iVar8);
          FUN_0c3b6bac(&uStack_48,iVar9,0,3);
          FUN_0c3a1528(&uStack_48,uVar4,uVar2,uVar3,uStack_48,uStack_44);
          uVar12 = FUN_0c3b6bbc(iVar9,extraout_r1_00,uStack_48,uStack_44);
          uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
          FUN_0c4c1044(param_1,uVar4,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
          iVar9 = FUN_0c4c0ef4((int)uVar12,uVar4);
          if (iVar9 == 0) goto LAB_0c4eb3e6;
          uVar4 = 0x7a;
          iVar9 = iStack_38;
          if (-1 < (int)(uStack_40 << 0x1f)) {
            iVar9 = (int)&uStack_40 + 1;
          }
        }
        else {
          iVar9 = iStack_38;
          if (-1 < (int)((uStack_40 & 0xff) << 0x1f)) {
            iVar9 = (int)&uStack_40 + 1;
          }
          FUN_0ca4ef40(6,0,0x2cc22604,0x2cc22414,0x80,iVar9);
          uVar12 = FUN_0c53162c(piVar5[0x3e],param_1);
          iVar9 = FUN_0c4c0ef4();
          if (iVar9 == 0) goto LAB_0c4eb3e6;
          uVar4 = 0x84;
          iVar9 = iStack_38;
          if (-1 < (int)(uStack_40 << 0x1f)) {
            iVar9 = (int)&uStack_40 + 1;
          }
        }
        FUN_0ca4ef40(3,0,0x2cc225d8,0x2cc22414,uVar4,iVar9);
        goto LAB_0c4eb3e6;
      }
    }
  }
  uVar12 = 0x300000000;
LAB_0c4eb3e6:
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return uVar12;
  }
  FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
  return uVar12;
}


