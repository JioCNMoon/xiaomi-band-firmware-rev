// panel_init_pin @ 0xc84ffb1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_init_pin(undefined4 param_1,int param_2)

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
  uint in_fpscr;
  float fVar13;
  float fVar14;
  undefined8 uStack_28;
  
  piVar4 = _DAT_0c8500b0;
  if ((param_2 == 0) || (*_DAT_0c8500b0 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c8500dc,_DAT_0c8500d8,_DAT_0c8500d4);
    return;
  }
  iVar10 = *(int *)(param_2 + 0x18);
  if (iVar10 == 0) {
    return;
  }
  func_0x0c84da60(iVar10);
  if ((*(int *)(iVar10 + 0x14) == 0) || (*(short *)(iVar10 + 0x410) != 0x210)) {
    func_0x0c5964a8(param_2,_DAT_0c8500b4);
    func_0x0c5964a8(param_2,_DAT_0c8500b8);
    func_0x0c595e50(param_2,_DAT_0c8500b8,7,0);
    func_0x0c5963e8(*(undefined4 *)*piVar4,_DAT_0c8500bc);
    func_0x0c5963e8(*(undefined4 *)(*piVar4 + 4),_DAT_0c8500c0);
    uVar8 = *(undefined4 *)(*piVar4 + 8);
    uVar3 = func_0x0ca41974(_DAT_0c8500c4);
    func_0x0c595c20(uVar8,uVar3);
    func_0x0c595c20(*(undefined4 *)(*piVar4 + 0xc),_DAT_0c8500c8);
    func_0x0c5963e8(*(undefined4 *)(*piVar4 + 0x10),_DAT_0c8500cc);
    func_0x0c596cf0(*(undefined4 *)(*piVar4 + 0x14),1);
    func_0x0c596cf0(*(undefined4 *)(*piVar4 + 0x18),1);
    func_0x0c595c20(*(undefined4 *)(*piVar4 + 0x1c),_DAT_0c8500d0);
    func_0x0c595c20(*(undefined4 *)(*piVar4 + 0x20),_DAT_0c8500d0);
    goto LAB_0c85005e;
  }
  func_0x0c5964a8(param_2,_DAT_0c8500b4);
  func_0x0c5964a8(param_2,_DAT_0c8503fc);
  func_0x0c595e50(param_2,_DAT_0c850400,7,0);
  if (*(undefined4 **)(iVar10 + 0x378) == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c850464,_DAT_0c850460,_DAT_0c85045c);
    return;
  }
  func_0x0c5963e8(*(undefined4 *)*piVar4,**(undefined4 **)(iVar10 + 0x378));
  func_0x0c595c20(*(undefined4 *)(*piVar4 + 8),*(undefined4 *)(*(int *)(iVar10 + 0x378) + 8));
  func_0x0c595c20(*(undefined4 *)(*piVar4 + 0xc),*(undefined4 *)(*(int *)(iVar10 + 0x378) + 4));
  func_0x0c5963e8(*(undefined4 *)(*piVar4 + 0x10),_DAT_0c850404);
  func_0x0c5964b8(*(undefined4 *)(*piVar4 + 0x14),1);
  func_0x0c5964b8(*(undefined4 *)(*piVar4 + 0x18),1);
  func_0x0c5963e8(*(undefined4 *)(*piVar4 + 0x18),*(undefined4 *)(*(int *)(iVar10 + 0x378) + 0xc));
  iVar11 = 0;
  if (*piVar4 != 0) {
    uStack_28 = func_0x0ca4fa14(0);
    iVar11 = func_0x0ca52f6c(&uStack_28);
    if (iVar11 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c850470,_DAT_0c850460,_DAT_0c85046c);
      iVar11 = *piVar4;
    }
    else {
      uVar7 = (uint)*(byte *)(iVar10 + 0x2b) + (uint)*(byte *)(iVar10 + 0x2a) * 0x3c;
      uVar6 = (uint)*(byte *)(iVar10 + 0x2d) + (uint)*(byte *)(iVar10 + 0x2c) * 0x3c;
      uVar9 = *(int *)(iVar11 + 4) + *(int *)(iVar11 + 8) * 0x3c & 0xffff;
      if (uVar7 < uVar6) {
        fVar14 = (float)VectorSignedToFloat(uVar9 - uVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat(uVar6 - uVar7,(byte)(in_fpscr >> 0x16) & 3);
        iVar11 = (int)((fVar14 * fRam0c850408) / fVar13 + fRam0c85040c);
        if ((iVar11 == 0x3b) || (iVar11 == 0xe5)) {
          iVar5 = 0x13f;
        }
        else if (iVar11 - 0x3cU < 6) {
          iVar5 = 0x132;
          iVar11 = 0x42;
        }
        else {
          fVar13 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
          if (fVar13 < fRam0c850410) {
LAB_0c8502fa:
            iVar5 = 0;
          }
          else {
            if (fVar13 < fRam0c850414) {
              iVar5 = 1;
              fVar13 = fRam0c850410;
            }
            else if (fVar13 < fRam0c850418) {
              iVar5 = 2;
              fVar13 = fRam0c850414;
            }
            else if (fVar13 < fRam0c85041c) {
              iVar5 = 3;
              fVar13 = fRam0c850418;
            }
            else if (fVar13 < fRam0c850420) {
              iVar5 = 4;
              fVar13 = fRam0c85041c;
            }
            else if (fVar13 < fRam0c850424) {
              iVar5 = 5;
              fVar13 = fRam0c850420;
            }
            else if (fVar13 < fRam0c850428) {
              iVar5 = 6;
              fVar13 = fRam0c850424;
            }
            else if (fVar13 < fRam0c85042c) {
              iVar5 = 7;
              fVar13 = fRam0c850510;
            }
            else if (fVar13 < fRam0c850430) {
              iVar5 = 8;
              fVar13 = fRam0c85050c;
            }
            else if (fVar13 < fRam0c850434) {
              iVar5 = 9;
              fVar13 = fRam0c850430;
            }
            else if (fVar13 < fRam0c850438) {
              iVar5 = 10;
              fVar13 = fRam0c850434;
            }
            else if (fVar13 < fRam0c85043c) {
              iVar5 = 0xb;
              fVar13 = fRam0c850438;
            }
            else if (fVar13 < fRam0c850440) {
              iVar5 = 0xc;
              fVar13 = fRam0c85043c;
            }
            else if (fVar13 < fRam0c850444) {
              iVar5 = 0xd;
              fVar13 = fRam0c850440;
            }
            else if (fVar13 < fRam0c850448) {
              iVar5 = 0xe;
              fVar13 = fRam0c850444;
            }
            else {
              if (fRam0c85044c <= fVar13) goto LAB_0c8502fa;
              iVar5 = 0xf;
              fVar13 = fRam0c850448;
            }
            iVar11 = (int)fVar13;
            iVar5 = (int)*(float *)(_DAT_0c850508 + iVar5 * 8 + 4);
          }
        }
      }
      else {
        iVar5 = 0x13f;
        iVar11 = 0x3b;
      }
      uVar3 = *(undefined4 *)(*piVar4 + 0x10);
      if (uVar9 < uVar7) {
        func_0x0c5963e8(uVar3,_DAT_0c850450);
        func_0x0c5963e8(*(undefined4 *)(*piVar4 + 4),_DAT_0c850454);
        func_0x0c596cf0(*(undefined4 *)(*piVar4 + 0x14),1);
        func_0x0c595e38(*(undefined4 *)(*piVar4 + 0x18),0x2a,0x157);
      }
      else if (uVar6 < uVar9) {
        func_0x0c5963e8(uVar3,_DAT_0c850450);
        func_0x0c5963e8(*(undefined4 *)(*piVar4 + 4),_DAT_0c850454);
        func_0x0c596cf0(*(undefined4 *)(*piVar4 + 0x14),1);
        func_0x0c595e38(*(undefined4 *)(*piVar4 + 0x18),0xf6,0x157);
      }
      else {
        func_0x0c5963e8(uVar3,_DAT_0c850404);
        func_0x0c5963e8(*(undefined4 *)(*piVar4 + 4),_DAT_0c850468);
        func_0x0c5964b8(*(undefined4 *)(*piVar4 + 0x14),1);
        func_0x0c597290(*(undefined4 *)(*piVar4 + 0x14),1,iVar11 + -0x5b,iVar5 + -0x69);
        func_0x0c595e38(*(undefined4 *)(*piVar4 + 0x18),iVar11,iVar5);
      }
      iVar11 = *piVar4;
    }
  }
  func_0x0c5973b8(*(undefined4 *)(iVar11 + 0x1c),_DAT_0c850458,*(undefined1 *)(iVar10 + 0x2a),
                  *(undefined1 *)(iVar10 + 0x2b));
  func_0x0c5973b8(*(undefined4 *)(*piVar4 + 0x20),_DAT_0c850458,*(undefined1 *)(iVar10 + 0x2c),
                  *(undefined1 *)(iVar10 + 0x2d));
LAB_0c85005e:
  func_0x0c5974f0(*(undefined4 *)(*piVar4 + 0xc));
  func_0x0c596fa0(*(undefined4 *)(*piVar4 + 0xc));
  func_0x0c597290(*(undefined4 *)(*piVar4 + 0xc),2,0);
  iVar10 = *(int *)(iVar10 + 0x42c);
  if (iVar10 == 0) {
    return;
  }
  if (iVar10 == 0) {
    uStack_28._0_4_ = _DAT_0c8ac22c;
    func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230);
    return;
  }
  sVar2 = *(short *)(iVar10 + 2);
  iVar11 = *(int *)(iVar10 + 4);
  iVar10 = func_0x0c8d9fa8();
  piVar4 = (int *)func_0x0c597308(_DAT_0c8ac228);
  uVar3 = _DAT_0c8ac228;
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
          piVar4 = (int *)func_0x0c597628(uVar3,piVar4);
          if (piVar4 == (int *)0x0) {
            return;
          }
        }
        piVar4 = (int *)func_0x0c597628(uVar3,piVar4);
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
            func_0x0c8ac068(iVar5,1);
            pcVar12 = *(code **)(piVar4[1] + 0x28);
            if (pcVar12 == (code *)0x0) {
              func_0x0c8ac804(*piVar4);
            }
            else {
              (*pcVar12)(piVar4[1],*piVar4,piVar4[2],bVar1 & 1);
              func_0x0c8ac804(*piVar4);
            }
            func_0x0c8ac068(*piVar4,0);
          }
          else {
            if (*(code **)(iVar10 + 0x28) != (code *)0x0) {
              (**(code **)(iVar10 + 0x28))(iVar10,iVar5,piVar4[2]);
              iVar5 = *piVar4;
            }
            func_0x0c8ac804(iVar5);
          }
          *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
        }
        piVar4 = (int *)func_0x0c597628(uVar3,piVar4);
      } while (piVar4 != (int *)0x0);
    }
  }
  return;
}


