// daily_realtime @ 0xc083b10  (thumb)

int daily_realtime(int *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  int *piVar15;
  int iVar16;
  uint uStack_134;
  int iStack_12c;
  char acStack_128 [260];
  
  *param_1 = 0;
  if (iRam20098168 != -0x15eb6a46) {
    if (iRam2009815c == 0) {
      FUN_0c083184(6,0x2c623224);
    }
    if (uRam20098138 == 1) {
      iVar16 = 0;
      iVar4 = iVar16;
    }
    else {
      iVar4 = iRam20098130;
      if (iRam20098130 == 0) {
        iVar4 = FUN_0c083184(3,0x2c623208);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = 0x2c623208;
      }
      iVar16 = (**(code **)(iVar4 + 8))(3);
      if (iVar16 == 0) {
        return -0x18;
      }
      (**(code **)(iVar4 + 0x10))();
    }
    if (iRam20098168 == -0x15eb6a46) {
LAB_0c083bc2:
      if (iVar16 == 0) goto LAB_0c083b2c;
      iVar5 = 0;
    }
    else {
      if ((iRam200980f0 != 0) || (iVar5 = FUN_0c083184(1), iVar5 == 0)) {
        iVar5 = iRam200980ec;
        iVar9 = iRam20098104;
        if (1 < uRam20098138) {
          iVar5 = iRam20098130;
          iVar9 = (**(code **)(iRam20098130 + 8))(1);
          if (iVar9 == 0) {
            iVar5 = -0x17;
            goto LAB_0c083bf4;
          }
        }
        iRam20098104 = iVar9;
        iRam200980ec = iVar5;
        uRam20098144 = 0;
        uRam20098148 = 0;
        uRam2009813c = 0x200980ec;
        uRam20098140 = 0;
        uRam20098150 = 0;
        uRam20098154 = 0;
        uRam2009814c = 4;
        FUN_0c083184(7,0x2c62318c);
        FUN_0c083184(7,0x2c62312c);
        if (iRam20098158 < 0x200) {
          FUN_0c083184(8,0x1000);
        }
        iRam20098168 = -0x15eb6a46;
        goto LAB_0c083bc2;
      }
LAB_0c083bf4:
      if (iVar16 == 0) {
        return iVar5;
      }
    }
    (**(code **)(iVar4 + 0x18))(iVar16);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
LAB_0c083b2c:
  iVar4 = func_0x0c08ace4(0x200980ec,0x84);
  if (iVar4 == 0) {
    return -1;
  }
  func_0x0c08a8ca(iVar4,0x84);
  func_0x0c08b070(iVar4,0x200980ec);
  if ((param_3 & 3) == 0) {
    param_3 = param_3 | 2;
  }
  *(undefined4 *)(iVar4 + 0x48) = 0;
  *(undefined4 *)(iVar4 + 0x4c) = 0;
  *(undefined4 *)(iVar4 + 0x50) = 0;
  *(int *)(iVar4 + 0x44) = iVar4;
  *(undefined4 *)(iVar4 + 0x54) = 0;
  iVar16 = iRam2009815c;
  if ((param_3 & 4) == 0) {
    if ((param_3 & 1) != 0) {
      param_3 = param_3 & 0xfffffffd;
    }
  }
  else {
    param_3 = param_3 & 0xfffffefe | 2;
  }
  if ((((param_3 & 0x80) == 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    iVar5 = func_0x0c08a4d0(param_2);
    if (iVar5 == 5) {
      uVar8 = 0x2c5ea4de;
LAB_0c083c6e:
      iVar5 = func_0x0c08a760(param_2,uVar8,iVar5);
      if (iVar5 == 0) goto LAB_0c083c76;
    }
    else if (iVar5 == 8) {
      uVar8 = 0x2c5ea4e4;
      goto LAB_0c083c6e;
    }
    iStack_12c = FUN_0c083a80(0x2c657791,4);
    if (iStack_12c == 0) {
      iStack_12c = FUN_0c083a80(0x2c5ea4ed,5);
      goto LAB_0c083c84;
    }
  }
  else {
LAB_0c083c76:
    iStack_12c = FUN_0c083a80(0x2c5d9cef,3);
    param_3 = param_3 | 0x80;
LAB_0c083c84:
    if (iStack_12c == 0) {
      func_0x0c477534(iVar4,0x2c5ea4f3);
      iVar16 = -0x11;
      goto LAB_0c083c96;
    }
  }
  uVar12 = param_3 & 0x80;
  if (uVar12 == 0) {
    uStack_134 = (param_3 << 0x19) >> 0x1f;
    iVar5 = func_0x0c08a4d0(param_2);
    iVar9 = *(int *)(iVar16 + 0xc) + 0x1f1 + iVar5;
  }
  else {
    iVar5 = 0;
    iVar9 = 0x1f0;
    uStack_134 = 1;
  }
  piVar6 = (int *)func_0x0c08a9b8(iVar4);
  if (piVar6 == (int *)0x0) {
LAB_0c083ec6:
    iVar16 = -1;
  }
  else {
    func_0x0c08a8ca(piVar6,iVar9);
    *piVar6 = iVar4;
    piVar6[1] = iVar4;
    *(int **)(iVar4 + 0x58) = piVar6;
    piVar6[0x79] = 0x80;
    iVar9 = func_0x0c08a9b8(*piVar6,0x200);
    piVar6[0x78] = iVar9;
    if (iVar9 == 0) {
LAB_0c083ed6:
      iVar16 = -1;
    }
    else {
      func_0x0c08a8ca(iVar9,0x200);
      uVar13 = uVar12;
      if (uVar12 != 0) {
        uVar13 = 1;
      }
      piVar6[0x6c] = uVar13;
      piVar6[0x52] = param_3;
      piVar6[0x6e] = uStack_134;
      piVar6[0x6d] = param_3 & 1;
      piVar6[5] = iVar16;
      piVar15 = piVar6 + 0x10;
      if ((*(short *)((int)piVar6 + 0x142) != 0x13c4) &&
         (iVar9 = func_0x0c08a950(acStack_128,0x100,0), iVar9 == 0)) {
        pcVar10 = (char *)((int)piVar6 + 0x41);
        *(undefined2 *)(piVar6 + 0x10) = 0;
        iVar9 = 0;
        pcVar14 = pcVar10;
        do {
          pcVar14 = pcVar14 + 1;
          *pcVar14 = (char)iVar9;
          iVar9 = iVar9 + 1;
        } while (iVar9 != 0x100);
        pcVar14 = acStack_128;
        do {
          pcVar10 = pcVar10 + 1;
          cVar2 = *pcVar10;
          bVar11 = *pcVar14 + *(char *)((int)piVar6 + 0x41) + cVar2;
          *(byte *)((int)piVar6 + 0x41) = bVar11;
          cVar1 = *(char *)((int)piVar6 + bVar11 + 0x42);
          *(char *)((int)piVar6 + bVar11 + 0x42) = cVar2;
          *pcVar10 = cVar1;
          pcVar14 = pcVar14 + 1;
        } while (pcVar10 != (char *)((int)piVar6 + 0x141));
        *(undefined2 *)((int)piVar6 + 0x142) = 0x13c4;
      }
      if (*(short *)((int)piVar6 + 0x142) == 0x13c4) {
        uVar3 = func_0x0c08b324(piVar15);
        *(undefined1 *)(piVar6 + 0x51) = uVar3;
        uVar3 = func_0x0c08b324(piVar15);
        *(undefined1 *)((int)piVar6 + 0x145) = uVar3;
        uVar3 = func_0x0c08b324(piVar15);
        *(undefined1 *)((int)piVar6 + 0x146) = uVar3;
        uVar3 = func_0x0c08b324(piVar15);
        *(undefined1 *)((int)piVar6 + 0x147) = uVar3;
      }
      piVar6[0x7b] = -1;
      if (uVar12 == 0) {
        piVar6[3] = (int)(piVar6 + 0x7c);
        if ((*(code **)(iVar16 + 0x1c) == (code *)0x0) ||
           (iVar16 = (**(code **)(iVar16 + 0x1c))(iVar16,param_2,*(int *)(iVar16 + 0xc) + iVar5),
           iVar16 == 0)) {
          iVar5 = func_0x0c08a4d0(piVar6[3]);
        }
        else {
          func_0x0c08a8f8(param_2,piVar6[3],iVar5);
          *(undefined1 *)(piVar6[3] + iVar5) = 0;
        }
        iVar16 = func_0x0c08a9b8(*piVar6,iVar5 + 0x12);
        piVar6[4] = iVar16;
        if (iVar16 == 0) goto LAB_0c083ed6;
        func_0x0c08a8f8(piVar6[3],iVar16,iVar5);
        func_0x0c08a8f8(0x2c5ea525,piVar6[4] + iVar5,0x10);
        *(undefined1 *)(piVar6[4] + iVar5 + 0x10) = 0;
      }
      iVar16 = func_0x0c08d720(piVar6,iStack_12c);
      if (iVar16 == 0) {
        if (piVar6[0x6c] == 0) {
          iVar16 = 0;
          iVar5 = 0;
        }
        else {
          iVar16 = 5;
          iVar5 = 4;
        }
        piVar6[0x69] = iVar16;
        piVar6[0x6a] = iVar5;
        *(undefined4 *)(iVar4 + 0x5c) = 0;
        if (iRam200b8b94 != -0x15eb6a46) {
          if (iRam200b8b88 == 0) {
            func_0x0c08af84(6,0x2c5ebc80);
          }
          if (uRam200b8b84 == 1) {
            iVar9 = 0;
            iVar5 = iVar9;
          }
          else {
            iVar5 = iRam200b8b7c;
            if (iRam200b8b7c == 0) {
              iVar16 = func_0x0c08af84(3,0x2c623208);
              if (iVar16 != 0) goto LAB_0c083c96;
              iVar5 = 0x2c623208;
            }
            iVar9 = (**(code **)(iVar5 + 8))(3);
            if (iVar9 == 0) {
              iVar16 = -0x18;
              goto LAB_0c083c96;
            }
            (**(code **)(iVar5 + 0x10))();
          }
          if (iRam200b8b94 == -0x15eb6a46) {
LAB_0c083f5e:
            if (iVar9 == 0) goto LAB_0c083eb8;
            iVar16 = 0;
          }
          else {
            if ((iRam200b8b3c != 0) || (iVar16 = func_0x0c08af84(1), iVar16 == 0)) {
              iVar16 = iRam200b8b7c;
              if (1 < uRam200b8b84) {
                iVar7 = (**(code **)(iRam200b8b7c + 8))(1);
                if (iVar7 == 0) {
                  iVar16 = -0x17;
                  goto LAB_0c083f8e;
                }
                iRam200b8b38 = iVar16;
                iRam200b8b50 = iVar7;
              }
              iRam200b8b94 = -0x15eb6a46;
              goto LAB_0c083f5e;
            }
LAB_0c083f8e:
            if (iVar9 == 0) goto LAB_0c083c96;
          }
          (**(code **)(iVar5 + 0x18))(iVar9);
          if (iVar16 != 0) goto LAB_0c083c96;
        }
LAB_0c083eb8:
        iVar5 = func_0x0c08ace4(0x200b8b38,0x7c);
        if (iVar5 == 0) goto LAB_0c083ec6;
        func_0x0c08a8ca(iVar5,0x7c);
        *(undefined4 *)(iVar5 + 0x78) = 0xf874bcd7;
        iVar16 = func_0x0c08b070(iVar5,0x200b8b38);
        if (iVar16 != 0) {
LAB_0c08404c:
          func_0x0c4776c8(iVar5);
          func_0x0c477752(0x200b8b38,iVar5);
          goto LAB_0c083c96;
        }
        *(int *)(iVar5 + 0x50) = iVar5;
        *(undefined **)(iVar5 + 0x48) = &UNK_0c10b2c5;
        *(int *)(iVar5 + 0x4c) = iVar5 + 0x50;
        iVar16 = iRam200b8b88;
        *(undefined4 *)(iVar5 + 0x54) = 0;
        *(undefined4 *)(iVar5 + 0x58) = 0;
        *(int *)(iVar5 + 0x44) = iVar16;
        uVar12 = uRam200b8b84;
        *(undefined4 *)(iVar5 + 0x5c) = 0;
        *(undefined4 *)(iVar5 + 0x60) = 0;
        if (1 < uVar12) {
          iVar16 = (**(code **)(iRam200b8b7c + 8))(2);
          *(int *)(iVar5 + 100) = iVar16;
          if (iVar16 == 0) {
            iVar16 = -1;
            goto LAB_0c08404c;
          }
        }
        if (iRam200b8b80 != 0) {
          (**(code **)(iRam200b8b7c + 0x10))();
        }
        if (iRam200b8b90 != 0) {
          *(int *)(iVar5 + 0x70) = iRam200b8b90;
          *(int *)(iRam200b8b90 + 0x74) = iVar5;
        }
        iRam200b8b8c = iRam200b8b8c + 1;
        iRam200b8b90 = iVar5;
        if (iRam200b8b80 != 0) {
          (**(code **)(iRam200b8b7c + 0x18))();
        }
        *(int *)(iVar4 + 0x5c) = iVar5;
        if (uRam20098138 < 2) {
LAB_0c08400c:
          if (iRam20098134 != 0) {
            (**(code **)(iRam20098130 + 0x10))();
          }
          if (iRam20098164 != 0) {
            *(int *)(iVar4 + 0x78) = iRam20098164;
            *(int *)(iRam20098164 + 0x7c) = iVar4;
          }
          iRam20098160 = iRam20098160 + 1;
          iRam20098164 = iVar4;
          if (iRam20098134 != 0) {
            (**(code **)(iRam20098130 + 0x18))();
          }
          *(undefined4 *)(iVar4 + 0x80) = 0xdb7c2712;
          *param_1 = iVar4;
          return 0;
        }
        iVar16 = (**(code **)(iRam20098130 + 8))(2);
        *(int *)(iVar4 + 0x68) = iVar16;
        if (iVar16 != 0) goto LAB_0c08400c;
        goto LAB_0c083ec6;
      }
    }
    func_0x0c47784c(iVar4,piVar6);
  }
LAB_0c083c96:
  func_0x0c4776c8(iVar4);
  func_0x0c477752(0x200980ec,iVar4);
  return iVar16;
}


