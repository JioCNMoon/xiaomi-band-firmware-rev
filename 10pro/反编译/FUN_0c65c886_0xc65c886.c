// FUN_0c65c886 @ 0xc65c886  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c65c886(uint param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  
  cRam20127958 = *param_2;
  switch(param_1) {
  case 0:
    uRam20127954 = *(undefined2 *)(param_2 + 2);
    break;
  case 1:
  case 6:
  case 0xb:
  case 0x18:
    break;
  case 2:
    uRam201278e0 = *(undefined4 *)param_2;
    uRam201278e4 = *(undefined4 *)(param_2 + 4);
    uRam201278e8 = *(undefined4 *)(param_2 + 8);
    uRam201278ec = *(undefined4 *)(param_2 + 0xc);
    uRam201278f0 = *(undefined4 *)(param_2 + 0x10);
    uRam201278f4 = *(undefined4 *)(param_2 + 0x14);
    uRam201278f8 = *(undefined4 *)(param_2 + 0x18);
    uRam201278fc = *(undefined4 *)(param_2 + 0x1c);
    uRam20127900 = *(undefined4 *)(param_2 + 0x20);
    uRam20127904 = *(undefined4 *)(param_2 + 0x24);
    break;
  default:
    FUN_0c130d20(3,0x2cc17da8);
    break;
  case 8:
    if (param_2[2] == -0x40) {
      uRam20127909 = 1;
    }
    break;
  case 0xf:
    cRam20127958 = param_2[1];
    if (cRam20127958 != '\0') goto LAB_0c65c90e;
    break;
  case 0x11:
    cVar6 = param_2[1];
    cVar1 = param_2[2];
    if (cVar6 == '\x16') {
      if (cVar1 != '\x11') {
        if (cVar1 == '\x12') {
          uVar3 = 0x4c0;
FUN_0c65c9b4:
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
          if (((puRam201278d4 != (undefined4 *)0x0) && ((code *)*puRam201278d4 != (code *)0x0)) &&
             (((*(code *)*puRam201278d4)(pcVar2 + 1,0x11), cVar6 == '\a' && (pcVar4[4] == '\0')))) {
            puRam201278d4 = (undefined4 *)0x0;
          }
          if (pcRam20127918 == (code *)0x0) {
            return;
          }
          (*pcRam20127918)(*(int *)(param_2 + 8) + 2,uVar5,pcVar4,cVar6,uVar3);
          return;
        }
        goto code_r0x0c65c940;
      }
    }
    else if (cVar1 != '\x11') {
      if (cVar1 == '\x12') {
        if (cVar6 == '\n') {
          uVar3 = 0;
          goto FUN_0c65c9b4;
        }
code_r0x0c65ca16:
        if (uRam20127930 < *(ushort *)(param_2 + 4)) {
          func_0x0c4c8db0(0x20127934,*(undefined4 *)(param_2 + 8),uRam20127930);
          uRam20127930 = *(ushort *)(param_2 + 4);
          cRam20127958 = -0x20;
        }
        else {
          func_0x0c4c8db0(0x20127934,*(undefined4 *)(param_2 + 8));
          uRam20127930 = *(ushort *)(param_2 + 4);
          cRam20127958 = *param_2;
        }
      }
      else {
        if (cRam20127958 == '\x11') {
          if (cVar6 != '\n') goto code_r0x0c65ca16;
        }
        else if (cVar6 == '\x19') {
          if (cRam20127958 == '\0') {
            uRam20127952 = *(undefined2 *)(param_2 + 4);
          }
          else {
            uRam20127952 = 0;
          }
          break;
        }
code_r0x0c65c940:
        if (cVar1 == '\x10') {
          if (iRam20127914 == 0) {
            return;
          }
          if (*(code **)(iRam20127914 + 4) == (code *)0x0) {
            return;
          }
          (**(code **)(iRam20127914 + 4))(param_2,0x11);
          return;
        }
      }
      break;
    }
    uRam2012791e = uRam2012791e + 1;
    if (uRam2012791e < 0x2329) {
      return;
    }
    cRam20127958 = -0xd;
    YUV_TILED_INPUT(_FUN_0c65cac8,0x2cc17d98);
    break;
  case 0x19:
    if (((cRam20127958 == '\x03') && (param_2[1] == '\x01')) && (cRam20127908 == '\x01')) {
      FUN_0c6624ec();
    }
    break;
  case 0x21:
    if ((puRam201278d4 != (undefined4 *)0x0) && ((code *)*puRam201278d4 != (code *)0x0)) {
      (*(code *)*puRam201278d4)(0,0x21);
    }
  }
  if (uRam201278bc != param_1) {
    return;
  }
LAB_0c65c90e:
  uRam201278bc = 0xff;
  FUN_0c660cf0(uRam201278c4);
  uRam2012791e = 0;
  return;
}


