// FUN_0c997374 @ 0xc997374  (thumb)

void FUN_0c997374(uint param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  cRam2011e4c4 = *param_2;
  switch(param_1) {
  case 0:
    uRam2011e4c0 = *(undefined2 *)(param_2 + 2);
    break;
  case 1:
  case 6:
  case 0xb:
  case 0x18:
    break;
  case 2:
    uRam2011e41c = *(undefined4 *)param_2;
    uRam2011e420 = *(undefined4 *)(param_2 + 4);
    uRam2011e424 = *(undefined4 *)(param_2 + 8);
    uRam2011e428 = *(undefined4 *)(param_2 + 0xc);
    uRam2011e42c = *(undefined4 *)(param_2 + 0x10);
    uRam2011e430 = *(undefined4 *)(param_2 + 0x14);
    uRam2011e434 = *(undefined4 *)(param_2 + 0x18);
    uRam2011e438 = *(undefined4 *)(param_2 + 0x1c);
    uRam2011e43c = *(undefined4 *)(param_2 + 0x20);
    uRam2011e440 = *(undefined4 *)(param_2 + 0x24);
    break;
  default:
    FUN_0ca4ef40(3,0,0x2ccf2268);
    break;
  case 8:
    if (param_2[2] == -0x40) {
      uRam2011e445 = 1;
    }
    break;
  case 0xf:
    cRam2011e4c4 = param_2[1];
    if (cRam2011e4c4 != '\0') goto LAB_0c997400;
    break;
  case 0x11:
    cVar6 = param_2[1];
    cVar1 = param_2[2];
    if (cVar6 == '\x16') {
      if (cVar1 != '\x11') {
        if (cVar1 == '\x12') {
          uVar3 = 0x4c0;
code_r0x0c9974a2:
          if (*(ushort *)(param_2 + 4) < 4) {
            return;
          }
          pcVar2 = *(char **)(param_2 + 8);
          if (*pcVar2 != -0x7f) {
            return;
          }
          uVar5 = (uint)(byte)pcVar2[1];
          if ((uVar5 + 2 < (uint)*(ushort *)(param_2 + 4)) && (pcVar2[uVar5 + 2] == -0x7e)) {
            cVar6 = pcVar2[uVar5 + 3];
            pcVar4 = pcVar2 + uVar5 + 4;
            if (cVar6 == -0x7f) {
              cVar6 = pcVar2[uVar5 + 4];
              pcVar4 = pcVar2 + uVar5 + 5;
            }
          }
          else {
            cVar6 = '\0';
            pcVar4 = (char *)0x0;
          }
          if (((puRam2011e410 != (undefined4 *)0x0) && ((code *)*puRam2011e410 != (code *)0x0)) &&
             (((*(code *)*puRam2011e410)(pcVar2 + 1,0x11), cVar6 == '\a' && (pcVar4[4] == '\0')))) {
            puRam2011e410 = (undefined4 *)0x0;
          }
          if (pcRam2011e470 == (code *)0x0) {
            return;
          }
          (*pcRam2011e470)(*(int *)(param_2 + 8) + 2,uVar5,pcVar4,cVar6,uVar3);
          return;
        }
        goto code_r0x0c997432;
      }
    }
    else if (cVar1 != '\x11') {
      if (cVar1 == '\x12') {
        if (cVar6 == '\n') {
          uVar3 = 0;
          goto code_r0x0c9974a2;
        }
code_r0x0c997504:
        if (uRam2011e49c < *(ushort *)(param_2 + 4)) {
          func_0x0cbbb388(0x2011e4a0,*(undefined4 *)(param_2 + 8),uRam2011e49c);
          uRam2011e49c = *(ushort *)(param_2 + 4);
          cRam2011e4c4 = -0x20;
        }
        else {
          func_0x0cbbb388(0x2011e4a0,*(undefined4 *)(param_2 + 8));
          uRam2011e49c = *(ushort *)(param_2 + 4);
          cRam2011e4c4 = *param_2;
        }
      }
      else {
        if (cRam2011e4c4 == '\x11') {
          if (cVar6 != '\n') goto code_r0x0c997504;
        }
        else if (cVar6 == '\x19') {
          if (cRam2011e4c4 == '\0') {
            uRam2011e4be = *(undefined2 *)(param_2 + 4);
          }
          else {
            uRam2011e4be = 0;
          }
          break;
        }
code_r0x0c997432:
        if (cVar1 == '\x10') {
          if (iRam2011e46c == 0) {
            return;
          }
          if (*(code **)(iRam2011e46c + 4) == (code *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c99744e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iRam2011e46c + 4))(param_2,0x11);
          return;
        }
      }
      break;
    }
    uRam2011e488 = uRam2011e488 + 1;
    if (uRam2011e488 < 0x2329) {
      return;
    }
    cRam2011e4c4 = -0xd;
    break;
  case 0x19:
    if (((cRam2011e4c4 == '\x03') && (param_2[1] == '\x01')) && (cRam2011e444 == '\x01')) {
      FUN_0c99e910();
    }
    break;
  case 0x21:
    if ((puRam2011e410 != (undefined4 *)0x0) && ((code *)*puRam2011e410 != (code *)0x0)) {
      (*(code *)*puRam2011e410)(0,0x21);
    }
  }
  if (uRam2011e3f8 != param_1) {
    return;
  }
LAB_0c997400:
  uRam2011e3f8 = 0xff;
  FUN_0c99d0d0(uRam2011e400);
  uRam2011e488 = 0;
  return;
}


