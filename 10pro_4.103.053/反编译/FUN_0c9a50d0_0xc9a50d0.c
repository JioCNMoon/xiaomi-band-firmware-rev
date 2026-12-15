// FUN_0c9a50d0 @ 0xc9a50d0  (thumb)

undefined1 * FUN_0c9a50d0(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_1 == 0x41) || (0xef < param_1)) {
    if (bRam2011ef60 == param_1) {
      return (undefined1 *)0x2011ef60;
    }
    if (bRam2011ef68 == param_1) {
      return (undefined1 *)0x2011ef68;
    }
    if (bRam2011ef70 == param_1) {
      return (undefined1 *)0x2011ef70;
    }
    if (bRam2011ef78 != param_1) {
      if (bRam2011ef80 == param_1) {
        return (undefined1 *)0x2011ef80;
      }
      if (bRam2011ef88 != param_1) {
        if (bRam2011ef60 == 0) {
          puVar2 = (undefined1 *)0x2011ef60;
        }
        else if (bRam2011ef68 == 0) {
          puVar2 = (undefined1 *)0x2011ef68;
        }
        else if (bRam2011ef70 == 0) {
          puVar2 = (undefined1 *)0x2011ef70;
        }
        else if (bRam2011ef78 == 0) {
          puVar2 = (undefined1 *)0x2011ef78;
        }
        else if (bRam2011ef80 == 0) {
          puVar2 = (undefined1 *)0x2011ef80;
        }
        else {
          if (bRam2011ef88 != 0) {
            return (undefined1 *)0x0;
          }
          puVar2 = (undefined1 *)0x2011ef88;
        }
        *puVar2 = (char)param_1;
        *(short *)(puVar2 + 2) = (short)param_2;
        *(undefined4 *)(puVar2 + 4) = 0;
        return puVar2;
      }
      return (undefined1 *)0x2011ef88;
    }
    return (undefined1 *)0x2011ef78;
  }
  if (((param_2 & 0xff00) != 0x800) || (4 < (param_2 & 0xff))) {
    return (undefined1 *)0x0;
  }
  if (*(int *)((param_2 & 0xff) * 4 + 0x2011eed8) == 0) {
    return (undefined1 *)0x0;
  }
  uVar4 = (uint)bRam2011ef60;
  if (param_1 == 0) {
    param_1 = 0x10;
    uVar5 = (uint)bRam2011ef68;
    uVar6 = (uint)bRam2011ef70;
    uVar1 = (uint)bRam2011ef78;
    uVar7 = (uint)bRam2011ef80;
    uVar8 = (uint)bRam2011ef88;
    if (uVar4 == 0x42) {
      while( true ) {
        if (param_1 == 0x41) {
          param_1 = 0x43;
        }
        uVar3 = (undefined1)param_1;
        uVar4 = uVar5;
        if ((((param_1 != uVar5) && (uVar4 = uVar6, param_1 != uVar6)) &&
            (uVar4 = uVar1, param_1 != uVar1)) &&
           ((uVar4 = uVar7, param_1 != uVar7 && (uVar4 = uVar8, param_1 != uVar8))))
        goto LAB_0c9a516a;
        if (uVar4 == 0xff) break;
        param_1 = uVar4 + 1 & 0xff;
      }
    }
    else if (uVar5 == 0x42) {
      while( true ) {
        if (param_1 == 0x41) {
          param_1 = 0x43;
        }
        uVar5 = uVar4;
        if (((uVar4 != param_1) && (uVar5 = uVar6, param_1 != uVar6)) &&
           ((uVar5 = uVar1, param_1 != uVar1 &&
            ((uVar5 = uVar7, param_1 != uVar7 && (uVar5 = uVar8, param_1 != uVar8))))))
        goto LAB_0c9a5160;
        if (uVar5 == 0xff) break;
        param_1 = uVar5 + 1 & 0xff;
      }
    }
    else if (uVar6 == 0x42) {
      while( true ) {
        if (param_1 == 0x41) {
          param_1 = 0x43;
        }
        uVar6 = uVar4;
        if ((((uVar4 != param_1) && (uVar6 = uVar5, param_1 != uVar5)) &&
            (uVar6 = uVar1, param_1 != uVar1)) &&
           ((uVar6 = uVar7, param_1 != uVar7 && (uVar6 = uVar8, param_1 != uVar8))))
        goto LAB_0c9a5160;
        if (uVar6 == 0xff) break;
        param_1 = uVar6 + 1 & 0xff;
      }
    }
    else {
LAB_0c9a513c:
      if (uVar4 == param_1) goto LAB_0c9a52b4;
LAB_0c9a5142:
      if (param_1 == uVar5) goto LAB_0c9a52b4;
LAB_0c9a5148:
      if (uVar6 == param_1) goto LAB_0c9a52b4;
      if (uVar1 != param_1) goto LAB_0c9a5154;
      if (uVar1 != 0xff) {
        while (param_1 = param_1 + 1 & 0xff, param_1 == 0x41) {
LAB_0c9a52c8:
          if (uVar7 != 0x42) {
            if (uVar8 != 0x42) {
              param_1 = 0x42;
              goto LAB_0c9a5160;
            }
            param_1 = 0x43;
            break;
          }
          param_1 = 0x44;
          if (uVar4 == 0x43) goto LAB_0c9a5142;
          if (uVar5 == 0x43) {
            param_1 = 0x43;
            goto LAB_0c9a52ba;
          }
          if (uVar6 == 0x43) {
            param_1 = 0x43;
            goto LAB_0c9a52ba;
          }
          if (uVar1 != 0x43) {
            param_1 = 0x43;
LAB_0c9a5154:
            if (uVar7 == param_1) goto LAB_0c9a52b4;
            while (uVar8 == param_1) {
LAB_0c9a52b4:
              if (param_1 == 0xff) {
                return (undefined1 *)0x0;
              }
LAB_0c9a52ba:
              while( true ) {
                while( true ) {
                  param_1 = param_1 + 1 & 0xff;
                  if (param_1 != 0x41) goto LAB_0c9a513c;
                  if (uVar1 != 0x42) goto LAB_0c9a52c8;
                  if (uVar4 == 0x43) {
                    param_1 = 0x44;
                    goto LAB_0c9a5142;
                  }
                  if (uVar5 != 0x43) break;
                  if (uVar4 != 0x44) {
                    param_1 = 0x44;
                    goto LAB_0c9a5148;
                  }
                  param_1 = 0x44;
                }
                if (uVar6 == 0x43) {
                  param_1 = 0x44;
                  goto LAB_0c9a513c;
                }
                if (uVar7 != 0x43) break;
                param_1 = 0x43;
              }
              param_1 = 0x43;
            }
            goto LAB_0c9a5160;
          }
          param_1 = 0x43;
        }
        goto LAB_0c9a513c;
      }
    }
    return (undefined1 *)0x0;
  }
  if (bRam2011ef60 == param_1) {
    return (undefined1 *)0x2011ef60;
  }
  if (bRam2011ef68 == param_1) {
    return (undefined1 *)0x2011ef68;
  }
  if (bRam2011ef70 == param_1) {
    return (undefined1 *)0x2011ef70;
  }
  if (bRam2011ef78 == param_1) {
    return (undefined1 *)0x2011ef78;
  }
  if (bRam2011ef80 == param_1) {
    return (undefined1 *)0x2011ef80;
  }
  if (bRam2011ef88 == param_1) {
    return (undefined1 *)0x2011ef88;
  }
LAB_0c9a5160:
  uVar3 = (undefined1)param_1;
  if (bRam2011ef60 == 0) {
    puVar2 = (undefined1 *)0x2011ef60;
  }
  else {
LAB_0c9a516a:
    if (bRam2011ef68 == 0) {
      puVar2 = (undefined1 *)0x2011ef68;
    }
    else if (bRam2011ef70 == 0) {
      puVar2 = (undefined1 *)0x2011ef70;
    }
    else if (bRam2011ef78 == 0) {
      puVar2 = (undefined1 *)0x2011ef78;
    }
    else if (bRam2011ef80 == 0) {
      puVar2 = (undefined1 *)0x2011ef80;
    }
    else {
      if (bRam2011ef88 != 0) {
        return (undefined1 *)0x0;
      }
      puVar2 = (undefined1 *)0x2011ef88;
    }
  }
  *puVar2 = uVar3;
  *(short *)(puVar2 + 2) = (short)param_2;
  *(undefined4 *)(puVar2 + 4) = 0;
  return puVar2;
}


