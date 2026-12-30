// FUN_0c4fd44c @ 0xc4fd44c  (thumb)

void FUN_0c4fd44c(undefined4 param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined1 auStack_80 [12];
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  undefined4 uStack_64;
  undefined1 uStack_5f;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  uVar2 = func_0x0c4c86e0(param_1,0);
  iVar3 = FUN_0c4caffc(param_1,uVar2);
  func_0x0c4c91b0(iVar3,0x10);
  func_0x0c4c89c0(iVar3,0);
  func_0x0c4c7c60(iVar3,0);
  func_0x0c4c80a0(iVar3,0);
  func_0x0c4c93c0(iVar3,0);
  uVar7 = *param_2;
  FUN_0c4f7738(*(undefined4 *)(param_2[1] + 0x1c),uVar7);
  if ((piRam201171ac == (int *)0x0) &&
     (piRam201171ac = (int *)func_0x0c4c7a40(0x38), piRam201171ac == (int *)0x0)) {
    FUN_0c130d20(3,0x2cba4f14,0x2cb8629c,0x2cd2bd94);
    return;
  }
  piVar1 = piRam201171ac;
  func_0x0c4c9520(piRam201171ac,0,0x38);
  piVar1[9] = (int)param_2;
  piVar1[7] = iVar3;
  *(undefined1 *)(piVar1 + 10) = 0;
  func_0x0c4c8980(auStack_80,0,0x2c);
  func_0x0c4c8980(auStack_54,0,0x2c);
  uRam201171b6 = 0;
  uRam201171b5 = 0;
  if (10 < uVar7) {
    if (1 < uVar7 - 0x2b) goto LAB_0c4fd582;
    FUN_0c4fbed0(auStack_80,*param_2,param_2[1]);
    iVar4 = FUN_0c4fcd58(iVar3,0x2cc124d0,auStack_54,6);
    piVar1[6] = iVar4;
    if (iVar4 == 0) goto LAB_0c4fdb4e;
    func_0x0c4c8960(iVar4,1);
LAB_0c4fd716:
    FUN_0c4fc0a0(piVar1,iVar3,auStack_80,5);
    uVar2 = system_exchange_wrap_get(uVar7);
    iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,6);
    piVar1[5] = iVar4;
    if (iVar4 != 0) {
      func_0x0c4c9188(iVar4,2,0,0x44);
      func_0x0c4c8a70(piVar1[5],0xffffff,0);
    }
    iVar4 = FUN_0c988474(iVar3);
    func_0x0c4c8628(iVar4,0xa0,0x58);
    FUN_0c988510(iVar4,0x222222);
    FUN_0c9884ec(iVar4,0x2cb8baf0);
    func_0x0c4c9188(iVar4,5,0,0xfffffffd);
    *(int **)(iVar4 + 0x18) = piVar1;
    func_0x0c4c83f0(iVar4,&UNK_0c5bc941,0,param_2);
    piVar1[8] = iVar4;
    FUN_0c988510(iVar4,0x222222);
    goto LAB_0c4fd670;
  }
  if ((uVar7 < 2) || (-1 < (int)((0x10dU >> (uVar7 - 2 & 0xff)) << 0x1f))) {
LAB_0c4fd582:
    uRam201171b4 = 0;
    FUN_0c4fbed0(auStack_80,*param_2,param_2[1]);
    iVar4 = FUN_0c4fcd58(iVar3,0x2cc124d0,auStack_54,6);
    piVar1[6] = iVar4;
    if (iVar4 == 0) {
LAB_0c4fdb4e:
      FUN_0c130d20(3,0x2cbbf1a4,0x2cb7aa24,0x2cd2bd94);
      return;
    }
    func_0x0c4c8960(iVar4,1);
    if (uVar7 < 0x20) goto LAB_0c4fd52c;
    if (0x2e < uVar7) {
      if (uVar7 == 0x33) {
        FUN_0c4fc5d8(piVar1,iVar3,auStack_80,3);
        uVar2 = 0x33;
        goto LAB_0c4fdd4e;
      }
      if (uVar7 < 0x34) {
        if (1 < uVar7 - 0x31) goto LAB_0c4fd670;
        FUN_0c4fc0a0(piVar1,iVar3,auStack_80,3);
        uVar2 = system_exchange_wrap_get(uVar7);
        iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,6);
        piVar1[5] = iVar4;
        goto LAB_0c4fd8f6;
      }
      if (uVar7 != 0x34) goto LAB_0c4fd670;
      goto code_r0x0c4fd834;
    }
    uVar6 = 1 << (uVar7 - 0x20 & 0xff);
    if ((uVar6 & 0x5808) != 0) goto LAB_0c4fd716;
    if ((uVar6 & 0x2200) == 0) {
      if ((uVar6 & 0x101) == 0) goto LAB_0c4fd670;
      if (*(int *)param_2[1] == 10) goto code_r0x0c4fdbbe;
      FUN_0c4fc5d8(piVar1,iVar3,auStack_80,3);
      uVar2 = system_exchange_wrap_get(uVar7);
      iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,6);
      piVar1[5] = iVar4;
      if (uVar7 != 0x20) goto LAB_0c4fddd6;
      goto LAB_0c4fdcbe;
    }
    FUN_0c4fc5d8(piVar1,iVar3,auStack_80);
    uVar2 = system_exchange_wrap_get(uVar7);
    iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,6);
    uVar2 = 0x2cb343d8;
    piVar1[5] = iVar4;
    if ((uVar7 & 0xfffffffb) != 0x29) {
      uVar2 = 0x2cc124d0;
    }
    iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,7);
    piVar1[4] = iVar4;
    iVar4 = FUN_0c988474(iVar3);
    func_0x0c4c8628(iVar4,0xa0,0x58);
    FUN_0c988510(iVar4,0x222222);
    FUN_0c9884ec(iVar4,0x2cb8baf0);
    func_0x0c4c9188(iVar4,5,0,0xfffffffd);
    *(int **)(iVar4 + 0x18) = piVar1;
    func_0x0c4c83f0(iVar4,&UNK_0c5bc941,0,param_2);
    piVar1[8] = iVar4;
    if (uVar7 != 0x29) goto LAB_0c4fd670;
LAB_0c4fdc56:
    func_0x0c4c83f8(iVar4,0x99,0);
  }
  else {
    FUN_0c4fbed0(auStack_80,*param_2,param_2[1]);
    iVar4 = FUN_0c4fcd58(iVar3,0x2cc124d0,auStack_54,6);
    piVar1[6] = iVar4;
    if (iVar4 == 0) goto LAB_0c4fdb4e;
    func_0x0c4c8960(iVar4,1);
LAB_0c4fd52c:
    switch(uVar7) {
    case 0:
      if (*(int *)param_2[1] == 10) {
        FUN_0c4fc5d8(piVar1,iVar3,auStack_80,4);
        uVar2 = 0;
LAB_0c4fdd4e:
        uVar2 = system_exchange_wrap_get(uVar2);
        iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,6);
        piVar1[5] = iVar4;
        goto LAB_0c4fdbf0;
      }
code_r0x0c4fdbbe:
      FUN_0c4fc5d8(piVar1,iVar3,auStack_80,3);
      uVar2 = system_exchange_wrap_get(uVar7);
      iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,6);
      piVar1[5] = iVar4;
      if (uVar7 == 0x20) {
LAB_0c4fdcbe:
        func_0x0c4c8a70(iVar4,0xffffff,0);
        iVar4 = FUN_0c4fcd58(iVar3,0x2cb9e350,auStack_80,7);
        piVar1[4] = iVar4;
        iVar4 = FUN_0c988474(iVar3);
        func_0x0c4c8628(iVar4,0xa0,0x58);
        break;
      }
      if (uVar7 < 0xf) {
LAB_0c4fdbf0:
        uVar2 = 0x2cb9e350;
      }
      else {
LAB_0c4fddd6:
        uVar6 = 1 << (uVar7 - 0x16 & 0xff);
        if ((uVar6 & 0x38040400) != 0) goto LAB_0c4fdbf0;
        if ((uVar6 & 0x880200) == 0) {
          uVar2 = 0x2cbbf1a0;
          if ((uVar6 & 1) == 0) {
            uVar2 = 0x2cc124d0;
          }
        }
        else {
          uVar2 = 0x2cb343d8;
        }
      }
      iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,7);
      piVar1[4] = iVar4;
      iVar4 = FUN_0c988474(iVar3);
      func_0x0c4c8628(iVar4,0xa0,0x58);
      FUN_0c988510(iVar4,0x222222);
      FUN_0c9884ec(iVar4,0x2cb8baf0);
      func_0x0c4c9188(iVar4,5,0,0xfffffffd);
      *(int **)(iVar4 + 0x18) = piVar1;
      func_0x0c4c83f0(iVar4,&UNK_0c5bc941,0,param_2);
      piVar1[8] = iVar4;
      if (uVar7 != 0x28) goto LAB_0c4fd670;
      goto LAB_0c4fdc56;
    case 1:
    case 0xe:
    case 0x1f:
code_r0x0c4fd834:
      FUN_0c4fc5d8(piVar1,iVar3,auStack_80,0);
      uVar2 = system_exchange_wrap_get(uVar7);
      iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,6);
      piVar1[5] = iVar4;
      if ((uVar7 < 0x16) && (uVar7 == 0xe)) {
        iVar4 = FUN_0c4fcd58(iVar3,0x2cb343d8,auStack_80,7);
        piVar1[4] = iVar4;
      }
      else {
        iVar4 = FUN_0c4fcd58(iVar3,0x2cb343d8,auStack_80,7);
        piVar1[4] = iVar4;
        if ((uVar7 == 1) && (piVar1[5] != 0)) {
          func_0x0c4c8960(piVar1[5],1);
        }
      }
      iVar4 = FUN_0c988474(iVar3);
      func_0x0c4c8628(iVar4,0xa0,0x58);
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 10:
    case 0xc:
    case 0x19:
      goto LAB_0c4fd716;
    case 6:
    case 7:
    case 0xf:
      FUN_0c4fc0a0(piVar1,iVar3,auStack_80,3);
      uVar2 = system_exchange_wrap_get(uVar7);
      iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,6);
      piVar1[5] = iVar4;
      if (uVar7 == 0xf) {
        func_0x0c4c8a70(iVar4,0xffffff,0);
      }
LAB_0c4fd8f6:
      iVar4 = FUN_0c988474(iVar3);
      func_0x0c4c8628(iVar4,0xa0,0x58);
      break;
    default:
      goto LAB_0c4fd670;
    case 9:
    case 0x16:
      FUN_0c4fc5d8(piVar1,iVar3,auStack_80,2);
      uVar2 = system_exchange_wrap_get(uVar7);
      iVar4 = FUN_0c4fcd58(iVar3,uVar2,auStack_80,6);
      piVar1[5] = iVar4;
      iVar4 = FUN_0c4fcd58(iVar3,0x2cbbd68c,auStack_80,7);
      piVar1[4] = iVar4;
      if (iVar4 != 0) {
        func_0x0c4c8420(iVar4,0x1e);
        func_0x0c4c9188(piVar1[4],9,0x82,5);
      }
      iVar4 = FUN_0c4fcd58(iVar3,0x2cbbf1a0,auStack_80,7);
      piVar1[4] = iVar4;
      if (iVar4 != 0) {
        func_0x0c4c9188(iVar4,9,0,5);
      }
      iVar4 = FUN_0c988474(iVar3);
      func_0x0c4c8628(iVar4,0xa0,0x58);
      break;
    case 0x1a:
    case 0x1b:
      uStack_70 = 0x150;
      uStack_6c = 0x10e;
      uVar2 = Keyboard(0x2010cf64);
      piVar1[1] = 0;
      piVar1[2] = 0;
      uStack_5c = 0;
      piVar1[3] = 0;
      uStack_5f = 2;
      uStack_66 = 0x27;
      uStack_68 = 0x7af7;
      piVar8 = piVar1 + 10;
      uStack_58 = 0x98;
      uStack_64 = uVar2;
      do {
        piVar8 = piVar8 + 1;
        iVar4 = *piVar8;
        if (iVar4 == 0) {
          iVar4 = func_0x0c4c7a40(0x40);
          *piVar8 = iVar4;
          if (iVar4 != 0) goto code_r0x0c4fd962;
        }
        else {
code_r0x0c4fd962:
          func_0x0c4c9520(iVar4,0,0x40);
        }
      } while (piVar1 + 0xd != piVar8);
      iVar4 = FUN_0c9a7834(iVar3);
      func_0x0c4c8248(iVar4,0xfffffffe,0);
      func_0x0c4c8420(iVar4,0x150);
      func_0x0c4c80e8(iVar4,0x10e);
      func_0x0c4c8e78(iVar4,uVar2,0);
      func_0x0c4c8830(iVar4,2,0);
      FUN_0c9a7850(iVar4,0);
      FUN_0c9a7a08(iVar4,3);
      func_0x0c4c9188(iVar4,2,0,0x98);
      if (iVar4 == 0) goto code_r0x0c4fda4a;
      if (uVar7 == 0x1b) {
        FUN_0c4f927c(6,piVar1[0xb],0x40);
        FUN_0c4f927c(5,piVar1[0xc],0x40);
        FUN_0c4f927c(7,piVar1[0xd],0x40);
        uVar2 = 0x1b;
      }
      else {
        iVar5 = FUN_0c4f92a4(0x1a);
        if (iVar5 == 2) {
          Inquiry_Cancel(2,piVar1[0xb],0x40);
          Inquiry_Cancel(4,piVar1[0xc],0x40);
        }
        else {
          Inquiry_Cancel(1,piVar1[0xb],0x40);
          Inquiry_Cancel(2,piVar1[0xc],0x40);
          Inquiry_Cancel(4,piVar1[0xd],0x40);
        }
        uVar2 = 0x1a;
      }
      uVar2 = FUN_0c4f92a4(uVar2);
      FUN_0c9a7b8c(iVar4,piVar1 + 0xb,uVar2);
      if (uStack_74 < 8) {
        uVar6 = 1 << (uStack_74 & 0xff);
        if ((uVar6 & 0x90) != 0) {
          iVar5 = FUN_0c4f92a4(uVar7);
          if (iVar5 != 2) {
            uVar2 = FUN_0c4f92a4(uVar7);
            FUN_0c99c430(iVar4,2,uVar2);
            goto code_r0x0c4fda4a;
          }
          goto code_r0x0c4fdd92;
        }
        if ((uVar6 & 0x24) == 0) {
          if ((uVar6 & 0x42) == 0) goto code_r0x0c4fdd92;
          uVar2 = FUN_0c4f92a4(uVar7);
          FUN_0c99c430(iVar4,0,uVar2);
        }
        else {
          iVar5 = FUN_0c4f92a4(uVar7);
          if (iVar5 != 2) goto code_r0x0c4fdd92;
          uVar2 = FUN_0c4f92a4(uVar7);
          FUN_0c99c430(iVar4,0,uVar2);
        }
      }
      else {
code_r0x0c4fdd92:
        uVar2 = FUN_0c4f92a4(uVar7);
        FUN_0c99c430(iVar4,1,uVar2);
      }
code_r0x0c4fda4a:
      *piVar1 = iVar4;
      func_0x0c4c83f0(iVar4,&UNK_0c5bd3e1,0,piVar1);
      func_0x0c4c83f0(*piVar1,&UNK_0c5bc831,9,piVar1);
      func_0x0c4c83f0(*piVar1,&UNK_0c5bd061,0xb,piVar1);
      iVar4 = FUN_0c988474(iVar3);
      func_0x0c4c8628(iVar4,0xa0,0x58);
    }
    FUN_0c988510(iVar4,0x222222);
    FUN_0c9884ec(iVar4,0x2cb8baf0);
    func_0x0c4c9188(iVar4,5,0,0xfffffffd);
    *(int **)(iVar4 + 0x18) = piVar1;
    func_0x0c4c83f0(iVar4,&UNK_0c5bc941,0,param_2);
    piVar1[8] = iVar4;
  }
LAB_0c4fd670:
  uVar7 = *param_2;
  uVar2 = FUN_0c4ffd8c(uVar7);
  switch(uVar7) {
  case 6:
  case 7:
  case 0xf:
    uVar2 = FUN_0c125c38(0x2cbbb1ec);
    break;
  case 9:
    uVar2 = FUN_0c125c38(0x2cbb4158);
    break;
  case 10:
    uVar2 = FUN_0c125c38(0x2cbb3f74);
    break;
  case 0xc:
    uVar2 = FUN_0c125c38(0x2cbbb200);
    break;
  case 0xe:
    uVar2 = FUN_0c125c38(0x2cbbb1d8);
  }
  iVar4 = func_0x0c4c86e0(iVar3,0xffffffff);
  iVar5 = func_0x0c4c86d8(iVar4,0x2cd1aca8);
  if (iVar5 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2bcd0);
  }
  else if (iVar4 != 0) {
    FUN_0c40a950(iVar4,uVar2);
    return;
  }
  uVar2 = FUN_0c9a7260(iVar3,uVar2,1,0,0);
  FUN_0c40a9a4(uVar2,0xffffff);
  return;
}


