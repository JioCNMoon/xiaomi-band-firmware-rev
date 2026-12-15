// FUN_0cabe010 @ 0xcabe010  (thumb)

void FUN_0cabe010(int param_1,char *param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined1 *puVar9;
  char cVar10;
  char cVar11;
  int *piVar12;
  bool bVar13;
  undefined1 auStack_58 [4];
  undefined2 uStack_54;
  undefined1 uStack_52;
  int aiStack_50 [11];
  
  uVar3 = FUN_0caaf2b4(0x2cd0d97c);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0dc68,*param_2);
  }
  cVar2 = *param_2;
  if (cVar2 == '\0') {
    uVar3 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0dcb0,param_2[1]);
    }
  }
  else if (cVar2 == '\x01') {
    uVar3 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0dcfc,param_2[1]);
    }
  }
  else {
    if (cVar2 != '\x02') {
      iVar4 = FUN_0caaf2b4(0x2cd0d97c);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c1e805c(0x2cd0dda8,*param_2);
      return;
    }
    uVar3 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0dd54,param_2[1]);
    }
  }
  if (param_2[2] != '\0') {
    uVar3 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0ddd4);
    }
    if (*(short *)(param_1 + 0x10) == 0) {
      iVar4 = FUN_0caaf2b4(0x2cd0d97c);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c1e805c(0x2cd0de00);
      return;
    }
    FUN_0c1e80b8(*(undefined4 *)(param_1 + 0xec));
    cVar2 = *(char *)(param_1 + 3);
    if (cVar2 == '\x01') {
      cVar10 = '\0';
      cVar8 = *(char *)(param_1 + 6);
LAB_0cabe09c:
      if (cVar8 == '\0') {
        iVar4 = 1;
        cVar11 = cVar10;
        goto LAB_0cabe4e6;
      }
LAB_0cabe0a2:
      cVar11 = cVar10;
      if (*(char *)(param_1 + 9) == '\0') {
        iVar4 = 2;
      }
      else if (*(char *)(param_1 + 0xc) == '\0') {
        iVar4 = 3;
      }
      else {
        if (*(char *)(param_1 + 0xf) != '\0') {
          iVar4 = FUN_0caaf2b4(0x2cd0d97c);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd0de30);
          }
          FUN_0c1e80ec(*(undefined4 *)(param_1 + 0xec));
          return;
        }
        iVar4 = 4;
      }
    }
    else {
      cVar8 = *(char *)(param_1 + 6);
      if (cVar8 == '\x01') {
        cVar11 = '\x01';
        cVar10 = '\x01';
        if (cVar2 != '\0') goto LAB_0cabe0a2;
      }
      else {
        if (*(char *)(param_1 + 9) == '\x01') {
          cVar11 = '\x02';
        }
        else if (*(char *)(param_1 + 0xc) == '\x01') {
          cVar11 = '\x03';
        }
        else if (*(char *)(param_1 + 0xf) == '\x01') {
          cVar11 = '\x04';
        }
        else {
          cVar11 = -1;
        }
        cVar10 = cVar11;
        if (cVar2 != '\0') goto LAB_0cabe09c;
      }
      iVar4 = 0;
    }
LAB_0cabe4e6:
    iVar4 = iVar4 * 3 + param_1;
    *(char *)(iVar4 + 1) = *param_2;
    cVar2 = param_2[1];
    *(undefined1 *)(iVar4 + 3) = 1;
    *(char *)(iVar4 + 2) = cVar2;
    FUN_0c1e80ec(*(undefined4 *)(param_1 + 0xec));
    if (cVar11 == -1) {
      FUN_0cabdeb4(param_1);
      return;
    }
    iVar4 = FUN_0caaf2b4(0x2cd0d97c);
    if (iVar4 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd0de7c);
    return;
  }
  uVar3 = FUN_0caaf2b4(0x2cd0d97c);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0deb4,0x2cc8ce24);
  }
  cVar2 = *param_2;
  if (cVar2 == '\x01') {
    uVar3 = param_3 - 3U & 0xffff;
    if (uVar3 == 0) {
      uVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (uVar3 < 4) {
        return;
      }
      FUN_0c1e805c(0x2cd0e1ec);
      return;
    }
    puVar9 = auStack_58 + -(param_3 + 7U & 0xfffffff8);
    func_0x0cbbb510(puVar9,0,param_3);
    switch(param_2[1]) {
    case '\0':
      func_0x0cbbb388(puVar9,param_2 + 3,uVar3);
      uVar1 = FUN_0ca4803c(puVar9);
      uVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd0e214,uVar1);
      }
      break;
    case '\x01':
      func_0x0cbbb388(puVar9,param_2 + 3,uVar3);
      uVar1 = FUN_0ca4803c(puVar9);
      uVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd0e238,uVar1);
      }
      break;
    case '\x02':
      func_0x0cbbb388(puVar9,param_2 + 3,uVar3);
      uVar1 = FUN_0ca4803c(puVar9);
      uVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd0e25c,uVar1);
      }
      break;
    case '\x03':
      func_0x0cbbb388(puVar9,param_2 + 3,uVar3);
      uVar1 = FUN_0ca4803c(puVar9);
      uVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd0e29c,uVar1);
      }
      break;
    default:
      iVar4 = FUN_0caaf2b4(0x2cd0d97c);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0e1c0,param_2[1]);
      }
    }
    uVar3 = FUN_0caaf2b4(0x2cd0d97c);
    if (uVar3 < 4) {
      return;
    }
    FUN_0c1e805c(0x2cd0e2d8);
    return;
  }
  if (cVar2 != '\x02') {
    if (cVar2 != '\0') {
      iVar4 = FUN_0caaf2b4(0x2cd0d97c);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c1e805c(0x2cd0e444,*param_2);
      return;
    }
    uVar3 = param_3 - 3U & 0xffff;
    if (uVar3 == 0) {
      uVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (uVar3 < 4) {
        return;
      }
      FUN_0c1e805c(0x2cd0dee0);
      return;
    }
    puVar9 = auStack_58 + -(param_3 + 7U & 0xfffffff8);
    piVar12 = aiStack_50;
    func_0x0cbbb510(puVar9,0,param_3);
    func_0x0cbbb510(piVar12,0,0x28);
    cVar2 = param_2[1];
    if (cVar2 != '\x01') {
      if (cVar2 != '\x02') {
        if (cVar2 == '\0') {
          func_0x0cbbb510(param_1 + 0x27,0,0x40);
          if (0x3e < uVar3) {
            uVar3 = 0x3f;
          }
          func_0x0cbbb388(param_1 + 0x27,param_2 + 3,uVar3);
          FUN_0cabdbc0(param_1,0xffffffff);
          return;
        }
        iVar4 = FUN_0caaf2b4(0x2cd0d97c);
        if (iVar4 == 0) {
          return;
        }
        FUN_0c1e805c(0x2cd0e1c0,param_2[1]);
        return;
      }
      func_0x0cbbb388(puVar9,param_2 + 3,uVar3);
      uVar5 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar5) {
        FUN_0c1e805c(0x2cd0e0b8,puVar9,uVar3);
      }
      if (uVar3 == 1) {
        iVar4 = FUN_0ca4ed90(puVar9,0x2cd1a488,1);
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0x16) = 0;
          uVar3 = FUN_0caaf2b4(0x2cd0d97c);
          if (3 < uVar3) {
            FUN_0c1e805c(0x2cd0e100);
          }
        }
        else {
          iVar4 = FUN_0ca4ed90(puVar9,0x2cd1b4a0,1);
          if (iVar4 != 0) {
            iVar4 = FUN_0caaf2b4(0x2cd0d97c);
            if (iVar4 == 0) {
              return;
            }
            FUN_0c1e805c(0x2cd0e144);
            return;
          }
          *(undefined1 *)(param_1 + 0x16) = 100;
          uVar3 = FUN_0caaf2b4(0x2cd0d97c);
          if (3 < uVar3) {
            FUN_0c1e805c(0x2cd0e120);
          }
        }
LAB_0cabe748:
        FUN_0cabdbc0(param_1,0xffffffff);
        return;
      }
      iVar4 = FUN_0ca4ebac(puVar9,0x2cc774f8);
      if (iVar4 == 0) {
        uVar3 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar3) {
          FUN_0c1e805c(0x2cd0df18,0);
        }
      }
      else {
        uVar3 = 0;
        do {
          aiStack_50[uVar3] = iVar4;
          iVar4 = FUN_0ca4ebac(0,0x2cc774f8);
          uVar3 = uVar3 + 1 & 0xff;
        } while (iVar4 != 0);
        uVar5 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar5) {
          FUN_0c1e805c(0x2cd0df18,uVar3);
        }
        if (uVar3 != 0) {
          uVar5 = 0;
          do {
            uVar6 = FUN_0caaf2b4(0x2cd0d97c);
            if (3 < uVar6) {
              FUN_0c1e805c(0x2cd0dfc8,uVar5,*piVar12);
            }
            uVar5 = uVar5 + 1;
            piVar12 = piVar12 + 1;
          } while (uVar3 != uVar5);
          if (uVar3 == 2) {
            uStack_54 = 0;
            uStack_52 = 0;
            iVar4 = func_0x0cbbb1f8(aiStack_50[1]);
            if (iVar4 == 1) {
              func_0x0cbbb388(&uStack_54,aiStack_50[1],1);
              iVar4 = FUN_0ca4803c(&uStack_54);
              cVar2 = ((char)iVar4 + (char)(iVar4 << 2)) * '\x02';
            }
            else {
              func_0x0cbbb388(&uStack_54,aiStack_50[1],2);
              cVar2 = FUN_0ca4803c(&uStack_54);
            }
            *(char *)(param_1 + 0x16) = cVar2;
            uVar3 = FUN_0caaf2b4(0x2cd0d97c);
            if (3 < uVar3) {
              FUN_0c1e805c(0x2cd0e1a0,*(undefined1 *)(param_1 + 0x16));
            }
            goto LAB_0cabe748;
          }
          goto LAB_0cabe7e0;
        }
      }
      uVar3 = 0;
LAB_0cabe7e0:
      uVar5 = FUN_0caaf2b4(0x2cd0d97c);
      if (uVar5 < 3) {
        return;
      }
      FUN_0c1e805c(0x2cd0e16c,uVar3);
      return;
    }
    func_0x0cbbb388(puVar9,param_2 + 3,uVar3);
    FUN_0c1e8080(0x2cd0df08,puVar9,uVar3);
    iVar4 = FUN_0ca4ebac(puVar9,0x2cce0c80);
    if (iVar4 == 0) {
      uVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd0df18,0);
      }
LAB_0cabe796:
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      do {
        aiStack_50[uVar5] = iVar4;
        iVar4 = FUN_0ca4ebac(0,0x2cce0c80);
        uVar5 = uVar5 + 1 & 0xff;
      } while (iVar4 != 0);
      if (uVar5 == 1) {
        if (uVar3 == 3) {
          uVar3 = FUN_0caaf2b4(0x2cd0d97c);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd0df38,aiStack_50[0]);
          }
          cVar2 = FUN_0ca4803c(aiStack_50[0]);
          if (cVar2 == '\0') {
            uVar3 = FUN_0caaf2b4(0x2cd0d97c);
            if (2 < uVar3) {
              FUN_0c1e805c(0x2cd0df68);
            }
            *(undefined1 *)(param_1 + 0x17) = 0;
            FUN_0cabdbc0(param_1,0);
            return;
          }
          uVar3 = FUN_0caaf2b4(0x2cd0d97c);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd0df98);
          }
          *(undefined1 *)(param_1 + 0x17) = 1;
          FUN_0cabdbc0(param_1,0xffffffff);
          return;
        }
        uVar3 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar3) {
          FUN_0c1e805c(0x2cd0df18,1);
        }
      }
      else {
        uVar3 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar3) {
          FUN_0c1e805c(0x2cd0df18,uVar5);
        }
        if (uVar5 == 0) goto LAB_0cabe796;
      }
      uVar3 = 0;
      do {
        uVar6 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar6) {
          FUN_0c1e805c(0x2cd0dfc8,uVar3,*piVar12);
        }
        uVar3 = uVar3 + 1;
        piVar12 = piVar12 + 1;
      } while ((uVar3 & 0xff) < uVar5);
      if (uVar5 == 3) {
        uVar1 = FUN_0ca4803c(aiStack_50[0]);
        *(undefined1 *)(param_1 + 0x17) = uVar1;
        uVar3 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar3) {
          FUN_0c1e805c(0x2cd0e018,*(undefined1 *)(param_1 + 0x17));
        }
        cVar2 = *(char *)(param_1 + 0x17);
        if (cVar2 == '\0') {
          *(undefined1 *)(param_1 + 0x17) = 2;
        }
        else {
          bVar13 = cVar2 != '\x01';
          if (bVar13) {
            cVar2 = '\0';
          }
          if (bVar13) {
            *(char *)(param_1 + 0x17) = cVar2;
          }
        }
        uVar3 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar3) {
          FUN_0c1e805c(0x2cd0e070,aiStack_50[1]);
        }
        uVar3 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar3) {
          FUN_0c1e805c(0x2cd0e094,aiStack_50[2]);
        }
        uVar7 = FUN_0ca4803c(aiStack_50[2]);
        FUN_0cabdbc0(param_1,uVar7,0xffffffff);
        return;
      }
    }
    uVar3 = FUN_0caaf2b4(0x2cd0d97c);
    if (uVar3 < 3) {
      return;
    }
    FUN_0c1e805c(0x2cd0dfec,uVar5);
    return;
  }
  uVar3 = param_3 - 3U & 0xffff;
  if ((uVar3 == 0) && (uVar5 = FUN_0caaf2b4(0x2cd0d97c), 3 < uVar5)) {
    FUN_0c1e805c(0x2cd0e318);
  }
  puVar9 = auStack_58 + -(param_3 + 7U & 0xfffffff8);
  func_0x0cbbb510(puVar9,0,param_3);
  switch(param_2[1]) {
  case '\0':
    iVar4 = param_1 + 0xa7;
    goto code_r0x0cabe344;
  case '\x01':
    func_0x0cbbb388(puVar9,param_2 + 3,uVar3);
    uVar5 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0e340,puVar9,uVar3);
    }
    uVar3 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0e384);
    }
    break;
  case '\x02':
    iVar4 = param_1 + 0x67;
code_r0x0cabe344:
    func_0x0cbbb510(iVar4,0,0x40);
    if (0x3e < uVar3) {
      uVar3 = 0x3f;
    }
    func_0x0cbbb388(iVar4,param_2 + 3,uVar3);
    FUN_0cabdbc0(param_1,0xffffffff);
    break;
  case '\x03':
    func_0x0cbbb388(puVar9,param_2 + 3,uVar3);
    uVar5 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0e3c4,puVar9,uVar3);
    }
    piVar12 = aiStack_50;
    func_0x0cbbb510(piVar12,0,0x28);
    iVar4 = FUN_0ca4ebac(puVar9,0x2cc774f8);
    if (iVar4 == 0) {
      uVar3 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd0df18,0);
      }
code_r0x0cabe76a:
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        aiStack_50[uVar3] = iVar4;
        iVar4 = FUN_0ca4ebac(0,0x2cc774f8);
        uVar3 = uVar3 + 1 & 0xff;
      } while (iVar4 != 0);
      uVar5 = FUN_0caaf2b4(0x2cd0d97c);
      if (3 < uVar5) {
        FUN_0c1e805c(0x2cd0df18,uVar3);
      }
      if (uVar3 == 0) goto code_r0x0cabe76a;
      uVar5 = 0;
      do {
        uVar6 = FUN_0caaf2b4(0x2cd0d97c);
        if (3 < uVar6) {
          FUN_0c1e805c(0x2cd0dfc8,uVar5,*piVar12);
        }
        uVar5 = uVar5 + 1;
        piVar12 = piVar12 + 1;
      } while (uVar5 != uVar3);
      if (uVar5 == 2) {
        uVar7 = FUN_0ca4803c(aiStack_50[0]);
        FUN_0cabdbc0(param_1,0xffffffff,uVar7);
        return;
      }
    }
    uVar5 = FUN_0caaf2b4(0x2cd0d97c);
    if (2 < uVar5) {
      FUN_0c1e805c(0x2cd0e40c,uVar3);
    }
    break;
  default:
    iVar4 = FUN_0caaf2b4(0x2cd0d97c);
    if (iVar4 != 0) {
      FUN_0c1e805c(0x2cd0e1c0,param_2[1]);
    }
  }
  return;
}


