//  @ 0xc10ff38  (thumb)

void FUN_0c10ff38(uint param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  char cVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  cRam200bbc30 = *param_2;
  if (0x19 < param_1) {
    if (param_1 == 0x21) {
      if ((puRam200bbc2c != (undefined4 *)0x0) && ((code *)*puRam200bbc2c != (code *)0x0)) {
        (*(code *)*puRam200bbc2c)(0,0x21);
      }
      goto LAB_0c10ff98;
    }
LAB_0c10ff7a:
    func_0x0c06b0e8(3,0x2c64d34e);
    goto LAB_0c10ff98;
  }
  switch(param_1) {
  case 0:
    uVar4 = *(undefined2 *)(param_2 + 2);
    puVar6 = (undefined2 *)0x200bbc14;
    goto code_r0x0c10ff88;
  case 1:
  case 6:
  case 0xb:
  case 0x18:
    break;
  case 2:
    puVar5 = (undefined4 *)0x200bbbec;
    pcVar2 = param_2 + 0x28;
    do {
      uVar10 = *(undefined4 *)param_2;
      uVar3 = *(undefined4 *)(param_2 + 4);
      param_2 = param_2 + 8;
      *puVar5 = uVar10;
      puVar5[1] = uVar3;
      puVar5 = puVar5 + 2;
    } while (param_2 != pcVar2);
    break;
  default:
    goto LAB_0c10ff7a;
  case 8:
    if (param_2[2] == -0x40) {
      uRam200bbb20 = 1;
    }
    break;
  case 0xf:
    cRam200bbc30 = param_2[1];
    if (cRam200bbc30 == '\0') break;
    uVar4 = 0xf;
    puVar6 = (undefined2 *)0x200bbd18;
code_r0x0c10ff88:
    *puVar6 = uVar4;
    break;
  case 0x11:
    cVar7 = param_2[1];
    cVar1 = param_2[2];
    if (cVar7 == '\x16') {
      uVar10 = 0x4c0;
    }
    else {
      uVar10 = 0;
    }
    if (cVar1 == '\x11') {
      uRam200bbc34 = uRam200bbc34 + 1;
      if (uRam200bbc34 < 0x2329) {
        return;
      }
      cRam200bbc30 = -0xd;
      break;
    }
    if (cVar1 == '\x12') {
      if ((cVar7 == '\x16') || (cVar7 == '\n')) {
        if (*(ushort *)(param_2 + 4) < 4) {
          return;
        }
        pcVar2 = *(char **)(param_2 + 8);
        if (*pcVar2 != -0x7f) {
          return;
        }
        uVar9 = (uint)(byte)pcVar2[1];
        if ((uVar9 + 2 < (uint)*(ushort *)(param_2 + 4)) && (pcVar2[uVar9 + 2] == -0x7e)) {
          cVar7 = pcVar2[uVar9 + 3];
          pcVar8 = pcVar2 + uVar9 + 4;
          if (cVar7 == -0x7f) {
            cVar7 = pcVar2[uVar9 + 4];
            pcVar8 = pcVar2 + uVar9 + 5;
          }
        }
        else {
          cVar7 = '\0';
          pcVar8 = (char *)0x0;
        }
        if ((((puRam200bbc2c != (undefined4 *)0x0) && ((code *)*puRam200bbc2c != (code *)0x0)) &&
            ((*(code *)*puRam200bbc2c)(pcVar2 + 1,0x11), cVar7 == '\a')) && (pcVar8[4] == '\0')) {
          puRam200bbc2c = (undefined4 *)0x0;
        }
        if (pcRam200bbb8c == (code *)0x0) {
          return;
        }
        (*pcRam200bbb8c)(*(int *)(param_2 + 8) + 2,uVar9,pcVar8,cVar7,uVar10);
        return;
      }
code_r0x0c110002:
      if (uRam200bbb82 < *(ushort *)(param_2 + 4)) {
        func_0x0c4349f0(0x200bbb64,*(undefined4 *)(param_2 + 8),uRam200bbb82);
        uRam200bbb82 = *(ushort *)(param_2 + 4);
        cRam200bbc30 = -0x20;
      }
      else {
        func_0x0c4349f0(0x200bbb64,*(undefined4 *)(param_2 + 8));
        uRam200bbb82 = *(ushort *)(param_2 + 4);
        cRam200bbc30 = *param_2;
      }
    }
    else {
      if (cRam200bbc30 == '\x11') {
        if ((cVar7 != '\x16') && (cVar7 != '\n')) goto code_r0x0c110002;
      }
      else if (cVar7 == '\x19') {
        puVar6 = (undefined2 *)0x200bbb62;
        if (cRam200bbc30 == '\0') {
          uVar4 = *(undefined2 *)(param_2 + 4);
        }
        else {
          uVar4 = 0;
        }
        goto code_r0x0c10ff88;
      }
      if (cVar1 == '\x10') {
        if (iRam200bbb88 == 0) {
          return;
        }
        if (*(code **)(iRam200bbb88 + 4) == (code *)0x0) {
          return;
        }
        (**(code **)(iRam200bbb88 + 4))(param_2,0x11);
        return;
      }
    }
    break;
  case 0x19:
    if (((cRam200bbc30 == '\x03') && (param_2[1] == '\x01')) && (cRam200bbc16 == '\x01')) {
      func_0x0c116790();
    }
  }
LAB_0c10ff98:
  if (uRam200bbd18 == param_1) {
    uRam200bbd18 = 0xff;
    category_on_create(uRam200bb7f8);
    uRam200bbc34 = 0;
  }
  return;
}


