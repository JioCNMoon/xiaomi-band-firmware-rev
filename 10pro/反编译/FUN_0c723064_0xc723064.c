// FUN_0c723064 @ 0xc723064  (thumb)

void FUN_0c723064(int param_1,char *param_2,int param_3)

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
  
  uVar3 = FUN_0c714708(0x2cc28970);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc28c5c,*param_2);
  }
  cVar2 = *param_2;
  if (cVar2 == '\0') {
    uVar3 = FUN_0c714708(0x2cc28970);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc28ca4,param_2[1]);
    }
  }
  else if (cVar2 == '\x01') {
    uVar3 = FUN_0c714708(0x2cc28970);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc28cf0,param_2[1]);
    }
  }
  else {
    if (cVar2 != '\x02') {
      iVar4 = FUN_0c714708(0x2cc28970);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c6427d0(0x2cc28d9c,*param_2);
      return;
    }
    uVar3 = FUN_0c714708(0x2cc28970);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc28d48,param_2[1]);
    }
  }
  if (param_2[2] != '\0') {
    uVar3 = FUN_0c714708(0x2cc28970);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc28dc8);
    }
    if (*(short *)(param_1 + 0x10) == 0) {
      iVar4 = FUN_0c714708(0x2cc28970);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c6427d0(0x2cc28df4);
      return;
    }
    FUN_0c642828(*(undefined4 *)(param_1 + 0xec));
    cVar2 = *(char *)(param_1 + 3);
    if (cVar2 == '\x01') {
      cVar10 = '\0';
      cVar8 = *(char *)(param_1 + 6);
LAB_0c7230f0:
      if (cVar8 == '\0') {
        iVar4 = 1;
        cVar11 = cVar10;
        goto LAB_0c72353a;
      }
LAB_0c7230f6:
      cVar11 = cVar10;
      if (*(char *)(param_1 + 9) == '\0') {
        iVar4 = 2;
      }
      else if (*(char *)(param_1 + 0xc) == '\0') {
        iVar4 = 3;
      }
      else {
        if (*(char *)(param_1 + 0xf) != '\0') {
          iVar4 = FUN_0c714708(0x2cc28970);
          if (iVar4 != 0) {
            FUN_0c6427d0(0x2cc28e24);
          }
          FUN_0c642850(*(undefined4 *)(param_1 + 0xec));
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
        if (cVar2 != '\0') goto LAB_0c7230f6;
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
        if (cVar2 != '\0') goto LAB_0c7230f0;
      }
      iVar4 = 0;
    }
LAB_0c72353a:
    iVar4 = iVar4 * 3 + param_1;
    *(char *)(iVar4 + 1) = *param_2;
    cVar2 = param_2[1];
    *(undefined1 *)(iVar4 + 3) = 1;
    *(char *)(iVar4 + 2) = cVar2;
    FUN_0c642850(*(undefined4 *)(param_1 + 0xec));
    if (cVar11 == -1) {
      FUN_0c722f08(param_1);
      return;
    }
    iVar4 = FUN_0c714708(0x2cc28970);
    if (iVar4 == 0) {
      return;
    }
    FUN_0c6427d0(0x2cc28e70);
    return;
  }
  uVar3 = FUN_0c714708(0x2cc28970);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc28ea8,0x2cbb13a4);
  }
  cVar2 = *param_2;
  if (cVar2 == '\x01') {
    uVar3 = param_3 - 3U & 0xffff;
    if (uVar3 == 0) {
      uVar3 = FUN_0c714708(0x2cc28970);
      if (uVar3 < 4) {
        return;
      }
      FUN_0c6427d0(0x2cc291e0);
      return;
    }
    puVar9 = auStack_58 + -(param_3 + 7U & 0xfffffff8);
    func_0x0c4c8980(puVar9,0,param_3);
    switch(param_2[1]) {
    case '\0':
      func_0x0c4c8db0(puVar9,param_2 + 3,uVar3);
      uVar1 = FUN_0c12bcd8(puVar9);
      uVar3 = FUN_0c714708(0x2cc28970);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc29208,uVar1);
      }
      break;
    case '\x01':
      func_0x0c4c8db0(puVar9,param_2 + 3,uVar3);
      uVar1 = FUN_0c12bcd8(puVar9);
      uVar3 = FUN_0c714708(0x2cc28970);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc2922c,uVar1);
      }
      break;
    case '\x02':
      func_0x0c4c8db0(puVar9,param_2 + 3,uVar3);
      uVar1 = FUN_0c12bcd8(puVar9);
      uVar3 = FUN_0c714708(0x2cc28970);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc29250,uVar1);
      }
      break;
    case '\x03':
      func_0x0c4c8db0(puVar9,param_2 + 3,uVar3);
      uVar1 = FUN_0c12bcd8(puVar9);
      uVar3 = FUN_0c714708(0x2cc28970);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc29290,uVar1);
      }
      break;
    default:
      iVar4 = FUN_0c714708(0x2cc28970);
      if (iVar4 != 0) {
        FUN_0c6427d0(0x2cc291b4,param_2[1]);
      }
    }
    uVar3 = FUN_0c714708(0x2cc28970);
    if (uVar3 < 4) {
      return;
    }
    FUN_0c6427d0(0x2cc292cc);
    return;
  }
  if (cVar2 != '\x02') {
    if (cVar2 != '\0') {
      iVar4 = FUN_0c714708(0x2cc28970);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c6427d0(0x2cc29438,*param_2);
      return;
    }
    uVar3 = param_3 - 3U & 0xffff;
    if (uVar3 == 0) {
      uVar3 = FUN_0c714708(0x2cc28970);
      if (uVar3 < 4) {
        return;
      }
      FUN_0c6427d0(0x2cc28ed4);
      return;
    }
    puVar9 = auStack_58 + -(param_3 + 7U & 0xfffffff8);
    piVar12 = aiStack_50;
    func_0x0c4c8980(puVar9,0,param_3);
    func_0x0c4c8980(piVar12,0,0x28);
    cVar2 = param_2[1];
    if (cVar2 != '\x01') {
      if (cVar2 != '\x02') {
        if (cVar2 == '\0') {
          func_0x0c4c8980(param_1 + 0x27,0,0x40);
          if (0x3e < uVar3) {
            uVar3 = 0x3f;
          }
          func_0x0c4c8db0(param_1 + 0x27,param_2 + 3,uVar3);
          FUN_0c722c14(param_1,0xffffffff);
          return;
        }
        iVar4 = FUN_0c714708(0x2cc28970);
        if (iVar4 == 0) {
          return;
        }
        FUN_0c6427d0(0x2cc291b4,param_2[1]);
        return;
      }
      func_0x0c4c8db0(puVar9,param_2 + 3,uVar3);
      uVar5 = FUN_0c714708(0x2cc28970);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc290ac,puVar9,uVar3);
      }
      if (uVar3 == 1) {
        iVar4 = FUN_0c130b48(puVar9,0x2cb3f80c,1);
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0x16) = 0;
          uVar3 = FUN_0c714708(0x2cc28970);
          if (3 < uVar3) {
            FUN_0c6427d0(0x2cc290f4);
          }
        }
        else {
          iVar4 = FUN_0c130b48(puVar9,0x2cca79a8,1);
          if (iVar4 != 0) {
            iVar4 = FUN_0c714708(0x2cc28970);
            if (iVar4 == 0) {
              return;
            }
            FUN_0c6427d0(0x2cc29138);
            return;
          }
          *(undefined1 *)(param_1 + 0x16) = 100;
          uVar3 = FUN_0c714708(0x2cc28970);
          if (3 < uVar3) {
            FUN_0c6427d0(0x2cc29114);
          }
        }
LAB_0c72379c:
        FUN_0c722c14(param_1,0xffffffff);
        return;
      }
      iVar4 = FUN_0c13097c(puVar9,0x2cb9e350);
      if (iVar4 == 0) {
        uVar3 = FUN_0c714708(0x2cc28970);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc28f0c,0);
        }
      }
      else {
        uVar3 = 0;
        do {
          aiStack_50[uVar3] = iVar4;
          iVar4 = FUN_0c13097c(0,0x2cb9e350);
          uVar3 = uVar3 + 1 & 0xff;
        } while (iVar4 != 0);
        uVar5 = FUN_0c714708(0x2cc28970);
        if (3 < uVar5) {
          FUN_0c6427d0(0x2cc28f0c,uVar3);
        }
        if (uVar3 != 0) {
          uVar5 = 0;
          do {
            uVar6 = FUN_0c714708(0x2cc28970);
            if (3 < uVar6) {
              FUN_0c6427d0(0x2cc28fbc,uVar5,*piVar12);
            }
            uVar5 = uVar5 + 1;
            piVar12 = piVar12 + 1;
          } while (uVar3 != uVar5);
          if (uVar3 == 2) {
            uStack_54 = 0;
            uStack_52 = 0;
            iVar4 = func_0x0c4c85b0(aiStack_50[1]);
            if (iVar4 == 1) {
              func_0x0c4c8db0(&uStack_54,aiStack_50[1],1);
              iVar4 = FUN_0c12bcd8(&uStack_54);
              cVar2 = ((char)iVar4 + (char)(iVar4 << 2)) * '\x02';
            }
            else {
              func_0x0c4c8db0(&uStack_54,aiStack_50[1],2);
              cVar2 = FUN_0c12bcd8(&uStack_54);
            }
            *(char *)(param_1 + 0x16) = cVar2;
            uVar3 = FUN_0c714708(0x2cc28970);
            if (3 < uVar3) {
              FUN_0c6427d0(0x2cc29194,*(undefined1 *)(param_1 + 0x16));
            }
            goto LAB_0c72379c;
          }
          goto LAB_0c723834;
        }
      }
      uVar3 = 0;
LAB_0c723834:
      uVar5 = FUN_0c714708(0x2cc28970);
      if (uVar5 < 3) {
        return;
      }
      FUN_0c6427d0(0x2cc29160,uVar3);
      return;
    }
    func_0x0c4c8db0(puVar9,param_2 + 3,uVar3);
    FUN_0c6427f4(0x2cc28efc,puVar9,uVar3);
    iVar4 = FUN_0c13097c(puVar9,0x2cc2b850);
    if (iVar4 == 0) {
      uVar3 = FUN_0c714708(0x2cc28970);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc28f0c,0);
      }
LAB_0c7237ea:
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      do {
        aiStack_50[uVar5] = iVar4;
        iVar4 = FUN_0c13097c(0,0x2cc2b850);
        uVar5 = uVar5 + 1 & 0xff;
      } while (iVar4 != 0);
      if (uVar5 == 1) {
        if (uVar3 == 3) {
          uVar3 = FUN_0c714708(0x2cc28970);
          if (2 < uVar3) {
            FUN_0c6427d0(0x2cc28f2c,aiStack_50[0]);
          }
          cVar2 = FUN_0c12bcd8(aiStack_50[0]);
          if (cVar2 == '\0') {
            uVar3 = FUN_0c714708(0x2cc28970);
            if (2 < uVar3) {
              FUN_0c6427d0(0x2cc28f5c);
            }
            *(undefined1 *)(param_1 + 0x17) = 0;
            FUN_0c722c14(param_1,0);
            return;
          }
          uVar3 = FUN_0c714708(0x2cc28970);
          if (2 < uVar3) {
            FUN_0c6427d0(0x2cc28f8c);
          }
          *(undefined1 *)(param_1 + 0x17) = 1;
          FUN_0c722c14(param_1,0xffffffff);
          return;
        }
        uVar3 = FUN_0c714708(0x2cc28970);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc28f0c,1);
        }
      }
      else {
        uVar3 = FUN_0c714708(0x2cc28970);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc28f0c,uVar5);
        }
        if (uVar5 == 0) goto LAB_0c7237ea;
      }
      uVar3 = 0;
      do {
        uVar6 = FUN_0c714708(0x2cc28970);
        if (3 < uVar6) {
          FUN_0c6427d0(0x2cc28fbc,uVar3,*piVar12);
        }
        uVar3 = uVar3 + 1;
        piVar12 = piVar12 + 1;
      } while ((uVar3 & 0xff) < uVar5);
      if (uVar5 == 3) {
        uVar1 = FUN_0c12bcd8(aiStack_50[0]);
        *(undefined1 *)(param_1 + 0x17) = uVar1;
        uVar3 = FUN_0c714708(0x2cc28970);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc2900c,*(undefined1 *)(param_1 + 0x17));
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
        uVar3 = FUN_0c714708(0x2cc28970);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc29064,aiStack_50[1]);
        }
        uVar3 = FUN_0c714708(0x2cc28970);
        if (3 < uVar3) {
          FUN_0c6427d0(0x2cc29088,aiStack_50[2]);
        }
        uVar7 = FUN_0c12bcd8(aiStack_50[2]);
        FUN_0c722c14(param_1,uVar7,0xffffffff);
        return;
      }
    }
    uVar3 = FUN_0c714708(0x2cc28970);
    if (uVar3 < 3) {
      return;
    }
    FUN_0c6427d0(0x2cc28fe0,uVar5);
    return;
  }
  uVar3 = param_3 - 3U & 0xffff;
  if ((uVar3 == 0) && (uVar5 = FUN_0c714708(0x2cc28970), 3 < uVar5)) {
    FUN_0c6427d0(0x2cc2930c);
  }
  puVar9 = auStack_58 + -(param_3 + 7U & 0xfffffff8);
  func_0x0c4c8980(puVar9,0,param_3);
  switch(param_2[1]) {
  case '\0':
    iVar4 = param_1 + 0xa7;
    goto code_r0x0c723398;
  case '\x01':
    func_0x0c4c8db0(puVar9,param_2 + 3,uVar3);
    uVar5 = FUN_0c714708(0x2cc28970);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc29334,puVar9,uVar3);
    }
    uVar3 = FUN_0c714708(0x2cc28970);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc29378);
    }
    break;
  case '\x02':
    iVar4 = param_1 + 0x67;
code_r0x0c723398:
    func_0x0c4c8980(iVar4,0,0x40);
    if (0x3e < uVar3) {
      uVar3 = 0x3f;
    }
    func_0x0c4c8db0(iVar4,param_2 + 3,uVar3);
    FUN_0c722c14(param_1,0xffffffff);
    break;
  case '\x03':
    func_0x0c4c8db0(puVar9,param_2 + 3,uVar3);
    uVar5 = FUN_0c714708(0x2cc28970);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc293b8,puVar9,uVar3);
    }
    piVar12 = aiStack_50;
    func_0x0c4c8980(piVar12,0,0x28);
    iVar4 = FUN_0c13097c(puVar9,0x2cb9e350);
    if (iVar4 == 0) {
      uVar3 = FUN_0c714708(0x2cc28970);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc28f0c,0);
      }
code_r0x0c7237be:
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        aiStack_50[uVar3] = iVar4;
        iVar4 = FUN_0c13097c(0,0x2cb9e350);
        uVar3 = uVar3 + 1 & 0xff;
      } while (iVar4 != 0);
      uVar5 = FUN_0c714708(0x2cc28970);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc28f0c,uVar3);
      }
      if (uVar3 == 0) goto code_r0x0c7237be;
      uVar5 = 0;
      do {
        uVar6 = FUN_0c714708(0x2cc28970);
        if (3 < uVar6) {
          FUN_0c6427d0(0x2cc28fbc,uVar5,*piVar12);
        }
        uVar5 = uVar5 + 1;
        piVar12 = piVar12 + 1;
      } while (uVar5 != uVar3);
      if (uVar5 == 2) {
        uVar7 = FUN_0c12bcd8(aiStack_50[0]);
        FUN_0c722c14(param_1,0xffffffff,uVar7);
        return;
      }
    }
    uVar5 = FUN_0c714708(0x2cc28970);
    if (2 < uVar5) {
      FUN_0c6427d0(0x2cc29400,uVar3);
    }
    break;
  default:
    iVar4 = FUN_0c714708(0x2cc28970);
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc291b4,param_2[1]);
    }
  }
  return;
}


