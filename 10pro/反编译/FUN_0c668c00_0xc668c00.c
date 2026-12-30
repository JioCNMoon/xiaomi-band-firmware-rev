// FUN_0c668c00 @ 0xc668c00  (thumb)

undefined1 * FUN_0c668c00(uint param_1,uint param_2)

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
    if (bRam201283f4 == param_1) {
      return (undefined1 *)0x201283f4;
    }
    if (bRam201283fc == param_1) {
      return (undefined1 *)0x201283fc;
    }
    if (bRam20128404 == param_1) {
      return (undefined1 *)0x20128404;
    }
    if (bRam2012840c != param_1) {
      if (bRam20128414 == param_1) {
        return (undefined1 *)0x20128414;
      }
      if (bRam2012841c != param_1) {
        if (bRam201283f4 == 0) {
          puVar2 = (undefined1 *)0x201283f4;
        }
        else if (bRam201283fc == 0) {
          puVar2 = (undefined1 *)0x201283fc;
        }
        else if (bRam20128404 == 0) {
          puVar2 = (undefined1 *)0x20128404;
        }
        else if (bRam2012840c == 0) {
          puVar2 = (undefined1 *)0x2012840c;
        }
        else if (bRam20128414 == 0) {
          puVar2 = (undefined1 *)0x20128414;
        }
        else {
          if (bRam2012841c != 0) {
            return (undefined1 *)0x0;
          }
          puVar2 = (undefined1 *)0x2012841c;
        }
        *puVar2 = (char)param_1;
        *(short *)(puVar2 + 2) = (short)param_2;
        *(undefined4 *)(puVar2 + 4) = 0;
        return puVar2;
      }
      return (undefined1 *)0x2012841c;
    }
    return (undefined1 *)0x2012840c;
  }
  if (((param_2 & 0xff00) != 0x800) || (4 < (param_2 & 0xff))) {
    return (undefined1 *)0x0;
  }
  if (*(int *)((param_2 & 0xff) * 4 + 0x2012836c) == 0) {
    return (undefined1 *)0x0;
  }
  uVar4 = (uint)bRam201283f4;
  if (param_1 == 0) {
    param_1 = 0x10;
    uVar5 = (uint)bRam201283fc;
    uVar6 = (uint)bRam20128404;
    uVar1 = (uint)bRam2012840c;
    uVar7 = (uint)bRam20128414;
    uVar8 = (uint)bRam2012841c;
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
        goto LAB_0c668c9a;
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
        goto LAB_0c668c90;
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
        goto LAB_0c668c90;
        if (uVar6 == 0xff) break;
        param_1 = uVar6 + 1 & 0xff;
      }
    }
    else {
LAB_0c668c6c:
      if (uVar4 == param_1) goto LAB_0c668de4;
LAB_0c668c72:
      if (param_1 == uVar5) goto LAB_0c668de4;
LAB_0c668c78:
      if (uVar6 == param_1) goto LAB_0c668de4;
      if (uVar1 != param_1) goto LAB_0c668c84;
      if (uVar1 != 0xff) {
        while (param_1 = param_1 + 1 & 0xff, param_1 == 0x41) {
LAB_0c668df8:
          if (uVar7 != 0x42) {
            if (uVar8 != 0x42) {
              param_1 = 0x42;
              goto LAB_0c668c90;
            }
            param_1 = 0x43;
            break;
          }
          param_1 = 0x44;
          if (uVar4 == 0x43) goto LAB_0c668c72;
          if (uVar5 == 0x43) {
            param_1 = 0x43;
            goto LAB_0c668dea;
          }
          if (uVar6 == 0x43) {
            param_1 = 0x43;
            goto LAB_0c668dea;
          }
          if (uVar1 != 0x43) {
            param_1 = 0x43;
LAB_0c668c84:
            if (uVar7 == param_1) goto LAB_0c668de4;
            while (uVar8 == param_1) {
LAB_0c668de4:
              if (param_1 == 0xff) {
                return (undefined1 *)0x0;
              }
LAB_0c668dea:
              while( true ) {
                while( true ) {
                  param_1 = param_1 + 1 & 0xff;
                  if (param_1 != 0x41) goto LAB_0c668c6c;
                  if (uVar1 != 0x42) goto LAB_0c668df8;
                  if (uVar4 == 0x43) {
                    param_1 = 0x44;
                    goto LAB_0c668c72;
                  }
                  if (uVar5 != 0x43) break;
                  if (uVar4 != 0x44) {
                    param_1 = 0x44;
                    goto LAB_0c668c78;
                  }
                  param_1 = 0x44;
                }
                if (uVar6 == 0x43) {
                  param_1 = 0x44;
                  goto LAB_0c668c6c;
                }
                if (uVar7 != 0x43) break;
                param_1 = 0x43;
              }
              param_1 = 0x43;
            }
            goto LAB_0c668c90;
          }
          param_1 = 0x43;
        }
        goto LAB_0c668c6c;
      }
    }
    return (undefined1 *)0x0;
  }
  if (bRam201283f4 == param_1) {
    return (undefined1 *)0x201283f4;
  }
  if (bRam201283fc == param_1) {
    return (undefined1 *)0x201283fc;
  }
  if (bRam20128404 == param_1) {
    return (undefined1 *)0x20128404;
  }
  if (bRam2012840c == param_1) {
    return (undefined1 *)0x2012840c;
  }
  if (bRam20128414 == param_1) {
    return (undefined1 *)0x20128414;
  }
  if (bRam2012841c == param_1) {
    return (undefined1 *)0x2012841c;
  }
LAB_0c668c90:
  uVar3 = (undefined1)param_1;
  if (bRam201283f4 == 0) {
    puVar2 = (undefined1 *)0x201283f4;
  }
  else {
LAB_0c668c9a:
    if (bRam201283fc == 0) {
      puVar2 = (undefined1 *)0x201283fc;
    }
    else if (bRam20128404 == 0) {
      puVar2 = (undefined1 *)0x20128404;
    }
    else if (bRam2012840c == 0) {
      puVar2 = (undefined1 *)0x2012840c;
    }
    else if (bRam20128414 == 0) {
      puVar2 = (undefined1 *)0x20128414;
    }
    else {
      if (bRam2012841c != 0) {
        return (undefined1 *)0x0;
      }
      puVar2 = (undefined1 *)0x2012841c;
    }
  }
  *puVar2 = uVar3;
  *(short *)(puVar2 + 2) = (short)param_2;
  *(undefined4 *)(puVar2 + 4) = 0;
  return puVar2;
}


