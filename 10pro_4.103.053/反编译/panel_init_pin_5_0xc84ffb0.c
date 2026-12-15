// panel_init_pin_5 @ 0xc84ffb0  (thumb)

void panel_init_pin_5(undefined4 param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  float fVar13;
  float fVar14;
  undefined8 uStack_28;
  
  if ((param_2 == 0) || (puRam20116564 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310,0x2cdefe64);
    return;
  }
  iVar10 = *(int *)(param_2 + 0x18);
  if (iVar10 == 0) {
    return;
  }
  FUN_0c84da60(iVar10);
  if ((*(int *)(iVar10 + 0x14) == 0) || (*(short *)(iVar10 + 0x410) != 0x210)) {
    func_0x0c5964a8(param_2,0xc84fbc5);
    func_0x0c5964a8(param_2,0xc84da0d);
    func_0x0c595e50(param_2,0xc84da0d,7,0);
    func_0x0c5963e8(*puRam20116564,0x2ccb6570);
    func_0x0c5963e8(puRam20116564[1],0x2ccbc724);
    uVar8 = puRam20116564[2];
    uVar3 = FUN_0ca41974(0x2ccbc6c8);
    func_0x0c595c20(uVar8,uVar3);
    func_0x0c595c20(puRam20116564[3],0x2cbd9654);
    func_0x0c5963e8(puRam20116564[4],0x2ccbc754);
    func_0x0c596cf0(puRam20116564[5],1);
    func_0x0c596cf0(puRam20116564[6],1);
    func_0x0c595c20(puRam20116564[7],0x2ccbb6a0);
    func_0x0c595c20(puRam20116564[8],0x2ccbb6a0);
    goto LAB_0c85005e;
  }
  func_0x0c5964a8(param_2,0xc84fbc5);
  func_0x0c5964a8(param_2,0xc84da0d);
  func_0x0c595e50(param_2,0xc84fbc5,7,0);
  if (*(undefined4 **)(iVar10 + 0x378) == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbc7ac,0x2ccbb310,0x2cdefe64);
    return;
  }
  func_0x0c5963e8(*puRam20116564,**(undefined4 **)(iVar10 + 0x378));
  func_0x0c595c20(puRam20116564[2],*(undefined4 *)(*(int *)(iVar10 + 0x378) + 8));
  func_0x0c595c20(puRam20116564[3],*(undefined4 *)(*(int *)(iVar10 + 0x378) + 4));
  func_0x0c5963e8(puRam20116564[4],0x2ccbc754);
  func_0x0c5964b8(puRam20116564[5],1);
  func_0x0c5964b8(puRam20116564[6],1);
  func_0x0c5963e8(puRam20116564[6],*(undefined4 *)(*(int *)(iVar10 + 0x378) + 0xc));
  if (puRam20116564 != (undefined4 *)0x0) {
    uStack_28 = FUN_0ca4fa14(0);
    iVar11 = FUN_0ca52f6c(&uStack_28);
    if (iVar11 == 0) {
      FUN_0ca4ef40(3,0,0x2cc94794,0x2ccbb310,0x2cdefe40);
    }
    else {
      uVar7 = (uint)*(byte *)(iVar10 + 0x2b) + (uint)*(byte *)(iVar10 + 0x2a) * 0x3c;
      uVar6 = (uint)*(byte *)(iVar10 + 0x2d) + (uint)*(byte *)(iVar10 + 0x2c) * 0x3c;
      uVar9 = *(int *)(iVar11 + 4) + *(int *)(iVar11 + 8) * 0x3c & 0xffff;
      if (uVar7 < uVar6) {
        iVar11 = (int)(((float)(longlong)(int)(uVar9 - uVar7) * 170.0) /
                       (float)(longlong)(int)(uVar6 - uVar7) + 59.0);
        if ((iVar11 == 0x3b) || (iVar11 == 0xe5)) {
          iVar5 = 0x13f;
        }
        else if (iVar11 - 0x3cU < 6) {
          iVar5 = 0x132;
          iVar11 = 0x42;
        }
        else {
          fVar14 = (float)(longlong)iVar11;
          fVar13 = 66.0;
          if (fVar14 < 66.0 == NAN(fVar14)) {
            if ((int)((uint)(fVar14 < 74.0) << 0x1f) < 0) {
              iVar5 = 1;
            }
            else if ((int)((uint)(fVar14 < 82.0) << 0x1f) < 0) {
              iVar5 = 2;
              fVar13 = 74.0;
            }
            else if ((int)((uint)(fVar14 < 92.0) << 0x1f) < 0) {
              iVar5 = 3;
              fVar13 = 82.0;
            }
            else if ((int)((uint)(fVar14 < 104.0) << 0x1f) < 0) {
              iVar5 = 4;
              fVar13 = 92.0;
            }
            else if ((int)((uint)(fVar14 < 115.0) << 0x1f) < 0) {
              iVar5 = 5;
              fVar13 = 104.0;
            }
            else if ((int)((uint)(fVar14 < 129.0) << 0x1f) < 0) {
              iVar5 = 6;
              fVar13 = 115.0;
            }
            else if ((int)((uint)(fVar14 < 144.0) << 0x1f) < 0) {
              iVar5 = 7;
              fVar13 = 129.0;
            }
            else if ((int)((uint)(fVar14 < 159.0) << 0x1f) < 0) {
              iVar5 = 8;
              fVar13 = 144.0;
            }
            else if ((int)((uint)(fVar14 < 173.0) << 0x1f) < 0) {
              iVar5 = 9;
              fVar13 = 159.0;
            }
            else if ((int)((uint)(fVar14 < 184.0) << 0x1f) < 0) {
              iVar5 = 10;
              fVar13 = 173.0;
            }
            else if ((int)((uint)(fVar14 < 196.0) << 0x1f) < 0) {
              iVar5 = 0xb;
              fVar13 = 184.0;
            }
            else if ((int)((uint)(fVar14 < 206.0) << 0x1f) < 0) {
              iVar5 = 0xc;
              fVar13 = 196.0;
            }
            else if ((int)((uint)(fVar14 < 214.0) << 0x1f) < 0) {
              iVar5 = 0xd;
              fVar13 = 206.0;
            }
            else if ((int)((uint)(fVar14 < 222.0) << 0x1f) < 0) {
              iVar5 = 0xe;
              fVar13 = 214.0;
            }
            else {
              if (-1 < (int)((uint)(fVar14 < 229.0) << 0x1f)) goto LAB_0c8502fa;
              iVar5 = 0xf;
              fVar13 = 222.0;
            }
            iVar11 = (int)fVar13;
            iVar5 = (int)*(float *)(iVar5 * 8 + 0x2cdefed8);
          }
          else {
LAB_0c8502fa:
            iVar5 = 0;
          }
        }
      }
      else {
        iVar5 = 0x13f;
        iVar11 = 0x3b;
      }
      uVar3 = puRam20116564[4];
      if (uVar9 < uVar7) {
        func_0x0c5963e8(uVar3,0x2ccbc7c8);
        func_0x0c5963e8(puRam20116564[1],0x2ccbc7f4);
        func_0x0c596cf0(puRam20116564[5],1);
        func_0x0c595e38(puRam20116564[6],0x2a,0x157);
      }
      else if (uVar6 < uVar9) {
        func_0x0c5963e8(uVar3,0x2ccbc7c8);
        func_0x0c5963e8(puRam20116564[1],0x2ccbc7f4);
        func_0x0c596cf0(puRam20116564[5],1);
        func_0x0c595e38(puRam20116564[6],0xf6,0x157);
      }
      else {
        func_0x0c5963e8(uVar3,0x2ccbc754);
        func_0x0c5963e8(puRam20116564[1],0x2ccbc724);
        func_0x0c5964b8(puRam20116564[5],1);
        func_0x0c597290(puRam20116564[5],1,iVar11 + -0x5b,iVar5 + -0x69);
        func_0x0c595e38(puRam20116564[6],iVar11,iVar5);
      }
    }
  }
  func_0x0c5973b8(puRam20116564[7],0x2cc651a8,*(undefined1 *)(iVar10 + 0x2a),
                  *(undefined1 *)(iVar10 + 0x2b));
  func_0x0c5973b8(puRam20116564[8],0x2cc651a8,*(undefined1 *)(iVar10 + 0x2c),
                  *(undefined1 *)(iVar10 + 0x2d));
LAB_0c85005e:
  func_0x0c5974f0(puRam20116564[3]);
  func_0x0c596fa0(puRam20116564[3]);
  func_0x0c597290(puRam20116564[3],2,0);
  iVar10 = *(int *)(iVar10 + 0x42c);
  if (iVar10 == 0) {
    return;
  }
  if (iVar10 == 0) {
    uStack_28._0_4_ = 0x2cdfbd14;
    FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4);
    return;
  }
  sVar2 = *(short *)(iVar10 + 2);
  iVar11 = *(int *)(iVar10 + 4);
  iVar10 = norflash_calib_seq_pattern_valid_4();
  piVar4 = (int *)func_0x0c597308(0x20116f48);
  if (piVar4 != (int *)0x0) {
    if (iVar10 == 2) {
      do {
        while (((iVar10 = piVar4[1], iVar10 != 0 && (*piVar4 != 0)) &&
               (*(short *)(iVar10 + 2) == sVar2))) {
          if (iVar11 == *(int *)(iVar10 + 4)) {
            if (*(char *)((int)piVar4 + 0xd) != '\0') {
              bVar1 = *(byte *)(piVar4 + 3);
              if ((bVar1 & 2) == 0) {
                *(byte *)(piVar4 + 3) = bVar1 | 2;
                if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar10 + 0x28) != (code *)0x0))
                {
                  (**(code **)(iVar10 + 0x28))(iVar10,*piVar4,piVar4[2]);
                }
                *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
              }
            }
            break;
          }
          piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
          if (piVar4 == (int *)0x0) {
            return;
          }
        }
        piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
      } while (piVar4 != (int *)0x0);
    }
    else {
      do {
        iVar10 = piVar4[1];
        if (((iVar10 != 0) && (iVar5 = *piVar4, iVar5 != 0)) &&
           ((*(short *)(iVar10 + 2) == sVar2 &&
            (((*(int *)(iVar10 + 4) == iVar11 && (*(char *)((int)piVar4 + 0xd) != '\0')) &&
             (bVar1 = *(byte *)(piVar4 + 3), (bVar1 & 2) == 0)))))) {
          *(byte *)(piVar4 + 3) = bVar1 | 2;
          if ((bVar1 & 1) == 0) {
            FUN_0c8ac068(iVar5,1);
            pcVar12 = *(code **)(piVar4[1] + 0x28);
            if (pcVar12 == (code *)0x0) {
              FUN_0c8ac804(*piVar4);
            }
            else {
              (*pcVar12)(piVar4[1],*piVar4,piVar4[2],bVar1 & 1);
              FUN_0c8ac804(*piVar4);
            }
            FUN_0c8ac068(*piVar4,0);
          }
          else {
            if (*(code **)(iVar10 + 0x28) != (code *)0x0) {
              (**(code **)(iVar10 + 0x28))(iVar10,iVar5,piVar4[2]);
              iVar5 = *piVar4;
            }
            FUN_0c8ac804(iVar5);
          }
          *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
        }
        piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
      } while (piVar4 != (int *)0x0);
    }
  }
  return;
}


